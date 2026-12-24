"""What clang keeps in the frame around the construction of a static.

The slow path of `static T x = ...;` calls `__cxa_guard_acquire`, so registers of a loop that no other call interrupts are
stored before it and loaded after it. ir.py knows a spill where nothing else is in the slot; one of 4 bytes that
lies next to a local whose address is passed looks like that local's second member. In such a block a store and the loads
of the same slot after it are the value itself."""
from __future__ import annotations


def guard_spills(shaper) -> None:
    """Drops the spills around `__cxa_guard_acquire` that ir.py took for a local's members."""
    env, blocks = shaper.env, shaper.f.blocks
    slot = lambda v: (at.imm, v.imm[0], v.imm[1]) if (at := shaper.resolve(v.a[0])).op == "local" else None     # noqa: E731
    regions = []
    for b in blocks:
        n = next((i for i, v in enumerate(b.ops) if v.op == "call" and v.imm is not None
                  and env.dyn.plt.get(v.imm - env.base) == "__cxa_guard_acquire"), None)
        if n:
            regions.append((b, n, [b, *(s for s in b.succ if s.pred == [b])]))
    if not regions:
        return
    spills, used = {}, {}
    for b, n, region in regions:
        for v in b.ops[:n]:
            if v.op == "store" and len(v.a) == 2 and slot(v):
                spills.setdefault(slot(v), []).append((v, b, region))
    if not spills:
        return
    for b in blocks:
        for v in b.ops:
            if v.op in ("load", "store") and v.a and slot(v):
                used.setdefault(slot(v), []).append((v, b))
    for key, stores in spills.items():
        (local, off, size), loads = key, {}
        for v, b in used[key]:
            if v.op == "store" and any(v is s for s, _, _ in stores):
                continue
            s = next((s for s, sb, region in stores if v.op == "load" and any(b is x for x in region)
                      and (b is not sb or b.ops.index(v) > b.ops.index(s))), None)
            if s is None:
                break
            loads[v] = s, b
        else:
            if not loads or any(k[0] == local and k != key and k[1] < off + size and off < k[1] + k[2] for k in used):
                continue
            for v, (s, b) in loads.items():
                b.ops.remove(v)
                v.op, v.a, v.imm = "copy", [s.a[1]], None
            for s, b, _ in stores:
                b.ops.remove(s)
            if off + size == local[1] and off % 4 == 0:
                shrink(blocks, local, max([off, *(k[1] + k[2] for k in used if k[0] == local and k != key)]))


def shrink(blocks, local, size) -> None:
    """The local without the slot after its last member."""
    seen, work = set(), [v for b in blocks for v in (*b.phis, *b.ops, *(x for x in b.term[1:] if hasattr(x, "op")))]
    while work:
        v = work.pop()
        if v is None or v.n in seen:
            continue
        seen.add(v.n)
        work += v.a
        if v.op == "local" and v.imm == local:
            v.imm = (local[0], size)

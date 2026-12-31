// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_882fa0_S0 {
    u64 _0[0x1];
};
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_81be40(const Unk_819600_Self*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_7f7770(u32, void*, void*);
void Unk_882dc0(void*, u32, u32, void*, u8);

// 0x7100882fa0
void Unk_882fa0(void* a0, u32 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != static_cast<u8>(a1)) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    if (Unk_81be40(static_cast<const Unk_819600_Self*>(a0))) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1));
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    u32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0x14);
    u32 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 0x14);
    if (r3 == r4) {
        return;
    }
    if (r3 == 2 || r4 == 2) {
        return;
    }
    Unk_882fa0_S0 l0;
    Unk_7f7770(7, r1, &l0);
    Unk_882dc0(a0, a1, 7, &l0, 0x1e);
}

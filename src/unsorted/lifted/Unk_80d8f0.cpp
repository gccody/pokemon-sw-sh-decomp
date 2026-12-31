// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ca1c0;
struct Unk_7ee6b0;
void Unk_7ca1c0_getField150(const Unk_7ca1c0*);
void Unk_7fc180_get();
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_8036a0(void*, void*, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u8 Unk_7ef710(const Unk_7ee6b0*, u32);

// 0x710080d8f0
void Unk_80d8f0(void* a0) {
    Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(a0));
    Unk_7fc180_get();
}

// 0x710080d9c0
bool Unk_80d9c0(u64 a0, u64 a1, u64 a2, u64 a3) {
    bool r0 = Unk_8036a0(reinterpret_cast<void*>(a3), reinterpret_cast<void*>(a0),
                         Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(a1)));
    if (r0 &&
        Unk_7eef50(static_cast<const Unk_7ee6b0*>(reinterpret_cast<void*>(a1)), 0x13) == 0x63) {
        return true;
    }
    bool r1 = Unk_8036a0(reinterpret_cast<void*>(a3), reinterpret_cast<void*>(a0),
                         Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(a2)));
    if (r1 &&
        Unk_7eef50(static_cast<const Unk_7ee6b0*>(reinterpret_cast<void*>(a2)), 0x13) == 0x63) {
        return true;
    }
    if (Unk_7ef4c0(reinterpret_cast<const Unk_7ee6b0*>(a1), 0x1d)) {
        return true;
    }
    bool r2 = Unk_7ef4c0(reinterpret_cast<const Unk_7ee6b0*>(a1), 0x1e);
    if (r2 && Unk_7ef710(reinterpret_cast<const Unk_7ee6b0*>(a1), 0x1e) ==
                  Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(a2))) {
        return true;
    }
    return false;
}

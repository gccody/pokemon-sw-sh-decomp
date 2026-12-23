// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cac80;
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
bool Unk_7c5910(void*, u8);
u8 Unk_7cac80_call(const Unk_7cac80*, u8);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);

// 0x710080d700
bool Unk_80d700(void* a0, void* a1, u8 a2) {
    bool r0 = Unk_7c5910(a0, 0);
    if (r0 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 0) == a2 &&
        static_cast<bool>(Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(
                           Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a1))),
                       0))))) {
        return false;
    }
    bool r1 = Unk_7c5910(a0, 1);
    if (r1 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 1) == a2 &&
        static_cast<bool>(Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(
                           Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a1))),
                       1))))) {
        return false;
    }
    bool r2 = Unk_7c5910(a0, 2);
    if (r2 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 2) == a2 &&
        static_cast<bool>(Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(
                           Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a1))),
                       2))))) {
        return false;
    }
    bool r3 = Unk_7c5910(a0, 3);
    if (r3 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 3) == a2 &&
        static_cast<bool>(Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(
                           Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a1))),
                       3))))) {
        return false;
    }
    bool r4 = Unk_7c5910(a0, 4);
    if (r4 && Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 4) == a2 &&
        static_cast<bool>(Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
            Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(
                           Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a1))),
                       4))))) {
        return false;
    }
    return true;
}

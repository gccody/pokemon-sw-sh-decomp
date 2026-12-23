// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cac80;
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
struct Unk_7fe300;
struct Unk_801890;
bool Unk_7e7b50(void*);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
bool Unk_7ef2b0_call(void*);
void* Unk_7ed5e0(Unk_7ecc90_Con*, u8);
bool Unk_801890_check(const Unk_801890*);
void* Unk_7fe300_getField248(const Unk_7fe300*);
bool Unk_80d700(void*, void*, u8);
bool Unk_7c5910(void*, u8);
u32 Unk_7cac80_call(const Unk_7cac80*, u8);

// 0x710080d540
bool Unk_80d540(void* a0, void* a1) {
    bool r0 = Unk_7e7b50(a0);
    if (r0 && !Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
                  Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(
                                 Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a1))),
                             0)))) {
        return true;
    }
    if (Unk_7ef2b0_call(Unk_7ed5e0(
            static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a1))),
            4))) {
        return true;
    }
    if (Unk_801890_check(static_cast<const Unk_801890*>(
            Unk_7fe300_getField248(static_cast<const Unk_7fe300*>(a1))))) {
        return true;
    }
    return Unk_80d700(a0, a1, 0);
}

// 0x710080d5d0
bool Unk_80d5d0(void* a0, void* a1) {
    bool r0 = Unk_7c5910(a0, 0);
    if (!r0 ||
        !Unk_80d700(a0, a1,
                    static_cast<u8>(Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 0)))) {
        bool r1 = Unk_7c5910(a0, 1);
        if (r1 &&
            Unk_80d700(a0, a1,
                       static_cast<u8>(Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 1)))) {
            return true;
        }
        bool r2 = Unk_7c5910(a0, 2);
        if ((!r2 || !Unk_80d700(
                        a0, a1,
                        static_cast<u8>(Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 2)))) &&
            (!Unk_7c5910(a0, 3) || !Unk_80d700(a0, a1,
                                               static_cast<u8>(Unk_7cac80_call(
                                                   static_cast<const Unk_7cac80*>(a0), 3))))) {
            bool r3 = Unk_7c5910(a0, 4);
            if (!r3 || !Unk_80d700(a0, a1,
                                   static_cast<u8>(
                                       Unk_7cac80_call(static_cast<const Unk_7cac80*>(a0), 4)))) {
                return false;
            }
        }
    }
    return true;
}

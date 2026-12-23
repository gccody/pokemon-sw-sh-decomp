// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c56e0;
struct Unk_7ca1c0;
struct Unk_7ecc90_Con;
struct Unk_7fc430_Party;
struct Unk_7fe1d0;
u32 Unk_7ca1c0_getField150(const Unk_7ca1c0*);
bool Unk_80d540(void*, void*);
bool Unk_7c56e0_check(const Unk_7c56e0*, u32);
u8 Unk_7fc2f0(const Unk_7fc430_Party*);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
bool Unk_80d5d0(void*, void*);

// 0x710080d4b0
bool Unk_80d4b0(void* a0, void* a1) {
    if (Unk_7ca1c0_getField150(static_cast<const Unk_7ca1c0*>(a0)) == 2) {
        return Unk_80d540(a0, a1);
    }
    bool r0 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(a0), 0x8000);
    if (r0 && !Unk_7fc2f0(static_cast<const Unk_7fc430_Party*>(
                  Unk_7ed1b0(static_cast<const Unk_7ecc90_Con*>(
                                 Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(a1))),
                             0)))) {
        return true;
    }
    return Unk_80d5d0(a0, a1);
}

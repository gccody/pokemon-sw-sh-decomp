// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819660;
struct Unk_8196a0;
struct Unk_8196b0;
s32 Unk_819600_call(const Unk_819600*, u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_819660_call(const Unk_819660*, u32, u32);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
void Unk_81a060(const Unk_819600_Self*, const Unk_8565c0_arg2*);

// 0x710085b210
bool Unk_85b210(void* a0, u32 a1, u8 a2, bool a3) {
    s32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    if (r0 != static_cast<u8>(a1) ||
        static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x16)) != a2 ||
        Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0 ||
        (!a3 && Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x3d) < 8)) {
        return false;
    }
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) != 0) {
        return false;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x60) != 0) {
        Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x38, 0x400);
    } else {
        Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x38, 0x800);
    }
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 1);
    Unk_8565c0_arg2 l0;
    l0.field_0 = a1;
    l0.field_4 = 0x11;
    Unk_81a060(static_cast<const Unk_819600_Self*>(a0),
               reinterpret_cast<const Unk_8565c0_arg2*>(&l0));
    return true;
}

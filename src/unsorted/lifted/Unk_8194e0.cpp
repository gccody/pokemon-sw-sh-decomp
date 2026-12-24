// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819690;
struct Unk_8196a0;
struct Unk_8196c0;
struct Unk_855db0_Arg;
struct Unk_8194e0_Local40 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_8194e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8194e0_Local40, field_1, 0x1);
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_819890(const Unk_819600_Self*, u8);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_81a7a0(const Unk_819600_Self*, const Unk_855db0_Arg&);
u16 Unk_819690_call(const Unk_819690*);
void Unk_81a440(const Unk_819600_Self*, const Unk_863bd0_Arg&);
void Unk_8196c0_call(const Unk_8196c0*);

// 0x71008194e0
void Unk_8194e0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    u8 r1 = Unk_819890(static_cast<const Unk_819600_Self*>(a0), a1);
    if (r1 != static_cast<u8>(r0)) {
        return;
    }
    Unk_863bd0_Arg l1;
    Unk_8194e0_Local40 l0;
    l0.field_0 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6);
    l0.field_1 = r1;
    Unk_81a7a0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_855db0_Arg*>(&l0));
    u16 r2 = Unk_819690_call(static_cast<const Unk_819690*>(a0));
    l1.field_0 = a1;
    l1.field_4 = r2;
    Unk_81a440(static_cast<const Unk_819600_Self*>(a0), l1);
    Unk_8196c0_call(static_cast<const Unk_8196c0*>(a0));
}

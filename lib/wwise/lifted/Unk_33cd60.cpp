// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3358b0_T;
struct Unk_336100_Result {
};
struct Unk_33cd60_Self {
    u8 _0[0x94];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_33cd60_Self, field_94, 0x94);
struct Unk_33cd60_Arg1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_33cd60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33cd60_Arg1, field_8, 0x8);
Unk_336100_Result* Unk_336100(Unk_3358b0_T*, u32, u32);
extern void* Unk_24bbbc0;

// 0x710033cd60
void Unk_33cd60(u64 a0, void* a1) {
    Unk_33cd60_Arg1* p1_ = static_cast<Unk_33cd60_Arg1*>(a1);
    Unk_336100_Result* r0 = Unk_336100(static_cast<Unk_3358b0_T*>(Unk_24bbbc0), 0x35, 0x14);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x4) = p1_->field_0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0xc) = p1_->field_8;
    __atomic_fetch_sub(&reinterpret_cast<Unk_33cd60_Self*>(a0)->field_94, 1, __ATOMIC_ACQ_REL);
}

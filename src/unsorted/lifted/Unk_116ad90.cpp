// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_116ad90_Self {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_116ad90_Self, field_130, 0x130);
struct Unk_116ad90_Arg1_8 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_116ad90_Arg1_8, field_190, 0x190);
struct Unk_116ad90_Arg1 {
    u64 _0[0x1];
    Unk_116ad90_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_116ad90_Arg1, field_8, 0x8);

// 0x710116ad90
void Unk_116ad90(void* a0, void* a1) {
    Unk_116ad90_Self* self = static_cast<Unk_116ad90_Self*>(a0);
    Unk_116ad90_Arg1* p1_ = static_cast<Unk_116ad90_Arg1*>(a1);
    u32* p0 = p1_->field_8->field_190;
    self->field_130 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
}

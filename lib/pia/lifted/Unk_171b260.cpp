// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_171b260_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171b260_Self, field_8, 0x8);
struct Unk_171b260_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_171b260_Arg1, field_8, 0x8);
struct Unk_171b340_S0;
struct Unk_171b340_Self {
    u64 _0[0x1];
    u64 field_8;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_171b340_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_171b340_Self, field_10, 0x10);

// 0x710171b260
void Unk_171b260(void* a0, void* a1) {
    Unk_171b260_Self* self = static_cast<Unk_171b260_Self*>(a0);
    Unk_171b260_Arg1* p1_ = static_cast<Unk_171b260_Arg1*>(a1);
    self->field_8 = p1_->field_8;
}

// 0x710171b340
void Unk_171b340(void* a0) {
    Unk_171b340_Self* self = static_cast<Unk_171b340_Self*>(a0);
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_171b340_S0*>(static_cast<u8*>(reinterpret_cast<void*>(self->field_8)) + self->field_10)) - 0x1) = false;
}

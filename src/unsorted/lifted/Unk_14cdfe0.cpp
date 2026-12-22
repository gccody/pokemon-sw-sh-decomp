// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14cdfe0_Arg1_0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14cdfe0_Arg1_0, field_58, 0x58);
struct Unk_14cdfe0_S0 {
    u64 _0[0x9e];
    u8 field_4f0;
};
PKMN_OFFSET_ASSERT(Unk_14cdfe0_S0, field_4f0, 0x4f0);
struct Unk_14cdfe0_Self {
    u64 field_0;
    s32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14cdfe0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14cdfe0_Self, field_8, 0x8);
struct Unk_14ce040_Arg1_0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14ce040_Arg1_0, field_58, 0x58);
struct Unk_14ce040_Self_0 {
    u8 _0[0x4f6];
    u8 field_4f6;
};
PKMN_OFFSET_ASSERT(Unk_14ce040_Self_0, field_4f6, 0x4f6);

// 0x71014cdfe0
void Unk_14cdfe0(void* a0, void* a1) {
    Unk_14cdfe0_Self* self = static_cast<Unk_14cdfe0_Self*>(a0);
    Unk_14cdfe0_Arg1_0** p1_ = static_cast<Unk_14cdfe0_Arg1_0**>(a1);
    Unk_14cdfe0_Arg1_0* p0 = *p1_;
    u64 v0 = self->field_0;
    p0->field_58 |= 1;
    reinterpret_cast<Unk_14cdfe0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(v0)) + self->field_8)
        ->field_4f0 = 1;
}

// 0x71014ce040
void Unk_14ce040(void* a0, void* a1) {
    Unk_14ce040_Self_0** self = static_cast<Unk_14ce040_Self_0**>(a0);
    Unk_14ce040_Arg1_0** p1_ = static_cast<Unk_14ce040_Arg1_0**>(a1);
    Unk_14ce040_Arg1_0* p0 = *p1_;
    Unk_14ce040_Self_0* p1 = *self;
    p0->field_58 |= 1;
    p1->field_4f6 = 1;
}

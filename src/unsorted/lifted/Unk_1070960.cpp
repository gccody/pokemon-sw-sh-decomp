// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1070960_Self {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u16 field_18;
    u16 field_1a;
    u16 field_1c;
    u16 field_1e;
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_1070960_Self, field_20, 0x20);
struct Unk_1070960_Arg1 {
    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u16 field_18;
    u16 field_1a;
    u16 field_1c;
    u16 field_1e;
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_1070960_Arg1, field_20, 0x20);

// 0x7101070960
bool Unk_1070960(void* a0, void* a1) {
    Unk_1070960_Self* self = static_cast<Unk_1070960_Self*>(a0);
    Unk_1070960_Arg1* p1_ = static_cast<Unk_1070960_Arg1*>(a1);
    if (self->field_0 != p1_->field_0) {
        return false;
    }
    if (self->field_2 != p1_->field_2) {
        return false;
    }
    if (self->field_4 != p1_->field_4) {
        return false;
    }
    if (self->field_6 != p1_->field_6) {
        return false;
    }
    if (self->field_8 != p1_->field_8) {
        return false;
    }
    if (self->field_a != p1_->field_a) {
        return false;
    }
    if (self->field_c != p1_->field_c) {
        return false;
    }
    if (self->field_e != p1_->field_e) {
        return false;
    }
    if (self->field_10 != p1_->field_10) {
        return false;
    }
    if (self->field_12 != p1_->field_12) {
        return false;
    }
    if (self->field_14 != p1_->field_14) {
        return false;
    }
    if (self->field_16 != p1_->field_16) {
        return false;
    }
    if (self->field_18 != p1_->field_18) {
        return false;
    }
    if (self->field_1a != p1_->field_1a) {
        return false;
    }
    if (self->field_1c != p1_->field_1c) {
        return false;
    }
    if (self->field_1e == p1_->field_1e) {
        return self->field_20 == p1_->field_20;
    }
    return false;
}

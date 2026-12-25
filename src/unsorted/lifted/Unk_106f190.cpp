// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1074f20;
struct Unk_1074f20_arg1;
struct Unk_106f190_Local20 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_106f190_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106f190_Local20, field_8, 0x8);
struct Unk_106f190_S0 {
    u8 _0[0x18];
};
struct Unk_106f1c0_Self {
    u8 _0[0x1c];
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
    u8 field_21;
    u8 _22[0x2];
    u32 field_24;
    u16 field_28;
    u8 field_2a;
    u8 field_2b;
};
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Self, field_2b, 0x2b);
struct Unk_106f1c0_Arg1 {
    u8 _0[0x1c];
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
    u8 field_21;
    u8 _22[0x2];
    u32 field_24;
    u16 field_28;
    u8 field_2a;
    u8 field_2b;
};
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_106f1c0_Arg1, field_2b, 0x2b);
void Unk_106ef80(void*, void*);
bool Unk_1074f20_check(const Unk_1074f20*, const Unk_1074f20_arg1*);

// 0x710106f190
Unk_106f190_S0 Unk_106f190(u64 a0, u64 a1) {
    Unk_106f190_S0 result;
    Unk_106f190_Local20 l0;
    l0.field_0 = a0;
    l0.field_8 = a1;
    Unk_106ef80(&result, &l0);
    return result;
}

struct Unk_106f1c0_Value;

// 0x710106f1c0
bool Unk_106f1c0(const Unk_106f1c0_Value& a0, const Unk_106f1c0_Value& a1) {
    const Unk_106f1c0_Self* self = reinterpret_cast<const Unk_106f1c0_Self*>(&a0);
    const Unk_106f1c0_Arg1* p1_ = reinterpret_cast<const Unk_106f1c0_Arg1*>(&a1);
    if (!Unk_1074f20_check(reinterpret_cast<const Unk_1074f20*>(self),
                           reinterpret_cast<const Unk_1074f20_arg1*>(p1_))) {
        return false;
    }
    if (self->field_1c != p1_->field_1c) {
        return false;
    }
    if (self->field_1d != p1_->field_1d) {
        return false;
    }
    if (self->field_1e != p1_->field_1e) {
        return false;
    }
    if (self->field_1f != p1_->field_1f) {
        return false;
    }
    if (self->field_20 != p1_->field_20) {
        return false;
    }
    if (self->field_21 != p1_->field_21) {
        return false;
    }
    if (self->field_24 != p1_->field_24) {
        return false;
    }
    if (self->field_28 != p1_->field_28) {
        return false;
    }
    if (self->field_2a == p1_->field_2a) {
        return self->field_2b == p1_->field_2b;
    }
    return false;
}

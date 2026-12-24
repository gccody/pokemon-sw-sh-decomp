// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d90;
struct Unk_763dd0;
struct Unk_769050;
struct Unk_cdee00_Arg2 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x12];
    u32 field_18;
    u16 field_1c;
    u8 _1e[0x2];
    u32 field_20;
    u32 field_24;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u8 field_34;
    u8 _35[0xd];
    u8 field_42;
    u8 field_43;
    u8 field_44;
    u8 field_45;
    u8 field_46;
    u8 field_47;
    u16 field_48;
    u8 field_4a;
};
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_43, 0x43);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_45, 0x45);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_46, 0x46);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_47, 0x47);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_cdee00_Arg2, field_4a, 0x4a);
struct Unk_cdee00_Self {
    u64 _0[0x55];
    u8 field_2a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_cdee00_Self, field_2a8, 0x2a8);
u16 Unk_cde900(void*, u32, u32, void*);
void Unk_762d90_call(const Unk_762d90*, u16);
void Unk_766220(void*, u32);
void Unk_7664a0(void*, u8, u32);
void Unk_764df0(void*, u32, u32);
void Unk_763e00(void*, u32);
void Unk_763dd0_call(const Unk_763dd0*);
void Unk_769050_call(const Unk_769050*, u32);

// 0x7100cdee00
void Unk_cdee00(void* a0, void* a1, void* a2) {
    Unk_cdee00_Self* self = static_cast<Unk_cdee00_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_cdee00_Arg2* p2_ = static_cast<Unk_cdee00_Arg2*>(a2);
    u32 v0 = p2_->field_18;
    u16 v1;
    switch (v0) {
        case 0: {
            v1 = Unk_cde900(self, p2_->field_0, p2_->field_4, self->field_2a8);
            Unk_762d90_call(static_cast<const Unk_762d90*>(*p1_), v1);
            break;
        }
        case 1: {
            u16 v2 = p2_->field_1c;
            v1 = v2;
            Unk_762d90_call(static_cast<const Unk_762d90*>(*p1_), v1);
            break;
        }
    }
    u8 v3 = p2_->field_4a;
    u32 v4 = p2_->field_20;
    if (v3 != 0) {
        if (v4 != 0) {
            Unk_766220(*p1_, v4);
        }
    } else {
        if (v4 != 0) {
            Unk_7664a0(*p1_, 0, v4);
            Unk_7664a0(*p1_, 1, p2_->field_24);
            Unk_7664a0(*p1_, 2, p2_->field_28);
            Unk_7664a0(*p1_, 3, p2_->field_2c);
        }
    }
    Unk_764df0(*p1_, 0, p2_->field_42);
    Unk_764df0(*p1_, 1, p2_->field_43);
    Unk_764df0(*p1_, 2, p2_->field_44);
    Unk_764df0(*p1_, 3, p2_->field_45);
    Unk_764df0(*p1_, 4, p2_->field_46);
    Unk_764df0(*p1_, 5, p2_->field_47);
    Unk_763e00(*p1_, p2_->field_30);
    if (p2_->field_34 != 0) {
        Unk_763dd0_call(static_cast<const Unk_763dd0*>(*p1_));
    }
    Unk_769050_call(static_cast<const Unk_769050*>(*p1_), p2_->field_48);
}

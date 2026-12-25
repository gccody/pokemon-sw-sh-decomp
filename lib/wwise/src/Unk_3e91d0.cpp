// Scope: common
// Sets how much of a sound goes to a bus and to the one its reflections go to.
#include <types.h>

struct Unk_3e91d0_Local50 {
    u64 field_0;
    u32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_3e91d0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e91d0_Local50, field_c, 0xc);

struct Unk_3e7dd0_Result {
    virtual void vf0();
    u8 _8[0x48];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_3e7dd0_Result, field_50, 0x50);

struct Unk_3e91d0_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3e91d0_Arg1_8, field_48, 0x48);

struct Unk_3e91d0_Self {
    u64 _0[0x7];
    u64 field_38;
    u8 _40[0x8];
    u32 field_48;
    f32 field_4c;
    u8 _50[0x4];
    f32 field_54;
    u8 _58[0x8];
    f32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_3e91d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e91d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e91d0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_3e91d0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3e91d0_Self, field_60, 0x60);

struct Unk_3e91d0_Arg1 {
    u64 _0[0x1];
    Unk_3e91d0_Arg1_8* field_8;
    u8 _10[0x30];
    f32 field_40;
    u8 _44[0x14];
    f32 field_58;
    u8 _5c[0x4];
    f32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_3e91d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e91d0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e91d0_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3e91d0_Arg1, field_60, 0x60);

Unk_3e7dd0_Result* Unk_3e7dd0(u64, u64);
void Unk_398880(void*, void*, void*, u32);
struct Unk_398c10_Object;
void Unk_398c10(void*, Unk_398c10_Object*, u64, f32, f32);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;
// 0x71003e91d0
void Unk_3e91d0(void* a0, void* a1) {
    Unk_3e91d0_Self* self = static_cast<Unk_3e91d0_Self*>(a0);
    Unk_3e91d0_Arg1* p1_ = static_cast<Unk_3e91d0_Arg1*>(a1);
    u64 v0 = self->field_38;
    Unk_3e7dd0_Result* r0 =
        Unk_3e7dd0(v0 == static_cast<u64>(-1) ? static_cast<u64>(-4) : v0, p1_->field_8->field_48);
    if (r0 == nullptr) {
        return;
    }
    f32 v1 = self->field_60;
    Unk_3e91d0_Local50 l0;
    bool v3;
    if (v1 > 0.0f) {
        u64 v2 = self->field_38;
        l0.field_0 = v2 == static_cast<u64>(-1) ? static_cast<u64>(-4) : v2;
        l0.field_8 = self->field_48;
        l0.field_c = self->field_4c * v1;
        v3 = true;
    } else {
        v3 = false;
    }
    Unk_398880(Unk_24bbbd8, r0, &l0, v3);
    f32 v4 = self->field_54;
    f32 mix = p1_->field_40 * p1_->field_60 + p1_->field_58 * (1.0f - p1_->field_60);
    f32 v5 = v4 > mix ? v4 : mix;
    if (self->field_60 > 0.0f) {
        Unk_398c10(Unk_24bbbd8, reinterpret_cast<Unk_398c10_Object*>(r0),
                   self->field_38 == static_cast<u64>(-1) ? static_cast<u64>(-4) : self->field_38,
                   0.0f, v5);
    }
    Unk_398c10(Unk_24bbbd8, reinterpret_cast<Unk_398c10_Object*>(r0), p1_->field_8->field_48, 0.0f, v5);
    u32 v10 = r0->field_50 - 1;
    r0->field_50 = v10;
    if (v10 != 0) {
        return;
    }
    u32 v11 = Unk_237e820;
    r0->vf0();
    Unk_3047c0(v11, r0);
}

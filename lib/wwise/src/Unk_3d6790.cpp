// Scope: common
#include <types.h>
struct Unk_2384a98_T;
struct Unk_3dd7b0_T;
struct Unk_3d6790_Local30 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3d6790_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3d6790_Local30, field_8, 0x8);
struct Unk_3d6790_Self_8;
struct Unk_3d6790_Self_e0;
struct Unk_3d6790_Self_e8;
struct Unk_3d6790_Self {
    u64 _0[0x1];
    Unk_3d6790_Self_8* field_8;
    u8 field_10[0x44];
    u32 field_54;
    u8 _58[0x50];
    u8 field_a8[0x10];
    u16 field_b8;
    u16 field_ba;
    u8 _bc[0x24];
    Unk_3d6790_Self_e0* field_e0;
    Unk_3d6790_Self_e8* field_e8;
    bool field_f0;
};
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_ba, 0xba);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self, field_f0, 0xf0);
struct Unk_3d6790_Self_e8_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u64);
    virtual void vf11();
};
struct Unk_3d6790_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual f32 vf8();
};
struct Unk_3d6790_Self_e8 {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x14c];
    u16 field_16c;
    u8 _16e[0x9a];
    Unk_3d6790_Local30 field_208;
    f32 field_214;
    u8 _218[0x70];
    s32 field_288;
    u8 _28c[0x4];
    void* field_290;
    u32 field_298;
};
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e8, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e8, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e8, field_214, 0x214);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e8, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e8, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e8, field_298, 0x298);
struct Unk_3d6790_Self_e0_78;
struct Unk_3d6790_Self_e0 {
    u64 _0[0xe];
    Unk_3d6790_Self_8* field_70;
    Unk_3d6790_Self_e0_78* field_78;
    u8 _80[0x10];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e0, field_90, 0x90);
struct Unk_3d6790_Self_e0_78 {
    u64 _0[0x3];
    Unk_3d6790_Self_e8* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3d6790_Self_e0_78, field_18, 0x18);
u32 Unk_3ddce0(Unk_3dd7b0_T*);
void Unk_3db8c0(Unk_2384a98_T*);
void Unk_3d6dd0(void*, f32, void*, void*, u32);

// 0x71003d6790
u32 Unk_3d6790(void* a0) {
    Unk_3d6790_Self* self = static_cast<Unk_3d6790_Self*>(a0);
    Unk_3d6790_Self_e0_78* p0 = self->field_e0->field_78;
    Unk_3d6790_Self_e8* p1 = p0->field_18;
    s32 v0 = p1->field_288;
    if (v0 >= 1) {
        f32 v1 = p1->field_214 * static_cast<f32>(static_cast<u32>(self->field_b8 - self->field_ba));
        s32 v2 = static_cast<s32>((v1 > 0.0f ? 0.5f : -0.5f) + v1);
        p1->field_288 = v0 - (v0 > v2 ? v2 : v0);
        return 0x11;
    }
    u32 r0 = reinterpret_cast<u32 (*)(Unk_3dd7b0_T*, void*, u32)>(Unk_3ddce0)(reinterpret_cast<Unk_3dd7b0_T*>(p0), p1->field_290, p1->field_298);
    if (r0 == 0x3f) {
        return 0x11;
    }
    if (r0 != 1) {
        return 2;
    }
    u32 v4 = self->field_e8->field_208.field_4;
    Unk_3d6790_Local30 l0 = p1->field_208;
    if (v4 != l0.field_4) {
        return 0x11;
    }
    Unk_3db8c0(reinterpret_cast<Unk_2384a98_T*>(self->field_e0));
    self->field_e8 = p1;
    self->field_8 = self->field_e0->field_70;
    u16 v5 = p1->field_16c;
    Unk_3d6790_Self_e8_18* p3 = reinterpret_cast<Unk_3d6790_Self_e8_18*>(&p1->field_18);
    if (!(v5 & 0x20)) {
        p3->vf10(0);
    } else {
        if (v5 & 0x200) {
            p3->vf11();
        }
    }
    Unk_3d6dd0(self->field_10, self->field_8->vf8(), &l0, self->field_a8, self->field_e0->field_90);
    self->field_f0 = false;
    return self->field_ba == self->field_54 ? 0x2d : 0x2b;
}

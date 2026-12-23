// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_177d9d0_Arg2_0 {
    u32 _0[0x5];
    f32 field_14;
    f32 field_18;
    u8 _1c[0x4];
    f32 field_20;
    u8 _24[0x14];
    u8 field_38;
    u8 _39[0x13];
    s32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_177d9d0_Arg2_0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_177d9d0_Arg2_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177d9d0_Arg2_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_177d9d0_Arg2_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_177d9d0_Arg2_0, field_4c, 0x4c);
struct Unk_177d9d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual f32 vf5(void*);
};
struct Unk_177d9d0_Arg2 {
    Unk_177d9d0_Arg2_0* field_0;
    u8 _8[0x10];
    f32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_177d9d0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177d9d0_Arg2, field_18, 0x18);
struct Unk_177dd80_Arg2_0 {
    u32 _0[0x5];
    f32 field_14;
    f32 field_18;
    u8 _1c[0x4];
    f32 field_20;
    u8 _24[0x14];
    u8 field_38;
    u8 _39[0x13];
    s32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_177dd80_Arg2_0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_177dd80_Arg2_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177dd80_Arg2_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_177dd80_Arg2_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_177dd80_Arg2_0, field_4c, 0x4c);
struct Unk_177dd80_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual f32 vf5(void*);
};
struct Unk_177dd80_Arg2 {
    Unk_177dd80_Arg2_0* field_0;
    u8 _8[0x10];
    f32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_177dd80_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177dd80_Arg2, field_18, 0x18);
f32 Unk_1779310(void*);

// 0x710177d9d0
u32 Unk_177d9d0(void* a0, u32 a1, void* a2) {
    Unk_177d9d0_Self* self = static_cast<Unk_177d9d0_Self*>(a0);
    Unk_177d9d0_Arg2* p2_ = static_cast<Unk_177d9d0_Arg2*>(a2);
    if (a1 == 0xa) {
        Unk_177d9d0_Arg2_0* p0 = p2_->field_0;
        f32 v0 = p0->field_18;
        f32 v1 = p2_->field_18;
        f32 r0 = self->vf5(p0);
        f32 v2 = v0 + r0;
        p0->field_14 = v1;
        p0->field_18 = v2;
        return 3;
    }
    if (a1 != 9) {
        return 0;
    }
    Unk_177d9d0_Arg2_0* p1 = p2_->field_0;
    s32 v3 = p1->field_4c;
    if (v3 >= 1) {
        f32 v5;
        if (p1->field_38 != 0) {
            f32 v4 = p1->field_20;
            v5 = v4;
        } else {
            f32 r1 = Unk_1779310(p1);
            v5 = r1;
        }
        f32 v6 = p1->field_14;
        f32 v7 = p2_->field_18;
        f32 v8 = v5 * static_cast<f32>(v3);
        p1->field_14 = v7 + v8 * static_cast<f32>(static_cast<s32>((v6 - v7) / v8) + 1);
    }
    return 1;
}

// 0x710177dd80
u32 Unk_177dd80(void* a0, u32 a1, void* a2) {
    Unk_177dd80_Self* self = static_cast<Unk_177dd80_Self*>(a0);
    Unk_177dd80_Arg2* p2_ = static_cast<Unk_177dd80_Arg2*>(a2);
    if (a1 == 0xa) {
        Unk_177dd80_Arg2_0* p0 = p2_->field_0;
        f32 v0 = p0->field_18;
        f32 v1 = p2_->field_18;
        f32 r0 = self->vf5(p0);
        f32 v2 = v0 + r0;
        p0->field_14 = v1;
        p0->field_18 = v2;
        return 3;
    }
    if (a1 != 9) {
        return 0;
    }
    Unk_177dd80_Arg2_0* p1 = p2_->field_0;
    s32 v3 = p1->field_4c;
    if (v3 >= 1) {
        f32 v5;
        if (p1->field_38 != 0) {
            f32 v4 = p1->field_20;
            v5 = v4;
        } else {
            f32 r1 = Unk_1779310(p1);
            v5 = r1;
        }
        f32 v6 = p1->field_14;
        f32 v7 = p2_->field_18;
        f32 v8 = v5 * static_cast<f32>(v3);
        p1->field_14 = v7 + v8 * static_cast<f32>(static_cast<s32>((v6 - v7) / v8) + 1);
    }
    return 1;
}

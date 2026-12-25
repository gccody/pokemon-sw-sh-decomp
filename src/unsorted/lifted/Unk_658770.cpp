// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_651970_Self_198;
struct Unk_651970_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_653080_Self_0;
struct Unk_653080_Self_0_m68;
struct Unk_653080_Self_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_653080_Self_0_m68* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_653080_Self_0, field_40, 0x40);
struct Unk_653080_Self_0_m68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_653080_Self_0_m68, field_48, 0x48);
struct Unk_658770_Local50;
struct Unk_5cfad0_Literal {
    Unk_658770_Local50 Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_658770_Local50_18;
struct Unk_658770_Local50 {
    u64 _0[0x3];
    Unk_658770_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_658770_Local50, field_18, 0x18);
struct Unk_60f390_Result {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
struct Unk_658770_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5f7110_Result {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_c, 0xc);
struct Unk_658770_Self_268 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_658770_Self_268, field_e0, 0xe0);
struct Unk_658770_Self {
    u64 _0[0x4d];
    Unk_658770_Self_268* field_268;
    u8 field_270[0x1f0];
    s32 field_460;
    s32 field_464;
    u8 _468[0x4];
    s32 field_46c;
    s32 field_470;
    u8 _474[0x14];
    s32 field_488;
};
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_464, 0x464);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_46c, 0x46c);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_658770_Self, field_488, 0x488);
struct Unk_658770_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_658770_Local50_18, field_48, 0x48);
struct Unk_5fcf30_Result {
    s32 field_0;
    s32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_5fcf30_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5fcf30_Result, field_4, 0x4);
Unk_60f390_Result* Unk_60f390(void*, u64, void*);
void Unk_5f7320(u64, u64);
Unk_5f7110_Result* Unk_5f7110_call(void*);
Unk_5fcf30_Result* Unk_5fcf30(u64);
void Unk_5f7120_call(u64);
void Unk_609420(void*);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;

// 0x7100658770
void Unk_658770(void* a0) {
    Unk_658770_Self* self = static_cast<Unk_658770_Self*>(a0);
    s32 v0 = self->field_488;
    void* p0 = self->field_268->field_e0;
    Unk_658770_Local50 l1;
    Unk_5cfad0_Literal l0;
    l0.field_0 = 0x32b9fa23ee95dc49;
    l0.field_8 = "copyImageConstant";
    l0.field_10 = 0x11;
    new (&l1) Unk_658770_Local50((&l0)->Unk_5cfad0());
    Unk_60f390_Result* r0 = Unk_60f390(p0, v0, &l1);
    Unk_5f7110_Result* p1;
    void* p2;
    if (r0 != nullptr) {
        s32 v1 = Unk_2777120;
        r0->field_138 = v1;
        Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r0));
        Unk_5f7110_Result* r1 = Unk_5f7110_call(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v1) + 0x58);
        p1 = r1;
        p2 = reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v1) + 0x58;
    } else {
        p1 = nullptr;
        p2 = nullptr;
    }
    Unk_658770_Local50_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_658770_Local50_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (p1 != nullptr) {
        Unk_5fcf30_Result* r2 = Unk_5fcf30(reinterpret_cast<u64>(self->field_270));
        p1->field_0 = static_cast<f32>(self->field_46c) / static_cast<f32>(r2->field_0);
        p1->field_4 = static_cast<f32>(self->field_470) / static_cast<f32>(r2->field_4);
        p1->field_8 = static_cast<f32>(self->field_460) / static_cast<f32>(r2->field_0);
        p1->field_c = static_cast<f32>(self->field_464) / static_cast<f32>(r2->field_4);
    }
    if (p2 != nullptr) {
        Unk_5f7120_call(reinterpret_cast<u64>(p2));
    }
    Unk_609420(self);
}

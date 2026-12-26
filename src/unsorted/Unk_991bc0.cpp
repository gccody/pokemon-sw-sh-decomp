// Scope: common
//
// Four of the battle scene's steps that bring an object's settings from what
// they are to other values over time (as Unk_23c38a0's, Unk_991810.cpp): the
// constructors keep the values now and the ones to reach.
#include <arm_neon.h>

#include <algorithm>

#include <types.h>
#include <algorithm>

#include "unsorted/Unk_23c44f8.h"
#include "unsorted/Unk_991bc0_Ease.h"

// A value now and the one to reach.
template <class T>
struct Unk_991bc0_Pair {
    T field_0;
    T field_4;
};

struct Unk_991bc0_Values {
    f32 field_0;
    f32 field_4;
    Unk_991bc0_Vec4 field_10;
    f32 field_20;
};
PKMN_SIZE_ASSERT(Unk_991bc0_Values, 0x30);

// Settings of the object's (+0x200).
struct Unk_992180_Values {
    bool field_0 = false;
    f32 field_4 = 1.0f;
    Unk_991bc0_Vec4 field_10 = {{1.0f, 1.0f, 1.0f, 0.0f}};
    Unk_991bc0_Vec4 field_20 = {{0.0f, 0.0f, 0.0f, 0.0f}};
    f32 field_30 = 1.0f;
    f32 field_34 = 0.25f;
    f32 field_38 = 1.0f;
    f32 field_3c = 1.0f;
    f32 field_40 = 1.0f;
    f32 field_44 = 0.5f;
    Unk_991bc0_Vec4 field_50 = {{1.0f, 1.0f, 1.0f, 0.0f}};
    f32 field_60 = 15.0f;
    f32 field_64 = 0.5f;
};
PKMN_SIZE_ASSERT(Unk_992180_Values, 0x70);

// Settings of the object's (+0x270).
struct Unk_992790_Values {
    bool field_0 = false;
    u32 field_4 = 0;
    u32 field_8 = 3;
    Unk_991bc0_Vec4 field_10 = {{0.0f, 0.0f, 0.0f, 0.0f}};
    Unk_991bc0_Vec4 field_20 = {{1.0f, 1.0f, 1.0f, 0.0f}};
    f32 field_30 = 1.0f;
    f32 field_34 = 1.0f;
    f32 field_38 = 1.0f;
    f32 field_3c = 1.0f;
    f32 field_40 = 0.0f;
};
PKMN_SIZE_ASSERT(Unk_992790_Values, 0x50);

// What Unk_ed32d0 finds in the object and Unk_ed3290 puts back.
struct Unk_991bc0_Settings {
    u8 _0[0x95];
    bool field_95;
    u8 _96[2];
    f32 field_98;
    f32 field_9c;
    u8 _a0[0x118];
    bool field_1b8;
    u8 _1b9[0x17];
    Unk_991bc0_Values field_1d0;
    Unk_992180_Values field_200;
    Unk_992790_Values field_270;
};
PKMN_SIZE_ASSERT(Unk_991bc0_Settings, 0x2c0);

Unk_991bc0_Settings* Unk_ed32d0(void* object);
void Unk_ed3290(void* object, void* settings);

// vtable 0x71023c3a10.
class Unk_23c3a10 : public Unk_23c44f8 {
public:
    Unk_23c3a10(void* object, f32 a, f32 b, float32x4_t c, f32 d, u32 e, u32 f);
    void vf7(s32 arg) override;

    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_991bc0_Pair<f32> field_88;
    Unk_991bc0_Pair<f32> field_90;
    Unk_991bc0_Pair<f32> field_98;
    Unk_991bc0_Pair<Unk_991bc0_Vec4> field_a0;
    u32 field_c0;
    s32 field_c4;
    s32 field_c8;
};
PKMN_SIZE_ASSERT(Unk_23c3a10, 0xd0);

// 0x7100991bc0
Unk_23c3a10::Unk_23c3a10(void* object, f32 a, f32 b, float32x4_t c, f32 d, u32 e, u32 f)
    : field_80(static_cast<Unk_239a418_Ref<Unk_239a418>*>(object)->Get()),
      field_88{},
      field_90{},
      field_98{},
      field_c0(f),
      field_c4(0),
      field_c8(e) {
    Unk_991bc0_Values values = Unk_ed32d0(field_80.Get())->field_1d0;
    field_a0.field_0 = values.field_10;
    field_a0.field_4.field_0 = c;
    field_88.field_0 = values.field_0;
    field_88.field_4 = a;
    field_90.field_0 = values.field_4;
    field_90.field_4 = b;
    field_98.field_0 = values.field_20;
    field_98.field_4 = d;
}

// 0x7100991cb0
void Unk_23c3a10::vf7(s32 arg) {
    field_c4 = field_c8 < field_c4 + arg ? field_c8 : field_c4 + arg;
    f32 t = Unk_991bc0_Ratio(field_c4, field_c8);
    Unk_991bc0_Settings settings = *Unk_ed32d0(field_80.Get());
    settings.field_1b8 = true;
    settings.field_1d0.field_0 = Unk_991bc0_Ease(field_c0, t, field_88.field_0, field_88.field_4);
    settings.field_1d0.field_4 = Unk_991bc0_Ease(field_c0, t, field_90.field_0, field_90.field_4);
    settings.field_1d0.field_10 =
        Unk_991bc0_Make(Unk_991bc0_Ease(field_c0, t, vgetq_lane_f32(field_a0.field_0.field_0, 0),
                                        vgetq_lane_f32(field_a0.field_4.field_0, 0)),
                        Unk_991bc0_Ease(field_c0, t, vgetq_lane_f32(field_a0.field_0.field_0, 1),
                                        vgetq_lane_f32(field_a0.field_4.field_0, 1)),
                        Unk_991bc0_Ease(field_c0, t, vgetq_lane_f32(field_a0.field_0.field_0, 2),
                                        vgetq_lane_f32(field_a0.field_4.field_0, 2)));
    settings.field_1d0.field_20 = Unk_991bc0_Ease(field_c0, t, field_98.field_0, field_98.field_4);
    Unk_ed3290(field_80.Get(), &settings);
    if (field_c4 >= field_c8)
        Unk_142a1b0();
}

// vtable 0x71023c3cf0.
class Unk_23c3cf0 : public Unk_23c44f8 {
public:
    Unk_23c3cf0(void* object, bool a, f32 b, f32 c, u32 d, u32 e);

    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_991bc0_Pair<f32> field_88;
    Unk_991bc0_Pair<f32> field_90;
    u32 field_98;
    u32 field_9c;
    u32 field_a0;
};
PKMN_SIZE_ASSERT(Unk_23c3cf0, 0xa8);

// 0x7100992be0
Unk_23c3cf0::Unk_23c3cf0(void* object, bool a, f32 b, f32 c, u32 d, u32 e)
    : field_80(static_cast<Unk_239a418_Ref<Unk_239a418>*>(object)->Get()),
      field_88{},
      field_90{},
      field_98(e),
      field_9c(0),
      field_a0(d) {
    Unk_991bc0_Settings settings = *Unk_ed32d0(field_80.Get());
    settings.field_95 = a;
    field_88.field_0 = settings.field_98;
    field_88.field_4 = b;
    field_90.field_0 = settings.field_9c;
    field_90.field_4 = c;
    Unk_ed3290(field_80.Get(), &settings);
}

// vtable 0x71023c3b80.
class Unk_23c3b80 : public Unk_23c44f8 {
public:
    Unk_23c3b80(void* object, void* values, u32 a, u32 b);
    void vf7(s32 arg) override;

    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_992180_Values field_90;
    Unk_992180_Values field_100;
    u32 field_170;
    s32 field_174;
    s32 field_178;
};

// 0x7100992180
Unk_23c3b80::Unk_23c3b80(void* object, void* values, u32 a, u32 b)
    : field_80(static_cast<Unk_239a418_Ref<Unk_239a418>*>(object)->Get()),
      field_170(b),
      field_174(0),
      field_178(a) {
    Unk_991bc0_Settings settings = *Unk_ed32d0(field_80.Get());
    field_90 = settings.field_200;
    field_100 = *static_cast<Unk_992180_Values*>(values);
}

// 0x7100992350
void Unk_23c3b80::vf7(s32 arg) {
    s32 count = field_174 + arg;
    field_174 = field_178 < count ? field_178 : count;
    f32 t = Unk_991bc0_Ratio(field_174, field_178);
    Unk_991bc0_Settings settings = *Unk_ed32d0(field_80.Get());
    f32 v4 = Unk_991bc0_Ease(field_170, t, field_90.field_4, field_100.field_4);
    Unk_991bc0_Vec4 v10 = Unk_991bc0_EaseVec(field_170, t, field_90.field_10, field_100.field_10);
    Unk_991bc0_Vec4 v20 = Unk_991bc0_EaseVec(field_170, t, field_90.field_20, field_100.field_20);
    f32 v30 = Unk_991bc0_Ease(field_170, t, field_90.field_30, field_100.field_30);
    f32 v34 = Unk_991bc0_Ease(field_170, t, field_90.field_34, field_100.field_34);
    f32 v38 = Unk_991bc0_Ease(field_170, t, field_90.field_38, field_100.field_38);
    f32 v3c = Unk_991bc0_Ease(field_170, t, field_90.field_3c, field_100.field_3c);
    f32 v40 = Unk_991bc0_Ease(field_170, t, field_90.field_40, field_100.field_40);
    f32 v44 = Unk_991bc0_Ease(field_170, t, field_90.field_44, field_100.field_44);
    Unk_991bc0_Vec4 v50 = Unk_991bc0_EaseVec(field_170, t, field_90.field_50, field_100.field_50);
    f32 v60 = Unk_991bc0_Ease(field_170, t, field_90.field_60, field_100.field_60);
    f32 v64 = Unk_991bc0_Ease(field_170, t, field_90.field_64, field_100.field_64);
    settings.field_200.field_4 = v4;
    settings.field_200.field_10 = v10;
    settings.field_200.field_20 = v20;
    settings.field_200.field_30 = v30;
    settings.field_200.field_34 = v34;
    settings.field_200.field_38 = v38;
    settings.field_200.field_3c = v3c;
    settings.field_200.field_40 = v40;
    settings.field_200.field_44 = v44;
    settings.field_200.field_50 = v50;
    settings.field_200.field_60 = v60;
    settings.field_200.field_64 = v64;
    Unk_ed3290(field_80.Get(), &settings);
    if (field_174 >= field_178)
        Unk_142a1b0();
}

// vtable 0x71023c3c38.
class Unk_23c3c38 : public Unk_23c44f8 {
public:
    Unk_23c3c38(void* object, void* values, u32 a, u32 b);
    void vf7(s32 arg) override;

    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_992790_Values field_90;
    Unk_992790_Values field_e0;
    u32 field_130;
    s32 field_134;
    s32 field_138;
};

// 0x7100992790
Unk_23c3c38::Unk_23c3c38(void* object, void* values, u32 a, u32 b)
    : field_80(static_cast<Unk_239a418_Ref<Unk_239a418>*>(object)->Get()),
      field_130(b),
      field_134(0),
      field_138(a) {
    Unk_991bc0_Settings settings = *Unk_ed32d0(field_80.Get());
    field_90 = settings.field_270;
    field_e0 = *static_cast<Unk_992790_Values*>(values);
}

// 0x71009928f0
void Unk_23c3c38::vf7(s32 arg) {
    s32 count = field_134 + arg;
    field_134 = field_138 < count ? field_138 : count;
    f32 t = Unk_991bc0_Ratio(field_134, field_138);
    Unk_991bc0_Settings settings = *Unk_ed32d0(field_80.Get());
    u32 field_4 = field_e0.field_4;
    u32 field_8 = field_e0.field_8;
    Unk_991bc0_Vec4 v10 = Unk_991bc0_EaseVec(field_130, t, field_90.field_10, field_e0.field_10);
    Unk_991bc0_Vec4 v20 = Unk_991bc0_EaseVec(field_130, t, field_90.field_20, field_e0.field_20);
    f32 v30 = Unk_991bc0_Ease(field_130, t, field_90.field_30, field_e0.field_30);
    f32 v34 = Unk_991bc0_Ease(field_130, t, field_90.field_34, field_e0.field_34);
    f32 v38 = Unk_991bc0_Ease(field_130, t, field_90.field_38, field_e0.field_38);
    f32 v3c = Unk_991bc0_Ease(field_130, t, field_90.field_3c, field_e0.field_3c);
    f32 v40 = Unk_991bc0_Ease(field_130, t, field_90.field_40, field_e0.field_40);
    settings.field_270.field_4 = field_4;
    settings.field_270.field_8 = field_8;
    settings.field_270.field_10 = v10;
    settings.field_270.field_20 = v20;
    settings.field_270.field_30 = v30;
    settings.field_270.field_34 = v34;
    settings.field_270.field_38 = v38;
    settings.field_270.field_3c = v3c;
    settings.field_270.field_40 = v40;
    Unk_ed3290(field_80.Get(), &settings);
    if (field_134 >= field_138)
        Unk_142a1b0();
}

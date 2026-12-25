// Scope: common
//
// Two of the battle scene's steps that bring an object's settings from what
// they are to other values over time (as Unk_23c38a0's, Unk_991810.cpp): the
// constructors keep the values now and the ones to reach.
#include <arm_neon.h>
#include <types.h>

#include "unsorted/Unk_23c44f8.h"

struct Unk_991bc0_Vec4 {
    float32x4_t field_0;
};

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

// What Unk_ed32d0 finds in the object and Unk_ed3290 puts back.
struct Unk_991bc0_Settings {
    u8 _0[0x95];
    bool field_95;
    u8 _96[2];
    f32 field_98;
    f32 field_9c;
    u8 _a0[0x130];
    Unk_991bc0_Values field_1d0;
    u8 _200[0xc0];
};
PKMN_SIZE_ASSERT(Unk_991bc0_Settings, 0x2c0);

Unk_991bc0_Settings* Unk_ed32d0(void* object);
void Unk_ed3290(void* object, void* settings);

// vtable 0x71023c3a10.
class Unk_23c3a10 : public Unk_23c44f8 {
public:
    Unk_23c3a10(void* object, f32 a, f32 b, float32x4_t c, f32 d, u32 e, u32 f);

    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_991bc0_Pair<f32> field_88;
    Unk_991bc0_Pair<f32> field_90;
    Unk_991bc0_Pair<f32> field_98;
    Unk_991bc0_Pair<Unk_991bc0_Vec4> field_a0;
    u32 field_c0;
    u32 field_c4;
    u32 field_c8;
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

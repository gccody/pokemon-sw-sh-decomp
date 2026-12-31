#pragma once
// An abstract class on Unk_239bb58 (src/gflib3/Unk_239bb58.h), vtable
// 0x710239b8d8, 17 slots: it overrides vf7 and adds the pure vf15 and vf16.
// Its constructor is 0x71005ff5f0. 7 classes derive from it with destructors
// of their own, which tail-call its D2. Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_239bb58.h"
#include "unsorted/Unk_d0c0.h"

// What the constructor zeroes, then sets the defaults of (0x7101787580 and
// 0x7101787590): a viewport and a scissor rectangle.
struct Unk_239b8d8_Viewport {
    f32 field_0 = 0;
    f32 field_4 = 0;
    f32 field_8 = 0;  // width
    f32 field_c = 0;  // height
    u64 field_10[4] = {};
};
static_assert(sizeof(Unk_239b8d8_Viewport) == 0x30, "Unk_239b8d8_Viewport");
static_assert(__builtin_offsetof(Unk_239b8d8_Viewport, field_8) == 0x8,
              "Unk_239b8d8_Viewport::field_8");
struct Unk_239b8d8_Scissor {
    s32 field_0 = 0;
    s32 field_4 = 0;
    s32 field_8 = 0;  // width
    s32 field_c = 0;  // height
    u64 field_10[2] = {};
};
static_assert(sizeof(Unk_239b8d8_Scissor) == 0x20, "Unk_239b8d8_Scissor");
static_assert(__builtin_offsetof(Unk_239b8d8_Scissor, field_8) == 0x8,
              "Unk_239b8d8_Scissor::field_8");
struct Unk_239b8d8_Rect {
    f32 field_0 = 0;
    f32 field_4 = 0;
    f32 field_8 = -1.0f;  // width
    f32 field_c = -1.0f;  // height
};
static_assert(sizeof(Unk_239b8d8_Rect) == 0x10, "Unk_239b8d8_Rect");
static_assert(__builtin_offsetof(Unk_239b8d8_Rect, field_8) == 0x8, "Unk_239b8d8_Rect::field_8");

class Unk_239b8d8 : public Unk_239bb58 {
public:
    // Its type, whose parent is Unk_239bb58's. The classes on it inline it
    // into their getters; its own TU keeps it out of line (0x71005ffbb0, with
    // Unk_239bb58's inlined), and vf_type and its thunks tail-call it.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bb58::Unk_GetType());
        return &type;
    }

    // 0x71005ff5f0 (Unk_5ff9d0.cpp)
    explicit Unk_239b8d8(const Unk_5cfaf0_Name& name);
    // Its key function. Its D2 is too big to be inlined: the destructor
    // thunks tail-call it, and the D0s are traps (the class is abstract).
    ~Unk_239b8d8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    virtual void vf15() = 0;
    virtual void vf16() = 0;

    // References, each but the last with a u8 after it.
    Unk_239a418_Ref<Unk_239a418> field_b0;
    u8 field_b8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_c0;
    u8 field_c8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_d0;
    u8 field_d8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_e0;
    u8 field_e8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_f0;
    u8 field_f8 = 0;
    Unk_239a418_Ref<Unk_239a418> field_100;
    u8 field_108 = 0;
    Unk_239a418_Ref<Unk_239a418> field_110;
    u8 field_118 = 0;
    Unk_239a418_Ref<Unk_239a418> field_120;
    u8 field_128 = 0;
    Unk_239a418_Ref<Unk_239a418> field_130;
    Unk_5cfaf0_Name field_138;
    Unk_239b8d8_Viewport field_158;
    Unk_239b8d8_Scissor field_188;
    s32 field_1a8 = 0;
    u8 field_1ac = 0;
    // One for each of the settings' modes (+0x85bc of 0x71024ba728).
    Unk_239b8d8_Rect field_1b0[3];
    Unk_239a418_Ref<Unk_239a418> field_1e0;
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    // The first layer and level drawn to, how many of each, and which it's at.
    u32 field_1f0 = 0;
    u32 field_1f4 = 0;
    u32 field_1f8 = 1;
    u32 field_1fc = 1;
    u32 field_200 = 0;
    u32 field_204 = 0;
    bool field_208 = false;  // whether it scales with the settings (+0x85c4)
};
static_assert(sizeof(Unk_239b8d8) == 0x210, "Unk_239b8d8");
static_assert(__builtin_offsetof(Unk_239b8d8, field_b0) == 0xb0, "Unk_239b8d8::field_b0");
static_assert(__builtin_offsetof(Unk_239b8d8, field_130) == 0x130, "Unk_239b8d8::field_130");
static_assert(__builtin_offsetof(Unk_239b8d8, field_138) == 0x138, "Unk_239b8d8::field_138");
static_assert(__builtin_offsetof(Unk_239b8d8, field_188) == 0x188, "Unk_239b8d8::field_188");
static_assert(__builtin_offsetof(Unk_239b8d8, field_1b0) == 0x1b0, "Unk_239b8d8::field_1b0");
static_assert(__builtin_offsetof(Unk_239b8d8, field_1e0) == 0x1e0, "Unk_239b8d8::field_1e0");
static_assert(__builtin_offsetof(Unk_239b8d8, field_208) == 0x208, "Unk_239b8d8::field_208");

// Scope: common
//
// The battle scene's sequence objects (classes on Unk_23c44f8,
// src/unsorted/Unk_23c44f8.h): their constructors and vf7, a step of what
// they do, called each frame with the frames that passed. vf7 is each one's
// key function: its vtable, its D0 (a copy of Unk_23c44f8's destructor) and
// their thunks are emitted here. Placeholder names: rename once the classes
// are known.
#include <arm_neon.h>
#include <math.h>

#include <nn/util.h>
#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "unsorted/Unk_23c44f8.h"

// A position's object's steps (0x710097b180 ...).
void Unk_97b180(Unk_23c4ef0_Poke* poke, u32 pos, u64 arg2);
void Unk_97b480(Unk_23c4ef0_Poke* poke, u32 pos, bool arg2, bool arg3);
void Unk_97b8c0(Unk_23c4ef0_Poke* poke, const Unk_23c4088_Arg* arg);
void Unk_97ba90(Unk_23c4ef0_Poke* poke);
void Unk_97e340(Unk_23c4ef0_Poke* poke);
bool Unk_97e740(Unk_23c4ef0_Poke* poke);
void Unk_983f70(Unk_23c4ef0_Poke* poke);
void Unk_984250(Unk_23c4ef0_Poke* poke);
bool Unk_9846c0(Unk_23c4ef0_Poke* poke);
void Unk_984790(Unk_23c4ef0_Poke* poke);

// The easing functions, by type (0x71023c1e98).
extern f32 (*const Unk_23c1e98[])(f32 t);

// A ratio of frames, 1 when there are none.
static inline f32 Unk_9901f0_Ratio(s32 count, s32 frames) {
    return frames != 0 ? static_cast<f32>(count) / static_cast<f32>(frames) : 1.0f;
}

// From one value to another, eased.
static inline f32 Unk_9901f0_Ease(u32 type, f32 t, f32 from, f32 to) {
    f32 eased = Unk_23c1e98[type](t);
    return from + (to - from) * eased;
}

// The angle of a direction on the ground (0x7100990590).
f32 Unk_990590(f32 x, f32 z);

// nn::util's estimate of an angle's sine and cosine: the top 8 bits of the
// angle index pick the sample, the other 24 interpolate (as
// lib/nx_middleware/gfx/PrimitiveShape.cpp, which takes the cosine first).
static inline void Unk_9901f0_SinCos(f32* sin, f32* cos, f32 radian) {
    u32 index = static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    *sin = sample.field_4 + sample.field_c * rest;
    *cos = sample.field_0 + sample.field_8 * rest;
}

// What Unk_23c32e0, Unk_23c3398 and Unk_23c3450 move: a camera, by its
// setters' placeholder types (src/unsorted/leaf/Unk_987eb0.cpp).
struct Unk_9a71a0 {
    u8 _0[0x30];
    Unk_23c4ef0_Vec field_30;  // the position
    Unk_23c4ef0_Vec field_40;  // what it looks at
    f32 field_50;
    f32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_9a71a0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a71a0, field_54, 0x54);
struct Unk_9a71a0_arg1;
struct Unk_9a71a0_arg2;
struct Unk_9a7240;
void Unk_9a71a0_set(Unk_9a71a0* self, const Unk_9a71a0_arg1* value, const Unk_9a71a0_arg2* arg2);
void Unk_9a7240_set(Unk_9a7240* self, f32 fvalue);

// vtable 0x71023c32f0: moves the camera from where it is to a position and
// a target, and its field_54 to a value, over some frames.
class Unk_23c32e0 : public Unk_23c44f8 {
public:
    Unk_23c32e0(Unk_9a71a0* camera,
                const Unk_23c4ef0_Vec* position,
                const Unk_23c4ef0_Vec* target,
                f32 value,
                s32 frames,
                u32 ease);

    void vf7(s32 arg) override;

    Unk_9a71a0* field_80;
    u8 _88[0x90 - 0x88];
    Unk_23c4ef0_Vec field_90;  // the position, from
    Unk_23c4ef0_Vec field_a0;  // to
    Unk_23c4ef0_Vec field_b0;  // the target, from
    Unk_23c4ef0_Vec field_c0;  // to
    f32 field_d0;
    f32 field_d4;
    u32 field_d8;  // the easing function
    s32 field_dc;  // the frames passed
    s32 field_e0;  // the frames
};
static_assert(sizeof(Unk_23c32e0) == 0xf0, "Unk_23c32e0");
PKMN_OFFSET_ASSERT(Unk_23c32e0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c32e0, field_e0, 0xe0);

// 0x71009901f0
Unk_23c32e0::Unk_23c32e0(Unk_9a71a0* camera,
                         const Unk_23c4ef0_Vec* position,
                         const Unk_23c4ef0_Vec* target,
                         f32 value,
                         s32 frames,
                         u32 ease)
    : field_80(camera),
      field_90(camera->field_30),
      field_a0(*position),
      field_b0(camera->field_40),
      field_c0(*target),
      field_d0(camera->field_54),
      field_d4(value),
      field_d8(ease),
      field_dc(0),
      field_e0(frames) {}

// 0x71009902c0
void Unk_23c32e0::vf7(s32 arg) {
    field_dc = field_e0 < field_dc + arg ? field_e0 : field_dc + arg;
    f32 t = Unk_9901f0_Ratio(field_dc, field_e0);
    Unk_23c4ef0_Vec position;
    position.v = Unk_23c4ef0_MakeVec(
        Unk_9901f0_Ease(field_d8, t, vgetq_lane_f32(field_90.v, 0), vgetq_lane_f32(field_a0.v, 0)),
        Unk_9901f0_Ease(field_d8, t, vgetq_lane_f32(field_90.v, 1), vgetq_lane_f32(field_a0.v, 1)),
        Unk_9901f0_Ease(field_d8, t, vgetq_lane_f32(field_90.v, 2), vgetq_lane_f32(field_a0.v, 2)));
    Unk_23c4ef0_Vec target;
    target.v = Unk_23c4ef0_MakeVec(
        Unk_9901f0_Ease(field_d8, t, vgetq_lane_f32(field_b0.v, 0), vgetq_lane_f32(field_c0.v, 0)),
        Unk_9901f0_Ease(field_d8, t, vgetq_lane_f32(field_b0.v, 1), vgetq_lane_f32(field_c0.v, 1)),
        Unk_9901f0_Ease(field_d8, t, vgetq_lane_f32(field_b0.v, 2), vgetq_lane_f32(field_c0.v, 2)));
    f32 value = Unk_9901f0_Ease(field_d8, t, field_d0, field_d4);
    Unk_9a71a0_set(field_80, reinterpret_cast<const Unk_9a71a0_arg1*>(&position),
                   reinterpret_cast<const Unk_9a71a0_arg2*>(&target));
    Unk_9a7240_set(reinterpret_cast<Unk_9a7240*>(field_80), value);
    if (field_dc >= field_e0)
        Unk_142a1b0();
}

// vtable 0x71023c33a8 (and Unk_23c3450, 0x71023c3460, the same with the
// camera's position and target the other way round): turns the camera
// around a point, by an angle, over some frames.
class Unk_23c3398 : public Unk_23c44f8 {
public:
    Unk_23c3398(Unk_9a71a0* camera,
                const Unk_23c4ef0_Vec* center,
                const Unk_23c4ef0_Vec* position,
                f32 angle,
                s32 frames,
                u32 ease);

    void vf7(s32 arg) override;

    Unk_9a71a0* field_80;
    u8 _88[0x90 - 0x88];
    Unk_23c4ef0_Vec field_90;  // the center
    f32 field_a0;              // the height
    f32 field_a4;              // the distance
    f32 field_a8;              // the angle, from
    f32 field_ac;              // to
    u32 field_b0;              // the easing function
    s32 field_b4;              // the frames passed
    s32 field_b8;              // the frames
};
static_assert(sizeof(Unk_23c3398) == 0xc0, "Unk_23c3398");
PKMN_OFFSET_ASSERT(Unk_23c3398, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3398, field_b8, 0xb8);

class Unk_23c3450 : public Unk_23c44f8 {
public:
    Unk_23c3450(Unk_9a71a0* camera,
                const Unk_23c4ef0_Vec* position,
                const Unk_23c4ef0_Vec* center,
                f32 angle,
                s32 frames,
                u32 ease);

    void vf7(s32 arg) override;

    Unk_9a71a0* field_80;
    u8 _88[0x90 - 0x88];
    Unk_23c4ef0_Vec field_90;  // the center
    f32 field_a0;              // the height
    f32 field_a4;              // the distance
    f32 field_a8;              // the angle, from
    f32 field_ac;              // to
    u32 field_b0;              // the easing function
    s32 field_b4;              // the frames passed
    s32 field_b8;              // the frames
};
static_assert(sizeof(Unk_23c3450) == 0xc0, "Unk_23c3450");

// 0x71009904a0
Unk_23c3398::Unk_23c3398(Unk_9a71a0* camera,
                         const Unk_23c4ef0_Vec* center,
                         const Unk_23c4ef0_Vec* position,
                         f32 angle,
                         s32 frames,
                         u32 ease)
    : field_80(camera), field_90(*center), field_b0(ease), field_b4(0), field_b8(frames) {
    float32x4_t d = vsubq_f32(position->v, center->v);
    f32 start = Unk_990590(vgetq_lane_f32(d, 0), vgetq_lane_f32(d, 2));
    field_a8 = -start;
    field_ac = angle - start;
    field_a4 = sqrtf(vgetq_lane_f32(d, 0) * vgetq_lane_f32(d, 0) +
                     vgetq_lane_f32(d, 2) * vgetq_lane_f32(d, 2));
    field_a0 = vgetq_lane_f32(position->v, 1);
}

// 0x7100990770
void Unk_23c3398::vf7(s32 arg) {
    field_b4 = field_b8 < field_b4 + arg ? field_b8 : field_b4 + arg;
    f32 t = Unk_9901f0_Ratio(field_b4, field_b8);
    f32 angle = Unk_9901f0_Ease(field_b0, t, field_a8, field_ac);
    f32 x = 0.0f;
    f32 z = field_a4;
    f32 sin;
    f32 cos;
    Unk_9901f0_SinCos(&sin, &cos, angle);
    Unk_23c4ef0_Vec position;
    f32 dx = cos * x - z * sin;
    f32 dz = sin * x + z * cos;
    position.v = Unk_23c4ef0_MakeVec(vgetq_lane_f32(field_90.v, 0) + dx, field_a0,
                                     vgetq_lane_f32(field_90.v, 2) + dz);
    Unk_9a71a0_set(field_80, reinterpret_cast<const Unk_9a71a0_arg1*>(&field_90),
                   reinterpret_cast<const Unk_9a71a0_arg2*>(&position));
    if (field_b4 >= field_b8)
        Unk_142a1b0();
}

// 0x71009908c0
Unk_23c3450::Unk_23c3450(Unk_9a71a0* camera,
                         const Unk_23c4ef0_Vec* position,
                         const Unk_23c4ef0_Vec* center,
                         f32 angle,
                         s32 frames,
                         u32 ease)
    : field_80(camera), field_90(*center), field_b0(ease), field_b4(0), field_b8(frames) {
    float32x4_t d = vsubq_f32(position->v, center->v);
    f32 start = Unk_990590(vgetq_lane_f32(d, 0), vgetq_lane_f32(d, 2));
    field_a8 = -start;
    field_ac = angle - start;
    field_a4 = sqrtf(vgetq_lane_f32(d, 0) * vgetq_lane_f32(d, 0) +
                     vgetq_lane_f32(d, 2) * vgetq_lane_f32(d, 2));
    field_a0 = vgetq_lane_f32(position->v, 1);
}

// 0x71009909b0
void Unk_23c3450::vf7(s32 arg) {
    field_b4 = field_b8 < field_b4 + arg ? field_b8 : field_b4 + arg;
    f32 t = Unk_9901f0_Ratio(field_b4, field_b8);
    f32 angle = Unk_9901f0_Ease(field_b0, t, field_a8, field_ac);
    f32 x = 0.0f;
    f32 z = field_a4;
    f32 sin;
    f32 cos;
    Unk_9901f0_SinCos(&sin, &cos, angle);
    Unk_23c4ef0_Vec position;
    f32 dx = cos * x - z * sin;
    f32 dz = sin * x + z * cos;
    position.v = Unk_23c4ef0_MakeVec(vgetq_lane_f32(field_90.v, 0) + dx, field_a0,
                                     vgetq_lane_f32(field_90.v, 2) + dz);
    Unk_9a71a0_set(field_80, reinterpret_cast<const Unk_9a71a0_arg1*>(&position),
                   reinterpret_cast<const Unk_9a71a0_arg2*>(&field_90));
    if (field_b4 >= field_b8)
        Unk_142a1b0();
}

// A vector whose assignment is its own: the settings below are copied whole
// but assigned member by member.
struct Unk_23c3ac8_Vec {
    Unk_23c3ac8_Vec& operator=(const Unk_23c3ac8_Vec& other) {
        v = other.v;
        return *this;
    }

    float32x4_t v;
};

// What Unk_23c3ac8 changes: a block of settings at +0x2a0 of its object
// (16-byte aligned for its vector).
struct Unk_23c3ac8_Param {
    s32 field_0;
    s32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    u32 field_1c;
    Unk_23c3ac8_Vec field_20;
    u32 field_30;
};
static_assert(sizeof(Unk_23c3ac8_Param) == 0x40, "Unk_23c3ac8_Param");

struct Unk_23c3ac8_Object {
    u8 _0[0x2a0];
    Unk_23c3ac8_Param field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_23c3ac8_Object, field_2a0, 0x2a0);

// vtable 0x71023c3ad8: sets its object's settings' field_4, then moves six
// of their values to the ones it's given over some frames.
class Unk_23c3ac8 : public Unk_23c44f8 {
public:
    Unk_23c3ac8(Unk_23c3ac8_Object* object,
                s32 arg2,
                f32 value0,
                f32 value1,
                f32 value2,
                f32 value3,
                f32 value4,
                f32 value5,
                s32 frames,
                u32 ease);

    void vf7(s32 arg) override;

    Unk_23c3ac8_Object* field_80;
    // From and to, for each value.
    f32 field_88[6][2];
    u32 field_b8;  // the easing function
    s32 field_bc;  // the frames passed
    s32 field_c0;  // the frames
};
static_assert(sizeof(Unk_23c3ac8) == 0xc8, "Unk_23c3ac8");
PKMN_OFFSET_ASSERT(Unk_23c3ac8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c3ac8, field_c0, 0xc0);

// NON_MATCHING: the frame is 0x10 bytes smaller. The original copies the
// settings' last 16 bytes (+0x30..+0x40, of which only +0x30 is assigned
// back) to the stack as two words; here that dead tail is dropped. Same
// code otherwise, but for register allocation and a scheduling swap.
// 0x7100991e60
Unk_23c3ac8::Unk_23c3ac8(Unk_23c3ac8_Object* object,
                         s32 arg2,
                         f32 value0,
                         f32 value1,
                         f32 value2,
                         f32 value3,
                         f32 value4,
                         f32 value5,
                         s32 frames,
                         u32 ease)
    : field_80(object), field_88(), field_b8(ease), field_bc(0), field_c0(frames) {
    Unk_23c3ac8_Param param = object->field_2a0;
    field_88[0][0] = param.field_8;
    field_88[0][1] = value0;
    field_88[1][0] = param.field_c;
    field_88[1][1] = value1;
    field_88[2][0] = param.field_10;
    field_88[2][1] = value2;
    field_88[3][0] = vgetq_lane_f32(param.field_20.v, 0);
    field_88[3][1] = value3;
    field_88[4][0] = vgetq_lane_f32(param.field_20.v, 1);
    field_88[4][1] = value4;
    field_88[5][0] = vgetq_lane_f32(param.field_20.v, 2);
    field_88[5][1] = value5;
    param.field_4 = arg2;
    object->field_2a0 = param;
}

// NON_MATCHING: as the constructor: the original keeps the settings' dead
// tail (+0x30..+0x40) in a stack copy, a frame 0x10 bytes larger.
// 0x7100991fb0
void Unk_23c3ac8::vf7(s32 arg) {
    field_bc = field_c0 < field_bc + arg ? field_c0 : field_bc + arg;
    f32 t = Unk_9901f0_Ratio(field_bc, field_c0);
    Unk_23c3ac8_Param param = field_80->field_2a0;
    param.field_8 = Unk_9901f0_Ease(field_b8, t, field_88[0][0], field_88[0][1]);
    param.field_c = Unk_9901f0_Ease(field_b8, t, field_88[1][0], field_88[1][1]);
    param.field_10 = Unk_9901f0_Ease(field_b8, t, field_88[2][0], field_88[2][1]);
    param.field_20.v =
        Unk_23c4ef0_MakeVec(Unk_9901f0_Ease(field_b8, t, field_88[3][0], field_88[3][1]),
                            Unk_9901f0_Ease(field_b8, t, field_88[4][0], field_88[4][1]),
                            Unk_9901f0_Ease(field_b8, t, field_88[5][0], field_88[5][1]));
    field_80->field_2a0 = param;
    if (field_bc >= field_c0)
        Unk_142a1b0();
}

// A vector constant (what src/contents/pokecamp's Unk_1172eb0 also reads).
extern const Unk_23c4ef0_Float4 Unk_1f07af0;

// 0x7100993ba0
Unk_23c4088::Unk_23c4088(Unk_23c4ef0_Owner* owner, u32 pos)
    : field_80(owner),
      field_88(0),
      field_8c(pos),
      field_90(pos),
      field_94(false),
      field_95(false),
      field_98{0, 0, 0, 0, 0, 0, 0, -1},
      field_b4(0) {
    owner->field_17a0 = true;
    field_b4 = field_80->GetPoke(field_8c).m_ptr->field_4fc;
}

// 0x7100993c90
Unk_23c4088::Unk_23c4088(Unk_23c4ef0_Owner* owner, u32 pos1, u32 pos2)
    : field_80(owner),
      field_88(0),
      field_8c(pos1),
      field_90(pos2),
      field_94(true),
      field_95(false),
      field_98{0, 0, 0, 0, 0, 0, 0, -1},
      field_b4(0) {
    owner->field_17a0 = true;
    field_b4 = field_80->GetPoke(field_8c).m_ptr->field_4fc;
}

// 0x7100993d80
Unk_23c4088::Unk_23c4088(Unk_23c4ef0_Owner* owner, u32 pos, const Unk_23c4ef0_Info* info)
    : field_80(owner), field_88(0), field_8c(pos), field_90(pos), field_94(false), field_95(true) {
    const Unk_23c4088_Arg* arg = reinterpret_cast<const Unk_23c4088_Arg*>(info);
    field_98.field_0 = arg->field_0;
    field_98.field_4 = arg->field_4;
    field_98.field_8 = arg->field_8;
    field_98.field_c = arg->field_c;
    field_98.field_d = arg->field_d;
    field_98.field_10 = arg->field_10;
    field_98.field_14 = arg->field_14;
    field_98.field_18 = arg->field_18;
    field_b4 = 0;
    owner->field_17a0 = true;
    field_b4 = field_80->GetPoke(field_8c).m_ptr->field_4fc;
}

// 0x7100993e90
void Unk_23c4088::vf7(s32) {
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = field_80->GetPoke(field_8c);
    switch (field_88) {
        case 0:
            Unk_97e340(poke.m_ptr);
            field_88 = 1;
            break;
        case 1:
            if (Unk_97e740(poke.m_ptr))
                field_88 = 2;
            break;
        case 2:
            if (field_95)
                Unk_97b8c0(poke.m_ptr, &field_98);
            else
                Unk_97b480(poke.m_ptr, field_90, 1, field_94);
            Unk_984250(poke.m_ptr);
            field_88 = 3;
            break;
        case 3:
            if (poke.m_ptr->vf12() && Unk_9846c0(poke.m_ptr)) {
                Unk_97ba90(poke.m_ptr);
                Unk_983f70(poke.m_ptr);
                Unk_984790(poke.m_ptr);
                poke.m_ptr->field_3f0 = Unk_1f07af0;
                poke.m_ptr->vf51(false);
                poke.m_ptr->field_4fc = field_b4;
                field_80->Unk_949300();
                field_88 = 4;
            }
            break;
        case 4:
            field_80->field_17a0 = false;
            Unk_142a1b0();
            break;
    }
}

// 0x7100994030
Unk_23c4140::Unk_23c4140(Unk_23c4ef0_Owner* owner, u32 pos, u64 arg3)
    : field_80(owner), field_88(0), field_8c(pos), field_90(arg3) {
    owner->field_17a0 = true;
}

// 0x71009940a0
void Unk_23c4140::vf7(s32) {
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = field_80->GetSecondPoke(field_8c);
    switch (field_88) {
        case 0:
            Unk_97b180(poke.m_ptr, field_8c, field_90);
            field_88 = 1;
            break;
        case 1:
            if (poke.m_ptr->vf12()) {
                Unk_97ba90(poke.m_ptr);
                poke.m_ptr->field_3c0 = {};
                poke.m_ptr->field_440 = {};
                poke.m_ptr->field_3f0 = Unk_1f07af0;
                poke.m_ptr->vf51(false);
                field_88 = 2;
            }
            break;
        case 2:
            field_80->field_17a0 = false;
            Unk_142a1b0();
            break;
    }
}

// 0x71009941c0
Unk_23c41f8::Unk_23c41f8(Unk_23c4ef0_Owner* owner, u32 pos)
    : field_80(owner), field_88(0), field_8c(pos) {}

// 0x7100994220
void Unk_23c41f8::vf7(s32) {
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = field_80->GetSecondPoke(field_8c);
    switch (field_88) {
        case 0:
            Unk_97e340(poke.m_ptr);
            field_88 = 1;
            break;
        case 1:
            if (Unk_97e740(poke.m_ptr))
                field_88 = 2;
            break;
        case 2:
            Unk_142a1b0();
            break;
    }
}

// vtable 0x71023c42c0: counts its steps, done after the eleventh.
class Unk_23c42b0 : public Unk_23c44f8 {
public:
    Unk_23c42b0();

    void vf7(s32 arg) override;

    s32 field_80;
};
static_assert(sizeof(Unk_23c42b0) == 0x88, "Unk_23c42b0");

// 0x71009942f0
Unk_23c42b0::Unk_23c42b0() : field_80(0) {}

// 0x7100994330
void Unk_23c42b0::vf7(s32) {
    if (field_80++ >= 10)
        Unk_142a1b0();
}

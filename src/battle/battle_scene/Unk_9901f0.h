#pragma once
// The steps of the battle sequence that move the camera and one of the scene's blocks of settings
// over a number of frames (Unk_9901f0.cpp). Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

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

// What Unk_23c3ac8 changes: a block of settings at +0x2a0 of its object
// (16-byte aligned for its vector). Not a POD type (here by its constructor,
// whose code isn't known): a copy of it takes all 0x40 bytes, but an assignment
// leaves the padding at its end (+0x34) out.
struct Unk_23c3ac8_Param {
    Unk_23c3ac8_Param();

    s32 field_0;
    s32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    u32 field_1c;
    float32x4_t field_20;
    u32 field_30;
};
static_assert(sizeof(Unk_23c3ac8_Param) == 0x40, "Unk_23c3ac8_Param");

struct Unk_23c3ac8_Object {
    void SetField_2a0(const Unk_23c3ac8_Param& value) { field_2a0 = value; }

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
    f32 field_88;
    f32 field_8c;
    f32 field_90;
    f32 field_94;
    f32 field_98;
    f32 field_9c;
    f32 field_a0;
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    f32 field_b4;
    u32 field_b8;  // the easing function
    s32 field_bc;  // the frames passed
    s32 field_c0;  // the frames
};
static_assert(sizeof(Unk_23c3ac8) == 0xc8, "Unk_23c3ac8");
PKMN_OFFSET_ASSERT(Unk_23c3ac8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c3ac8, field_c0, 0xc0);

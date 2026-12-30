#pragma once
// A model's joints, for the classes that act on them each frame (Unk_cfa610.cpp,
// Unk_cfc100.cpp). Placeholder names.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

// A vector of four floats held in a NEON register.
struct Unk_cfa610_Vector {
    float32x4_t value;
};
PKMN_SIZE_ASSERT(Unk_cfa610_Vector, 0x10);

struct Unk_cfa610_Model;

// A joint's local transform: its rotation at +0x10 (0x710065cd70 sets it), its
// translation at +0x20 (0x710065cd90 sets it).
struct Unk_65cd90 {
    Unk_cfa610_Vector field_0;
    Unk_cfa610_Vector field_10;
    Unk_cfa610_Vector field_20;
};
PKMN_SIZE_ASSERT(Unk_65cd90, 0x30);

// What 0x710065cd90 sets the translation to.
struct Unk_65cd90_arg1 {
    float32x4_t value;
};
PKMN_SIZE_ASSERT(Unk_65cd90_arg1, 0x10);

void Unk_65cd90_set(Unk_65cd90* self, const Unk_65cd90_arg1* value);

// Sets a joint's rotation.
struct Unk_65cd70;
struct Unk_65cd70_arg1;
void Unk_65cd70_set(Unk_65cd70* self, const Unk_65cd70_arg1* value);

// A step of a rotation towards another.
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);

// What a joint is made from: its name's hash, its index and its parent's, and
// the masks (one word per word of the model's) of the joints that move with it.
struct Unk_cfa610_JointData {
    u64 field_0;
    u8 _8[0x38];
    s32 field_40;
    s32 field_44;
    u8 _48[0x80];
    const u32* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_cfa610_JointData, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_cfa610_JointData, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_cfa610_JointData, field_c8, 0xc8);

// A joint of a model, 0x130 bytes: its local transform, its matrices
// (rows, the last the translation) and the model it's in.
struct Unk_cfa610_Joint {
    u8 _0[0x30];
    Unk_65cd90 field_30;
    float32x4_t field_60[4];
    float32x4_t field_a0[4];
    u8 _e0[0x40];
    Unk_cfa610_Model* field_120;
    const Unk_cfa610_JointData* field_128;
};
PKMN_SIZE_ASSERT(Unk_cfa610_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_cfa610_Joint, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cfa610_Joint, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_cfa610_Joint, field_120, 0x120);

// 0x7100612ef0, not decompiled: the index of the model's joint of that name, or
// -1. NON_MATCHING callers: its name (_Z10Unk_612ef0m) has one parameter.
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);
// 0x7100612f70, not decompiled: brings the joint's matrix up to date.
void Unk_612f70(Unk_cfa610_Model* model, s32 index);

// A model: its matrix (rows, the last the translation), its joints and the
// words of the joints whose matrices are out of date.
struct Unk_cfa610_Model {
    u8 _0[0x60];
    float32x4_t field_60[4];
    u8 _a0[0x118];
    Unk_cfa610_Joint* field_1b8;
    Unk_cfa610_Joint* field_1c0;
    u8 _1c8[0x20];
    u32* field_1e8;
    u32* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1e8, 0x1e8);

// A row times a matrix's rotation (its first three rows).
inline float32x4_t Unk_RotateRow(float32x4_t row, const float32x4_t* m) {
    float32x4_t r = vmulq_laneq_f32(m[0], row, 0);
    r = vfmaq_laneq_f32(r, m[1], row, 1);
    return vfmaq_laneq_f32(r, m[2], row, 2);
}

// The rotation of a joint's matrix in the model's space: its rows times the
// model's, both copied first.
inline void Unk_JointRotation(Unk_cfa610_Model* model, s32 index, float32x4_t* rows) {
    Unk_612f70(model, index);
    const float32x4_t* matrix = model->field_1b8[index].field_a0;
    const float32x4_t joint[3] = {matrix[0], matrix[1], matrix[2]};
    const float32x4_t by[3] = {model->field_60[0], model->field_60[1], model->field_60[2]};
    for (int i = 0; i < 3; ++i)
        rows[i] = Unk_RotateRow(joint[i], by);
}

// A matrix's rotation transposed: its last row zero.
inline void Unk_Transpose(float32x4_t* m) {
    float32x4_t a = vzip1q_f32(m[0], m[2]);
    float32x4_t c = vzip2q_f32(m[0], m[2]);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t b = vzip1q_f32(m[1], zero);
    float32x4_t d = vzip2q_f32(m[1], zero);
    m[0] = vzip1q_f32(a, b);
    m[1] = vzip2q_f32(a, b);
    m[2] = vzip1q_f32(c, d);
}
// Marks the joints that move with the joint out of date.
inline void Unk_MarkJoint(Unk_cfa610_Model* model, s32 index) {
    const Unk_cfa610_JointData* data = model->field_1b8[index].field_128;
    for (u64 i = 0; i < static_cast<u64>(model->field_1f0 - model->field_1e8); ++i)
        model->field_1e8[i] |= data->field_c8[i];
}

// Moves a joint, and marks the joints that move with it out of date.
inline void Unk_SetTranslation(Unk_cfa610_Model* model, s32 index, const Unk_65cd90_arg1& value) {
    Unk_65cd90_set(&model->field_1b8[index].field_30, &value);
    Unk_MarkJoint(model, index);
}

// Turns a joint, and marks the joints that move with it out of date.
inline void Unk_SetRotation(Unk_cfa610_Model* model, s32 index, const Unk_cfa610_Vector& rotation) {
    Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(&model->field_1b8[index].field_30),
                   reinterpret_cast<const Unk_65cd70_arg1*>(&rotation));
    Unk_MarkJoint(model, index);
}

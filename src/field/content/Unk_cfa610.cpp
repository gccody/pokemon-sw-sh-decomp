// Scope: common
// Two classes on gflib3's object that act on a model's joints each frame (vf11:
// the time step and the model), both enabled (+0x70 / +0x90) and not paused
// (+0x71 / +0x91) when made, and the type their types derive from.
//
// Unk_23e4fa0 moves the joint named "Waist" by its offset (+0x60) times the
// time step, in its parent's frame. Unk_23e5078 holds three joint indices
// (+0x60, +0x64, +0x68: -1 when made), two vectors it hands to 0x7100cfb4d0
// with them (+0x70, and +0x80: (0, 1, 0, 0) when made), and the two rotations
// that gives back (+0xa0, +0xb0: (0, 0, 0, 1) when made). Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418_Make.h"
#include "unsorted/Unk_d0c0.h"

// A vector of four floats held in a NEON register.
struct Unk_cfa610_Vector {
    float32x4_t value;
};
PKMN_SIZE_ASSERT(Unk_cfa610_Vector, 0x10);

// The rotation (0, 0, 0, 1) (src/contents/pokecamp/source/Unk_1172690.h).
extern const Unk_cfa610_Vector Unk_1f07bd0;

// The type Unk_23e4fa0's and Unk_23e5078's types derive from (and those of the
// classes after them: src/unsorted/virtual/Unk_cfc100.cpp).
// Inline (its guard and storage are weak), but its callers call it.
struct Unk_27dbd10 {
    // 0x7100cfac80
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

struct Unk_cfa610_Model;

// A joint's local transform: its translation at +0x20 (0x710065cd90 sets it).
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

// A joint of a model, 0x130 bytes: its local transform, its matrix (rows, the
// last the translation) and the model it's in.
struct Unk_cfa610_Joint {
    u8 _0[0x30];
    Unk_65cd90 field_30;
    u8 _60[0x40];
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
static inline float32x4_t Unk_Rotate(float32x4_t row, const float32x4_t* m) {
    float32x4_t r = vmulq_laneq_f32(m[0], row, 0);
    r = vfmaq_laneq_f32(r, m[1], row, 1);
    return vfmaq_laneq_f32(r, m[2], row, 2);
}

// The rotation of a joint's matrix in the model's space: its rows times the
// model's.
static inline void Unk_JointRotation(Unk_cfa610_Model* model, s32 index, float32x4_t* rows) {
    Unk_612f70(model, index);
    const float32x4_t* joint = model->field_1b8[index].field_a0;
    for (int i = 0; i < 3; ++i)
        rows[i] = Unk_Rotate(joint[i], model->field_60);
}

// Moves a joint, and marks the joints that move with it out of date.
static inline void Unk_SetTranslation(Unk_cfa610_Model* model,
                                      s32 index,
                                      const Unk_65cd90_arg1& value) {
    Unk_65cd90_set(&model->field_1b8[index].field_30, &value);
    const Unk_cfa610_JointData* data = model->field_1b8[index].field_128;
    for (u64 i = 0; i < static_cast<u64>(model->field_1f0 - model->field_1e8); ++i)
        model->field_1e8[i] |= data->field_c8[i];
}

// What 0x7100cfb4d0 gives back: two rotations.
struct Unk_cfb4d0_Result {
    Unk_cfa610_Vector field_0;
    Unk_cfa610_Vector field_10;
};
PKMN_SIZE_ASSERT(Unk_cfb4d0_Result, 0x20);

// 0x7100cfb4d0, not decompiled: three of the model's joint indices, the time
// step and the two vectors, to the two rotations.
void Unk_cfb4d0(Unk_cfa610_Model* model,
                s32 index0,
                s32 index1,
                s32 index2,
                f32 step,
                const Unk_cfa610_Vector& vector0,
                const Unk_cfa610_Vector& vector1,
                Unk_cfb4d0_Result* result);

// claims Unk_23e4fa0
class Unk_23e4fa0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dbd10::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(bool value);
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(Unk_cfa610_Model* model, f32 step);

    Unk_cfa610_Vector field_60{};
    bool field_70 = true;
    bool field_71 = false;
};
static_assert(sizeof(Unk_23e4fa0) == 0x80, "Unk_23e4fa0");
PKMN_OFFSET_ASSERT(Unk_23e4fa0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e4fa0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e4fa0, field_71, 0x71);

// What makes an Unk_23e4fa0 (its first argument isn't read).
struct Unk_cfa610_Maker {
    Unk_23e4fa0* Unk_Make(Unk_239a418_Allocator* allocator);
};

// 0x7100cfa610
Unk_23e4fa0* Unk_cfa610_Maker::Unk_Make(Unk_239a418_Allocator* allocator) {
    return Unk_Create<Unk_23e4fa0>(allocator);
}

// 0x7100cfa7e0
const Unk_239a418_Type* Unk_23e4fa0::vf_type() {
    return Unk_GetType();
}

// 0x7100cfa850
void Unk_23e4fa0::vf7(bool value) {
    field_70 = value;
}

// 0x7100cfa860
bool Unk_23e4fa0::vf8() {
    return field_70 && !field_71;
}

// 0x7100cfa880
void Unk_23e4fa0::vf9() {
    field_71 = true;
}

// 0x7100cfa890
void Unk_23e4fa0::vf10() {
    field_71 = false;
}

// 0x7100cfa8a0
// NON_MATCHING: Unk_612ef0's name has one parameter (a u64), where it takes
// the model and the name. Besides the call, the rotation's registers and the
// transpose's zips are allocated and ordered differently (the same operations).
void Unk_23e4fa0::vf11(Unk_cfa610_Model* model, f32 step) {
    if (!vf8())
        return;
    s32 index = Unk_612ef0(model, Unk_5cfaf0_Name("Waist"));
    if (index < 0)
        return;
    Unk_cfa610_Joint& joint = model->field_1b8[index];
    const Unk_cfa610_Joint& parent = model->field_1b8[joint.field_128->field_44];
    float32x4_t rows[3];
    Unk_JointRotation(parent.field_120, parent.field_128->field_40, rows);
    // The offset, from the parent's space (the rotation's transpose, its last
    // row zero).
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t a = vzip1q_f32(rows[0], rows[2]);
    float32x4_t b = vzip1q_f32(rows[1], zero);
    float32x4_t c = vzip2q_f32(rows[0], rows[2]);
    float32x4_t d = vzip2q_f32(rows[1], zero);
    float32x4_t transpose[3] = {vzip1q_f32(a, b), vzip2q_f32(a, b), vzip1q_f32(c, d)};
    float32x4_t offset = Unk_Rotate(field_60.value, transpose);
    Unk_65cd90_arg1 translation = {
        vaddq_f32(joint.field_30.field_20.value, vmulq_n_f32(offset, step))};
    Unk_SetTranslation(joint.field_120, joint.field_128->field_40, translation);
}

// The type between Unk_27dbd10's and Unk_23e5078's (its class isn't known yet).
struct Unk_27dbd30 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dbd10::Unk_GetType());
        return &type;
    }
};

// claims Unk_23e5078
class Unk_23e5078 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dbd30::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(bool value);
    virtual bool vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(Unk_cfa610_Model* model, f32 step);
    virtual void vf12(const Unk_cfa610_Vector& value);
    virtual Unk_cfa610_Vector vf13();
    virtual void vf14(u32 value);
    virtual void vf15(u32 value);
    virtual void vf16(u32 value);
    virtual u32 vf17();
    virtual u32 vf18();
    virtual u32 vf19();
    virtual void vf20(const Unk_cfa610_Vector& value);
    virtual Unk_cfa610_Vector vf21();
    virtual Unk_cfa610_Vector vf22();
    virtual Unk_cfa610_Vector vf23();

    u32 field_60 = -1;
    u32 field_64 = -1;
    u32 field_68 = -1;
    Unk_cfa610_Vector field_70{};
    Unk_cfa610_Vector field_80{{0.0f, 1.0f, 0.0f, 0.0f}};
    bool field_90 = true;
    bool field_91 = false;
    Unk_cfa610_Vector field_a0 = Unk_1f07bd0;
    Unk_cfa610_Vector field_b0 = Unk_1f07bd0;
};
static_assert(sizeof(Unk_23e5078) == 0xc0, "Unk_23e5078");
PKMN_OFFSET_ASSERT(Unk_23e5078, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e5078, field_b0, 0xb0);

// What makes an Unk_23e5078 (its first argument isn't read).
struct Unk_cfad70_Maker {
    Unk_23e5078* Unk_Make(Unk_239a418_Allocator* allocator);
};

// NON_MATCHING: the original loads the rotation (Unk_1f07bd0) once for both
// copies, after the stores before it, where this loads it again for the second
// (the first copy's store may alias it). The original's global is constant memory
// to LLVM: a record type's is only when its initializer is visible (defining it
// here with (0, 0, 0, 1) loads it once, but schedules it first). How the original
// declared it isn't known.
// 0x7100cfad70
Unk_23e5078* Unk_cfad70_Maker::Unk_Make(Unk_239a418_Allocator* allocator) {
    return Unk_Create<Unk_23e5078>(allocator);
}

// 0x7100cfafc0
const Unk_239a418_Type* Unk_23e5078::vf_type() {
    return Unk_GetType();
}

// 0x7100cfb070
void Unk_23e5078::vf7(bool value) {
    field_90 = value;
}

// 0x7100cfb080
bool Unk_23e5078::vf8() {
    return field_90 && !field_91;
}

// 0x7100cfb0a0
void Unk_23e5078::vf9() {
    field_91 = true;
}

// 0x7100cfb0b0
void Unk_23e5078::vf10() {
    field_91 = false;
}

// 0x7100cfb0c0
void Unk_23e5078::vf11(Unk_cfa610_Model* model, f32 step) {
    if (!vf8())
        return;
    Unk_cfb4d0_Result result;
    Unk_cfb4d0(model, field_60, field_64, field_68, step, field_70, field_80, &result);
    field_a0 = result.field_0;
    field_b0 = result.field_10;
}

// 0x7100cfb150
void Unk_23e5078::vf12(const Unk_cfa610_Vector& value) {
    field_70 = value;
}

// 0x7100cfb170
Unk_cfa610_Vector Unk_23e5078::vf13() {
    return field_70;
}

// 0x7100cfb180
void Unk_23e5078::vf14(u32 value) {
    field_60 = value;
}

// 0x7100cfb190
void Unk_23e5078::vf15(u32 value) {
    field_64 = value;
}

// 0x7100cfb1a0
void Unk_23e5078::vf16(u32 value) {
    field_68 = value;
}

// 0x7100cfb1b0
u32 Unk_23e5078::vf17() {
    return field_60;
}

// 0x7100cfb1c0
u32 Unk_23e5078::vf18() {
    return field_64;
}

// 0x7100cfb1d0
u32 Unk_23e5078::vf19() {
    return field_68;
}

// 0x7100cfb1e0
void Unk_23e5078::vf20(const Unk_cfa610_Vector& value) {
    field_80 = value;
}

// 0x7100cfb200
Unk_cfa610_Vector Unk_23e5078::vf21() {
    return field_80;
}

// 0x7100cfb210
Unk_cfa610_Vector Unk_23e5078::vf22() {
    return field_a0;
}

// 0x7100cfb220
Unk_cfa610_Vector Unk_23e5078::vf23() {
    return field_b0;
}

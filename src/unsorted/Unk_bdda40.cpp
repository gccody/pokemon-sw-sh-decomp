// Scope: common
// A demo command's callable: where its object goes when it is scaled about its center.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/framework.h"
#include "unsorted/Unk_TextName.h"
#include "unsorted/Unk_c02350.h"

struct Unk_cfa610_Model;
struct Unk_bdda40_JointData {
    u8 _0[0x40];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_bdda40_JointData, field_40, 0x40);
struct Unk_bdda40_Joint {
    u8 _0[0xa0];
    float32x4_t field_a0[4];
    u8 _e0[0x40];
    Unk_cfa610_Model* field_120;
    const Unk_bdda40_JointData* field_128;
};
PKMN_SIZE_ASSERT(Unk_bdda40_Joint, 0x130);
struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    Unk_bdda40_Joint* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1b8, 0x1b8);
struct Unk_239ca40 {
    u8 _0[0x350];
    Unk_cfa610_Model* field_350;
};
struct Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
template <>
Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_239ca40>& tag);
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);
void Unk_612f70(Unk_cfa610_Model* model, s32 index);

// A vector copied as a whole.
struct Unk_bdda40_Vector {
    float32x4_t field_0;
};
PKMN_SIZE_ASSERT(Unk_bdda40_Vector, 0x10);
static const Unk_bdda40_Vector Unk_bdda40_Zero = {{0.0f, 0.0f, 0.0f, 0.0f}};

struct Unk_bdda40_Self : Unk_23d4470 {
    Unk_bdda40_Vector field_350;
    Unk_bdda40_Vector field_360;
    Unk_bdda40_Vector field_370;
    Unk_bdda40_Vector field_380;
    bool field_390;
    bool field_391;
};
PKMN_OFFSET_ASSERT(Unk_bdda40_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bdda40_Self, field_391, 0x391);

inline Unk_bdda40_Joint* Unk_FindJoint(Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name) {
    s32 index = Unk_612ef0(model, name);
    if (index < 0)
        return nullptr;
    return &model->field_1b8[index];
}
// The translation of a joint's matrix, brought up to date.
inline float32x4_t Unk_JointPosition(const Unk_bdda40_Joint* joint) {
    Unk_cfa610_Model* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(model, index);
    return model->field_1b8[index].field_a0[3];
}
inline float32x4_t Unk_Vector3(f32 x, f32 y, f32 z) {
    return float32x4_t{x, y, z, 0.0f};
}
inline float32x4_t Unk_Mul(const float32x4_t& a, const float32x4_t& b) {
    return Unk_Vector3(a[0] * b[0], a[1] * b[1], a[2] * b[2]);
}
inline float32x4_t Unk_Div(const float32x4_t& a, const float32x4_t& b) {
    return Unk_Vector3(a[0] / b[0], a[1] / b[1], a[2] / b[2]);
}
inline float32x4_t Unk_Sub(const float32x4_t& a, const float32x4_t& b) {
    return Unk_Vector3(a[0] - b[0], a[1] - b[1], a[2] - b[2]);
}

// 0x7100bdda40
void Unk_bdda40(void* a0) {
    Unk_bdda40_Self* command = *static_cast<Unk_bdda40_Self**>(a0);
    command->field_350 =
        reinterpret_cast<const Unk_bdda40_Vector&>(Unk_23d4470_ObjectF8(command)->field_170);
    command->field_370 =
        reinterpret_cast<const Unk_bdda40_Vector&>(Unk_23d4470_ObjectF8(command)->field_130);
    command->field_380 = Unk_bdda40_Zero;
    const Unk_239ca40* model =
        Unk_59bee0(reinterpret_cast<Unk_27771c8*>(Unk_23d4470_ObjectA0(command).m_ptr),
                   Unk_59bee0_Tag<Unk_239ca40>());
    float32x4_t center = {};
    if (model != nullptr) {
        const Unk_bdda40_Joint* joint =
            Unk_FindJoint(model->field_350, Unk_TextName("EffCenter01").Name());
        center = joint != nullptr ? Unk_JointPosition(joint) : Unk_Vector3(0.0f, 0.0f, 0.0f);
    }
    float32x4_t to;
    if (command->field_390)
        to = Unk_Mul(command->field_350.field_0, command->field_360.field_0);
    else
        to = command->field_360.field_0;
    float32x4_t offset = Unk_Mul(Unk_Div(to, command->field_350.field_0), center);
    offset = Unk_Vector3(center[0] - offset[0], center[1] - offset[1], center[2] - offset[2]);
    command->field_380.field_0 = command->field_370.field_0 + offset;
    if (command->field_391)
        command->field_380 = Unk_bdda40_Zero;
}

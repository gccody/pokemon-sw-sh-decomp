#pragma once
// Where the joints of a Pokemon's model are, found by their names (0x7101204850, 0x710122c1c0).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "unsorted/Unk_d0c0.h"

class Unk_239ca40;
struct Unk_1204850_Owner {
    u8 _0[0x350];
    const Unk_11364d0_Model* field_350;
};
PKMN_OFFSET_ASSERT(Unk_1204850_Owner, field_350, 0x350);
// A model's matrix, in the world.
struct Unk_1204850_Placed {
    u8 _0[0x60];
    float32x4_t field_60[4];
};
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

inline const Unk_11364d0_Joint* Unk_1204850_Find(const Unk_11364d0_Model* model,
                                                 const Unk_5cfaf0_Name& name) {
    const s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(model), name);
    return index < 0 ? nullptr : &model->field_1b8[index];
}
// Where a joint is, in the world.
inline float32x4_t Unk_1204850_Transform(const float32x4_t* rows, float32x4_t v) {
    const float32x4_t x = rows[0];
    const float32x4_t y = rows[1];
    const float32x4_t z = rows[2];
    const float32x4_t place = rows[3];
    const float32x4_t sum = vfmaq_n_f32(vfmaq_n_f32(vmulq_n_f32(x, v[0]), y, v[1]), z, v[2]);
    return vaddq_f32(place, sum);
}
inline float32x4_t Unk_1204850_PlaceOf(const Unk_11364d0_Joint* joint) {
    const Unk_11364d0_Model* model = joint->field_120;
    const float32x4_t place = Unk_11364d0_JointPosition(joint);
    return Unk_1204850_Transform(reinterpret_cast<const Unk_1204850_Placed*>(model)->field_60,
                                 place);
}

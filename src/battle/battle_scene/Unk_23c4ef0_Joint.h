#pragma once
// What the battle sequence functions share of a position's object: where it is, and where the
// joints of its model are. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

class Unk_970170_Self;
struct Unk_971650_Matrix4;
struct Unk_976120_Result;
struct Unk_cfa610_Model;
Unk_976120_Result* Unk_976120(void*, void*);
void Unk_612f70(Unk_cfa610_Model*, s32);
Unk_971650_Matrix4 Unk_971650(Unk_970170_Self*, float32x4_t);
Unk_239a418* Unk_a654d0(void*, void*, void*, void*, void*, void*, void*);

// Starts what moves a value to another, a step a frame.
struct Unk_23c4ef0_Unk_a654d0 {
    Unk_239a418* Create(void* allocator,
                        const Unk_23c4ef0_Callable& set,
                        const void* from,
                        const void* to,
                        const s32& frames,
                        s32&& ease) {
        return Unk_a654d0(this, allocator, const_cast<Unk_23c4ef0_Callable*>(&set),
                          const_cast<void*>(from), const_cast<void*>(to), const_cast<s32*>(&frames),
                          &ease);
    }
};
// A position's object: what the sequences move.
struct Unk_23c4ef0_Placed {
    u8 _0[0x3c0];
    Unk_23c4ef0_Vec field_3c0;
    u8 _3d0[0x3f0 - 0x3d0];
    Unk_23c4ef0_Vec field_3f0;
    u8 _400[0x420 - 0x400];
    Unk_23c4ef0_Vec field_420;
    Unk_23c4ef0_Vec field_430;
    Unk_23c4ef0_Vec field_440;
    Unk_23c4ef0_Vec field_450;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Placed, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Placed, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Placed, field_450, 0x450);
inline Unk_23c4ef0_Placed* Unk_23c4ef0_Of(Unk_23c4ef0_Poke* poke) {
    return reinterpret_cast<Unk_23c4ef0_Placed*>(poke);
}
struct Unk_971650_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
struct Unk_976120_Result_120 {
    u8 _0[0x1b8];
    void* field_1b8;
};
struct Unk_976120_Result_128 {
    Unk_5cfaf0_Name field_0;
    u8 _20[0x40 - 0x20];
    s32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_976120_Result_128, field_40, 0x40);
struct Unk_976120_Result {
    u8 _0[0x30];
    float32x4_t field_30;
    u8 _40[0x120 - 0x40];
    Unk_976120_Result_120* field_120;
    Unk_976120_Result_128* field_128;
};
PKMN_OFFSET_ASSERT(Unk_976120_Result, field_120, 0x120);
struct Unk_971650_Joint {
    u8 _0[0xd0];
    float32x4_t field_d0;
    u8 _e0[0x50];
};
PKMN_SIZE_ASSERT(Unk_971650_Joint, 0x130);
inline Unk_976120_Result* Unk_23c4ef0_Find(Unk_23c4ef0_Poke* poke, const Unk_5cfaf0_Name& name) {
    return Unk_976120(poke, const_cast<Unk_5cfaf0_Name*>(&name));
}
// Where a joint is, in its model.
inline float32x4_t Unk_23c4ef0_JointRow(Unk_976120_Result* joint) {
    Unk_976120_Result_120* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    return static_cast<Unk_971650_Joint*>(model->field_1b8)[index].field_d0;
}
// Where a joint is.
inline float32x4_t Unk_23c4ef0_JointPos(const Unk_239a418_Ref<Unk_23c4ef0_Poke>& poke,
                                        Unk_976120_Result* joint) {
    Unk_976120_Result_120* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    return Unk_971650(reinterpret_cast<Unk_970170_Self*>(poke.m_ptr),
                      static_cast<Unk_971650_Joint*>(model->field_1b8)[index].field_d0)
        .field_30;
}
// The product of two vectors, lane by lane.
inline float32x4_t Unk_23c4ef0_Mul(float32x4_t a, float32x4_t b) {
    return Unk_23c4ef0_MakeVec(vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0),
                               vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1),
                               vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2));
}

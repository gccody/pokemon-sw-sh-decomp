// Scope: common
//
// Sets an object's vector from where a pokemon's joint is. Placeholder names: rename once the
// classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"

Unk_971650_Matrix4 Unk_972f70(Unk_970170_Self* poke);
float32x4_t Unk_970390(void* poke);
void Unk_9a5a30(void* self);
void Unk_142a480(void* self, u32 arg1);

struct Unk_9a76e0_Scene {
    u8 _0[0x540];
    Unk_239a418_Ref<Unk_239a418> field_540;
    u8 _548[0x580 - 0x548];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_580[7];
};
PKMN_OFFSET_ASSERT(Unk_9a76e0_Scene, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_9a76e0_Scene, field_580, 0x580);

struct Unk_9a76e0_Self {
    Unk_239a418_Ref<Unk_23c4ef0_Poke> GetPoke() const {
        if (field_72c == 0xff)
            return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
        return field_8->field_580[field_72c];
    }

    u8 _0[0x8];
    Unk_9a76e0_Scene* field_8;
    u8 _10[0x90 - 0x10];
    float32x4_t field_90;
    u8 _a0[0x72c - 0xa0];
    u32 field_72c;
    Unk_976120_Result* field_730;
    float32x4_t field_740;
    bool field_750;
};
PKMN_OFFSET_ASSERT(Unk_9a76e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9a76e0_Self, field_72c, 0x72c);
PKMN_OFFSET_ASSERT(Unk_9a76e0_Self, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_9a76e0_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_9a76e0_Self, field_750, 0x750);

inline float32x4_t Unk_9a76e0_Transform(const Unk_971650_Matrix4& m, float32x4_t v) {
    float32x4_t at = vmulq_laneq_f32(m.field_0, v, 0);
    at = vfmaq_laneq_f32(at, m.field_10, v, 1);
    at = vfmaq_laneq_f32(at, m.field_20, v, 2);
    return vaddq_f32(m.field_30, at);
}
inline float32x4_t Unk_9a76e0_JointPos(Unk_23c4ef0_Poke* poke, Unk_976120_Result* joint) {
    Unk_976120_Result_120* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    Unk_971650_Joint* joints = static_cast<Unk_971650_Joint*>(model->field_1b8);
    return Unk_9a76e0_Transform(Unk_972f70(reinterpret_cast<Unk_970170_Self*>(poke)),
                                joints[index].field_d0);
}

// 0x71009a76e0
void Unk_9a76e0(u64 a0) {
    Unk_9a76e0_Self* self = reinterpret_cast<Unk_9a76e0_Self*>(a0);
    if (self->field_730 == nullptr)
        return;
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke();
    float32x4_t at = Unk_9a76e0_JointPos(poke.m_ptr, self->field_730);
    if (self->field_750) {
        at = vsetq_lane_f32(vgetq_lane_f32(Unk_970390(poke.m_ptr), 0), at, 0);
        at = vsetq_lane_f32(vgetq_lane_f32(Unk_970390(poke.m_ptr), 2), at, 2);
        at = vsetq_lane_f32(0.0f, at, 3);
    }
    self->field_90 = vaddq_f32(at, self->field_740);
    Unk_9a5a30(self);
    Unk_142a480(Unk_239a418_Ref<Unk_239a418>(self->field_8->field_540.m_ptr).m_ptr, 0);
    self->field_730 = nullptr;
}

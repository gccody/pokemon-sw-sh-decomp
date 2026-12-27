// Scope: common
//
// Turns an object towards a pokemon, or towards one of its joints. Placeholder names: rename once
// the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"

float32x4_t Unk_970390(void* poke);
float32x4_t Unk_972c60(void* poke);
struct Unk_Tag {};
u32 Unk_9ac1c0(Unk_Tag, u8 a1, u8 a2);
u32 Unk_9abbe0(void* self);
u32 Unk_9abed0(void* self);
u32 Unk_9ac350(void* self);
void Unk_972af0(void* poke, u32 joint, void* out);
bool Unk_960610(void*, u32, u32);

struct Unk_9aab50_Scene {
    u8 _0[0x548];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_548[7];
    Unk_239a418_Ref<Unk_23c4ef0_Poke> field_580[7];
};
PKMN_OFFSET_ASSERT(Unk_9aab50_Scene, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_9aab50_Scene, field_580, 0x580);

struct Unk_9aab50_Self {
    u8 _0[0x8];
    Unk_9aab50_Scene* field_8;
    u8 _10[0x90 - 0x10];
    float32x4_t field_90;
    f32 field_a0;
    u8 _a4[0xc0 - 0xa4];
    bool field_c0;
    u8 _c1[0x110 - 0xc1];
    u32 field_110;
    u32 field_114;

    Unk_239a418_Ref<Unk_23c4ef0_Poke> GetFirst() const {
        if (field_110 == 0xff)
            return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
        return field_8->field_548[field_110];
    }
    Unk_239a418_Ref<Unk_23c4ef0_Poke> GetPoke() const {
        if (field_114 == 0xff)
            return Unk_239a418_Ref<Unk_23c4ef0_Poke>();
        return field_8->field_580[field_114];
    }
};
PKMN_OFFSET_ASSERT(Unk_9aab50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9aab50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9aab50_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_9aab50_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_9aab50_Self, field_114, 0x114);

// 0x71009aaa20
void Unk_9aaa20(void* a0, u32 side, u32 part, bool other) {
    Unk_9aab50_Self* self = static_cast<Unk_9aab50_Self*>(a0);
    u8 there = Unk_9abbe0(self);
    if (other)
        there = Unk_9abed0(self);
    self->field_110 = Unk_9ac1c0(Unk_Tag(), side, there);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetFirst();
    Unk_23c4ef0_Vec at = {};
    switch (part) {
        case 0:
            at.v = Unk_970390(poke.m_ptr);
            break;
        case 1:
        case 3:
            Unk_972af0(poke.m_ptr, 0xf, &at);
            break;
        case 2:
            Unk_972af0(poke.m_ptr, 6, &at);
            break;
    }
    reinterpret_cast<Unk_23c4ef0_Vec&>(self->field_90) = at;
    self->field_a0 = vgetq_lane_f32(Unk_972c60(poke.m_ptr), 1);
    if (Unk_960610(self->field_8, self->field_110, self->field_110))
        self->field_c0 = true;
}

// 0x71009aab50
void Unk_9aab50(Unk_9aab50_Self* self, u32 side, u32 part) {
    self->field_114 = Unk_9ac1c0(Unk_Tag(), side, Unk_9ac350(self));
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = self->GetPoke();
    float32x4_t at;
    switch (part) {
        case 0:
            at = Unk_970390(poke.m_ptr);
            break;
        case 1:
            if (Unk_976120_Result* joint = Unk_23c4ef0_Find(poke.m_ptr, "Waist"))
                at = Unk_23c4ef0_JointPos(poke, joint);
            break;
        case 2:
            if (Unk_976120_Result* joint = Unk_23c4ef0_Find(poke.m_ptr, "Head"))
                at = Unk_23c4ef0_JointPos(poke, joint);
            break;
        case 3:
            if (Unk_976120_Result* joint = Unk_23c4ef0_Find(poke.m_ptr, "Spine3"))
                at = Unk_23c4ef0_JointPos(poke, joint);
            break;
    }
    self->field_90 = at;
    self->field_a0 = vgetq_lane_f32(Unk_972c60(poke.m_ptr), 1);
    if (Unk_960610(self->field_8, self->field_114, self->field_114))
        self->field_c0 = true;
}

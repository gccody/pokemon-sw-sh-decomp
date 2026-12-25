// Scope: common
#include <nn/util.h>

#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

void Unk_953810(void*);
void Unk_9537b0(void*, void*);
void Unk_9538d0(void*);
void Unk_953870(void*, void*);
void Unk_953a70(void*, u32);
struct Unk_9539b0_Self;
void Unk_9539b0(Unk_9539b0_Self*, u32, float32x4_t*);
struct Unk_953c30_Self;
void Unk_953c30(Unk_953c30_Self*, u32, float32x4_t*);
void Unk_953cf0(void*, u32);
struct Unk_953eb0_Self;
void Unk_953eb0(Unk_953eb0_Self*, u32, float32x4_t*);
void Unk_953f70(void*, u32);
void Unk_9536e0(void*);
void Unk_953660(void*, void*);
bool Unk_960610(void*, u32, u32);

// Turns a vector round the y axis, by degrees.
inline float32x4_t Unk_23c4ef0_Turned(float32x4_t v, f32 degree) {
    u32 index = static_cast<s64>(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    f32 sin = sample.field_4 + sample.field_c * rest;
    f32 cos = sample.field_0 + sample.field_8 * rest;
    f32 x = vgetq_lane_f32(v, 0);
    f32 z = vgetq_lane_f32(v, 2);
    v = vsetq_lane_f32(cos * x - sin * z, v, 0);
    v = vsetq_lane_f32(sin * x + cos * z, v, 2);
    return vsetq_lane_f32(0.0f, v, 3);
}
inline void Unk_23c4ef0_Turn(float32x4_t& v, f32 degree) {
    v = Unk_23c4ef0_Turned(v, degree);
}
inline void Unk_23c4ef0_FlipX(float32x4_t& v) {
    v = vsetq_lane_f32(-vgetq_lane_f32(v, 0), v, 0);
}

// 0x7100a4c9b0
void Unk_a4c9b0(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Vec vec;
    bool reset;
    bool flip;
    s32 id;
    Unk_23c4ef0_ReadBool(seq, &reset);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &id);
    if (reset) {
        Unk_953810(owner);
        return;
    }
    u32 pos = owner->Unk_952670(id, 0);
    u32 side = owner->Unk_9606c0(id);
    if (flip && Unk_960610(owner, pos, side))
        Unk_23c4ef0_FlipX(vec.v);
    Unk_23c4ef0_Turn(vec.v, -vgetq_lane_f32(Unk_27d6e30.field_10.v, 1));
    Unk_9537b0(owner, &vec);
}

// 0x7100a534c0
void Unk_a534c0(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Vec vec;
    bool reset;
    bool flip;
    s32 id;
    Unk_23c4ef0_ReadBool(seq, &reset);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &id);
    if (reset) {
        Unk_9538d0(owner);
        return;
    }
    u32 pos = owner->Unk_952670(id, 0);
    u32 side = owner->Unk_9606c0(id);
    if (flip && Unk_960610(owner, pos, side))
        Unk_23c4ef0_FlipX(vec.v);
    Unk_23c4ef0_Turn(vec.v, -vgetq_lane_f32(Unk_27d6e30.field_10.v, 1));
    Unk_953870(owner, &vec);
}

// 0x7100a539a0
void Unk_a539a0(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Vec vec;
    bool reset;
    bool flip;
    s32 id;
    Unk_23c4ef0_ReadBool(seq, &reset);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &id);
    if (reset) {
        Unk_953a70(owner, 0xff);
        return;
    }
    u32 pos = owner->Unk_952670(id, 0);
    u32 side = owner->Unk_9606c0(id);
    if (flip && Unk_960610(owner, pos, side))
        Unk_23c4ef0_FlipX(vec.v);
    Unk_23c4ef0_Turn(vec.v, -vgetq_lane_f32(Unk_27d6e30.field_10.v, 1));
    Unk_9539b0(reinterpret_cast<Unk_9539b0_Self*>(owner), 0xff, &vec.v);
}

// 0x7100a53b50
void Unk_a53b50(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    s32 mode;
    s32 id;
    Unk_23c4ef0_Vec vec;
    Unk_23c4ef0_ReadS32(seq, &mode);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadVec(seq, &vec);
    u32 pos = owner->Unk_952670(id, 0);
    switch (mode) {
        case 2:
            if (pos != 0xff) {
                Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->field_548[pos];
                Unk_23c4ef0_Turn(vec.v, -poke.m_ptr->field_440.y);
                Unk_23c4ef0_Turn(vec.v, -vgetq_lane_f32(Unk_27d6e30.field_10.v, 1));
                Unk_953c30(reinterpret_cast<Unk_953c30_Self*>(owner), pos, &vec.v);
            }
            break;
        case 1:
            Unk_23c4ef0_Turn(vec.v, -vgetq_lane_f32(Unk_27d6e30.field_10.v, 1));
            Unk_953c30(reinterpret_cast<Unk_953c30_Self*>(owner), pos, &vec.v);
            break;
        default:
            Unk_953cf0(owner, pos);
            break;
    }
}

// 0x7100a53dd0
void Unk_a53dd0(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    s32 mode;
    s32 target;
    bool flag1;
    bool flag2;
    bool flag3;
    bool flag4;
    bool flag5;
    Unk_23c4ef0_Vec vec;
    bool flip;
    s32 id;
    Unk_23c4ef0_ReadS32(seq, &mode);
    Unk_23c4ef0_ReadS32(seq, &target);
    Unk_23c4ef0_ReadBool(seq, &flag1);
    Unk_23c4ef0_ReadBool(seq, &flag2);
    Unk_23c4ef0_ReadBool(seq, &flag3);
    Unk_23c4ef0_ReadBool(seq, &flag4);
    Unk_23c4ef0_ReadBool(seq, &flag5);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &id);
    u32 pos = owner->Unk_952670(target == 1 ? 0 : target == 2 ? 1 : -1, 0);
    if (flip) {
        u32 at = owner->Unk_952670(id, 0);
        u32 side = owner->Unk_9606c0(id);
        if (Unk_960610(owner, at, side))
            Unk_23c4ef0_FlipX(vec.v);
    }
    switch (mode) {
        case 2: {
            u32 from = target == 0 ? owner->Unk_952670(0, 0) : pos;
            if (from == 0xff)
                return;
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->field_548[from];
            Unk_23c4ef0_Turn(vec.v, -poke.m_ptr->field_440.y);
            Unk_23c4ef0_Turn(vec.v, -vgetq_lane_f32(Unk_27d6e30.field_10.v, 1));
            break;
        }
        case 1:
            Unk_23c4ef0_Turn(vec.v, -vgetq_lane_f32(Unk_27d6e30.field_10.v, 1));
            break;
        default:
            if (flag1)
                Unk_953cf0(owner, pos);
            if (flag2)
                Unk_953f70(owner, pos);
            if (flag3)
                Unk_953a70(owner, pos);
            if (flag4)
                Unk_9538d0(owner);
            if (flag5)
                Unk_9536e0(owner);
            break;
    }
    if (mode != 0) {
        if (flag1)
            Unk_953c30(reinterpret_cast<Unk_953c30_Self*>(owner), pos, &vec.v);
        if (flag2)
            Unk_953eb0(reinterpret_cast<Unk_953eb0_Self*>(owner), pos, &vec.v);
        if (flag3)
            Unk_9539b0(reinterpret_cast<Unk_9539b0_Self*>(owner), pos, &vec.v);
        if (flag4)
            Unk_953870(owner, &vec);
        if (flag5)
            Unk_953660(owner, &vec);
    }
}

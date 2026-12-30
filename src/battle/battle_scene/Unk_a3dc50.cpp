// Scope: common
// Sequence functions that scale a position's object about one of its joints, turn it to face a
// place, or turn it about a joint. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "gflib3/Unk_VectorMath.h"

void Unk_972af0(void*, u32, void*);
void Unk_962150(u64, void*, void*, void*, bool);
void Unk_9619d0(void*, u32, void*, void*);
bool Unk_960610(void*, u32, u32);
void Unk_977b70(void*, u32, void*);
struct Unk_Rotation {
    float32x4_t v;
};
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z);
struct Unk_a657f0;
struct Unk_a657f0_arg1;
void Unk_a657f0_set(const Unk_a657f0*, const Unk_a657f0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a65810_update() __attribute__((visibility("hidden")));
struct Unk_a65820;
struct Unk_a65820_arg1;
void Unk_a65820_set(const Unk_a65820*, Unk_a65820_arg1*) __attribute__((visibility("hidden")));
struct Unk_a65830;
struct Unk_a65830_arg1;
void Unk_a65830_set(const Unk_a65830*, Unk_a65830_arg1*) __attribute__((visibility("hidden")));
struct Unk_a65840;
struct Unk_a65840_arg1;
void Unk_a65840_set(const Unk_a65840*, const Unk_a65840_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a65860_update() __attribute__((visibility("hidden")));
struct Unk_a65870;
struct Unk_a65870_arg1;
void Unk_a65870_set(const Unk_a65870*, Unk_a65870_arg1*) __attribute__((visibility("hidden")));
struct Unk_a65880;
struct Unk_a65880_arg1;
void Unk_a65880_set(const Unk_a65880*, Unk_a65880_arg1*) __attribute__((visibility("hidden")));
struct Unk_a65890;
struct Unk_a65890_arg1;
void Unk_a65890_set(const Unk_a65890*, const Unk_a65890_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a658b0_update() __attribute__((visibility("hidden")));
struct Unk_a658c0;
struct Unk_a658c0_arg1;
void Unk_a658c0_set(const Unk_a658c0*, Unk_a658c0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a658d0;
struct Unk_a658d0_arg1;
void Unk_a658d0_set(const Unk_a658d0*, Unk_a658d0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a65980;
struct Unk_a65980_arg1;
void Unk_a65980_set(const Unk_a65980*, const Unk_a65980_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a659a0_update() __attribute__((visibility("hidden")));
struct Unk_a659b0;
struct Unk_a659b0_arg1;
void Unk_a659b0_set(const Unk_a659b0*, Unk_a659b0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a659c0;
struct Unk_a659c0_arg1;
void Unk_a659c0_set(const Unk_a659c0*, Unk_a659c0_arg1*) __attribute__((visibility("hidden")));
void Unk_a65bf0_update() __attribute__((visibility("hidden")));
struct Unk_a65c00;
void Unk_a65c00_set(const Unk_a65c00*, Unk_a65c00*) __attribute__((visibility("hidden")));
struct Unk_a65c10;
void Unk_a65c10_set(const Unk_a65c10*, Unk_a65c10*) __attribute__((visibility("hidden")));

// 0x7100a3dc50
void Unk_a3dc50(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 joint;
    s32 ease;
    Unk_23c4ef0_Vec vec;
    bool reset;
    bool multiply;
    bool move;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &joint);
    Unk_23c4ef0_ReadBool(seq, &reset);
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &multiply);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &move);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke(owner->field_548[pos].Get());
        Unk_23c4ef0_Vec scale = vec;
        if (multiply)
            scale.v = Unk_23c4ef0_Mul(scale.v, vld1q_f32(&poke.m_ptr->field_3f0.x));
        float32x4_t base = vld1q_f32(&poke.m_ptr->field_420.x);
        Unk_23c4ef0_Vec offset = {};
        {
            Unk_23c4ef0_Vec from;
            Unk_23c4ef0_Vec at;
            Unk_972af0(poke.m_ptr, 0x23, &from);
            Unk_972af0(poke.m_ptr, joint, &at);
            float32x4_t d = at.v - from.v;
            float32x4_t s = scale.v;
            float32x4_t o = vld1q_f32(&poke.m_ptr->field_3f0.x);
            f32 x = vgetq_lane_f32(s, 0) / vgetq_lane_f32(o, 0),
                y = vgetq_lane_f32(s, 1) / vgetq_lane_f32(o, 1),
                z = vgetq_lane_f32(s, 2) / vgetq_lane_f32(o, 2);
            offset.v = base + Unk_23c4ef0_MakeVec(vgetq_lane_f32(d, 0) - x * vgetq_lane_f32(d, 0),
                                                  vgetq_lane_f32(d, 1) - y * vgetq_lane_f32(d, 1),
                                                  vgetq_lane_f32(d, 2) - z * vgetq_lane_f32(d, 2));
        }
        Unk_23c4ef0_Vec place = Unk_23c4ef0_Of(poke.m_ptr)->field_3c0;
        if (move) {
            place.v = offset.v - base + place.v;
            offset.v = base;
        }
        if (reset)
            offset = {};
        if (frames != 0) {
            {
                Unk_23c4ef0_Callable set(&Unk_a657f0_set, &Unk_a65810_update, &Unk_a65820_set,
                                         &Unk_a65830_set,
                                         Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
                Unk_239a418_Ref<Unk_239a418> object(
                    maker.Create(owner->field_d8, set, &Unk_23c4ef0_Of(poke.m_ptr)->field_3f0,
                                 &scale, frames, s32(ease)));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            }
            {
                Unk_23c4ef0_Callable set(&Unk_a65840_set, &Unk_a65860_update, &Unk_a65870_set,
                                         &Unk_a65880_set,
                                         Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
                Unk_239a418_Ref<Unk_239a418> object(
                    maker.Create(owner->field_d8, set, &Unk_23c4ef0_Of(poke.m_ptr)->field_420,
                                 &offset, frames, s32(ease)));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            }
            if (move) {
                Unk_23c4ef0_Callable set(&Unk_a65890_set, &Unk_a658b0_update, &Unk_a658c0_set,
                                         &Unk_a658d0_set,
                                         Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
                Unk_239a418_Ref<Unk_239a418> object(
                    maker.Create(owner->field_d8, set, &Unk_23c4ef0_Of(poke.m_ptr)->field_3c0,
                                 &place, frames, s32(ease)));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            }
        } else {
            Unk_23c4ef0_Of(poke.m_ptr)->field_3f0 = scale;
            Unk_23c4ef0_Of(poke.m_ptr)->field_3c0 = place;
            Unk_23c4ef0_Of(poke.m_ptr)->field_420 = offset;
        }
    }
}

// 0x7100a3e7c0
void Unk_a3e7c0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 target;
    s32 ease;
    f32 angle;
    bool turn;
    bool flip;
    Unk_23c4ef0_Vec offset;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &target);
    Unk_23c4ef0_ReadVec(seq, &offset);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadF32(seq, &angle);
    Unk_23c4ef0_ReadS32(seq, &ease);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    Unk_23c4ef0_Vec place;
    Unk_23c4ef0_Vec rotation;
    Unk_9619d0(owner, target, &place, &rotation);
    u32 first = owner->Unk_952670(target == 1 || target == 2 ? 2 : 0, 0);
    if (flip && Unk_960610(owner, first, first))
        Unk_23c4ef0_FlipX(offset.v);
    if (turn)
        Unk_23c4ef0_Turn(offset.v, -vgetq_lane_f32(rotation.v, 1));
    place.v = place.v + offset.v;
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke(owner->field_548[pos].Get());
        Unk_23c4ef0_Vec to = {};
        Unk_23c4ef0_Vec from = Unk_23c4ef0_Of(poke.m_ptr)->field_440;
        Unk_962150(reinterpret_cast<u64>(owner), &Unk_23c4ef0_Of(poke.m_ptr)->field_3c0, &place,
                   &to, false);
        to.v = vsetq_lane_f32(vgetq_lane_f32(to.v, 1) + angle, to.v, 1);
        if (vgetq_lane_f32(to.v, 1) - vgetq_lane_f32(from.v, 1) > 180.0f)
            to.v = vsetq_lane_f32(vgetq_lane_f32(to.v, 1) - 360.0f, to.v, 1);
        if (vgetq_lane_f32(to.v, 1) - vgetq_lane_f32(from.v, 1) < -180.0f)
            to.v = vsetq_lane_f32(vgetq_lane_f32(to.v, 1) + 360.0f, to.v, 1);
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a65980_set, &Unk_a659a0_update, &Unk_a659b0_set,
                                     &Unk_a659c0_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
            Unk_239a418_Ref<Unk_239a418> object(
                maker.Create(owner->field_d8, set, &from, &to, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke.m_ptr)->field_440 = to;
        }
    }
}

// The rotation by three angles in degrees.
inline Unk_Rotation Unk_a659d0_Rotate(float32x4_t degrees) {
    const f32 scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    f32 x = scale * vgetq_lane_f32(degrees, 0);
    f32 y = scale * vgetq_lane_f32(degrees, 1);
    f32 z = scale * vgetq_lane_f32(degrees, 2);
    return Unk_972c70(y, x, z);
}

// What the callable that turns a position's object about a joint captures.
struct Unk_a659d0 {
    Unk_23c4ef0_Poke* field_0;
    s32 field_8;
};
void Unk_a659d0_set(const Unk_a659d0* self, const Unk_23c4ef0_Vec* angles)
    __attribute__((visibility("hidden")));

// 0x7100a659d0: turns it by the angles, and moves it so that the joint stays where it is.
void Unk_a659d0_set(const Unk_a659d0* self, const Unk_23c4ef0_Vec* angles) {
    Unk_23c4ef0_Vec from;
    Unk_23c4ef0_Vec at;
    Unk_977b70(self->field_0, 0x23, &from);
    Unk_977b70(self->field_0, self->field_8, &at);
    float32x4_t way = from.v - at.v;
    float32x4_t a = vld1q_f32(&self->field_0->field_3f0.x), b = self->field_0->field_400;
    f32 x = vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0);
    f32 y = vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1);
    f32 z = vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2);
    x *= vgetq_lane_f32(way, 0);
    y *= vgetq_lane_f32(way, 1);
    z *= vgetq_lane_f32(way, 2);
    float32x4_t before = vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
    float32x4_t offset = Unk_23c4ef0_MakeVec(x, y, z);
    Unk_Rotation rotation = Unk_a659d0_Rotate(angles->v);
    Unk_23c4ef0_Of(self->field_0)->field_430.v = Unk_Rotate(before, rotation.v) - offset;
    Unk_23c4ef0_Of(self->field_0)->field_440 = *angles;
}

// 0x7100a3ec20
void Unk_a3ec20(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 joint;
    s32 ease;
    Unk_23c4ef0_Vec angles;
    bool add;
    bool flip;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &joint);
    Unk_23c4ef0_ReadVec(seq, &angles);
    Unk_23c4ef0_ReadBool(seq, &add);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &ease);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        u32 side = owner->Unk_9606c0(id);
        Unk_239a418_Ref<Unk_239a418> held = owner->field_548[pos];
        Unk_23c4ef0_Poke* poke = static_cast<Unk_23c4ef0_Poke*>(held.m_ptr);
        Unk_23c4ef0_Vec to = angles;
        if (add) {
            if (flip && Unk_960610(owner, pos, side))
                to.v = -to.v;
            to.v = to.v + vld1q_f32(&poke->field_440.x);
        }
        if (frames == 0) {
            Unk_23c4ef0_Vec from;
            Unk_23c4ef0_Vec at;
            Unk_977b70(poke, 0x23, &from);
            Unk_977b70(poke, joint, &at);
            float32x4_t way = from.v - at.v;
            float32x4_t a = vld1q_f32(&poke->field_3f0.x), b = poke->field_400;
            f32 x = vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0);
            f32 y = vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1);
            f32 z = vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2);
            x *= vgetq_lane_f32(way, 0);
            y *= vgetq_lane_f32(way, 1);
            z *= vgetq_lane_f32(way, 2);
            float32x4_t before = vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
            float32x4_t offset = Unk_23c4ef0_MakeVec(x, y, z);
            Unk_Rotation rotation = Unk_a659d0_Rotate(to.v);
            Unk_23c4ef0_Of(poke)->field_430.v = Unk_Rotate(before, rotation.v) - offset;
            Unk_23c4ef0_Of(poke)->field_440 = to;
        } else {
            Unk_23c4ef0_Callable set(&Unk_a659d0_set, &Unk_a65bf0_update, &Unk_a65c00_set,
                                     &Unk_a65c10_set, Unk_a659d0{poke, joint});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(
                owner->field_d8, set, &Unk_23c4ef0_Of(poke)->field_440, &to, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        }
    }
}

// Scope: common
// Sequence functions that place a position's object by a joint, or by where another one is.
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"

void Unk_961fd0(void*, void*, u32, u32, void*, bool);
void Unk_972af0(void*, u32, void*);
struct Unk_a6bb60;
struct Unk_a6bb60_arg1;
void Unk_a6bb60_set(const Unk_a6bb60*, const Unk_a6bb60_arg1*)
    __attribute__((visibility("hidden")));
struct Unk_a6bb90;
struct Unk_a6bb90_arg1;
void Unk_a6bb90_set(const Unk_a6bb90*, Unk_a6bb90_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6bba0;
struct Unk_a6bba0_arg1;
void Unk_a6bba0_set(const Unk_a6bba0*, Unk_a6bba0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6bb80_update() __attribute__((visibility("hidden")));
struct Unk_a6c2e0;
struct Unk_a6c2e0_arg1;
void Unk_a6c2e0_set(const Unk_a6c2e0*, const Unk_a6c2e0_arg1*)
    __attribute__((visibility("hidden")));
struct Unk_a6c310;
struct Unk_a6c310_arg1;
void Unk_a6c310_set(const Unk_a6c310*, Unk_a6c310_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6c320;
struct Unk_a6c320_arg1;
void Unk_a6c320_set(const Unk_a6c320*, Unk_a6c320_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c300_update() __attribute__((visibility("hidden")));
struct Unk_a6c330;
struct Unk_a6c330_arg1;
void Unk_a6c330_set(const Unk_a6c330*, const Unk_a6c330_arg1*)
    __attribute__((visibility("hidden")));
struct Unk_a6c360;
struct Unk_a6c360_arg1;
void Unk_a6c360_set(const Unk_a6c360*, Unk_a6c360_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6c370;
struct Unk_a6c370_arg1;
void Unk_a6c370_set(const Unk_a6c370*, Unk_a6c370_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c350_update() __attribute__((visibility("hidden")));
struct Unk_a6c380;
struct Unk_a6c380_arg1;
void Unk_a6c380_set(const Unk_a6c380*, const Unk_a6c380_arg1*)
    __attribute__((visibility("hidden")));
struct Unk_a6c3b0;
struct Unk_a6c3b0_arg1;
void Unk_a6c3b0_set(const Unk_a6c3b0*, Unk_a6c3b0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6c3c0;
struct Unk_a6c3c0_arg1;
void Unk_a6c3c0_set(const Unk_a6c3c0*, Unk_a6c3c0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c3a0_update() __attribute__((visibility("hidden")));
struct Unk_a6c3d0;
struct Unk_a6c3d0_arg1;
void Unk_a6c3d0_set(const Unk_a6c3d0*, const Unk_a6c3d0_arg1*)
    __attribute__((visibility("hidden")));
struct Unk_a6c400;
struct Unk_a6c400_arg1;
void Unk_a6c400_set(const Unk_a6c400*, Unk_a6c400_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6c410;
struct Unk_a6c410_arg1;
void Unk_a6c410_set(const Unk_a6c410*, Unk_a6c410_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c3f0_update() __attribute__((visibility("hidden")));

// 0x7100a5c190
void Unk_a5c190(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 target_id;
    char name[0x20];
    char target_name[0x20];
    Unk_23c4ef0_Vec offset;
    bool turn;
    bool arg6;
    s32 ease;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadS32(seq, &target_id);
    Unk_140bcf0(seq, target_name, sizeof(target_name), 1);
    Unk_23c4ef0_ReadVec(seq, &offset);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadBool(seq, &arg6);
    Unk_23c4ef0_ReadS32(seq, &ease);
    s32 count = 1;
    if (id == 10)
        count = owner->Unk_9526f0(true);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> target = owner->Unk_961f10(target_id, 0);
    if (!target.m_ptr)
        return;
    Unk_976120_Result* target_joint = Unk_23c4ef0_Find(target.m_ptr, target_name);
    if (!target_joint)
        return;
    Unk_23c4ef0_Vec to = {Unk_23c4ef0_JointPos(target, target_joint) + offset.v};
    for (s32 i = 0; i < count; i++) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961f10(id, i);
        if (!poke.m_ptr)
            continue;
        Unk_976120_Result* joint = Unk_23c4ef0_Find(poke.m_ptr, name);
        if (joint) {
            float32x4_t place = Unk_23c4ef0_JointRow(joint);
            to.v = to.v - place;
        }
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a6bb60_set, &Unk_a6bb80_update, &Unk_a6bb90_set,
                                     &Unk_a6bba0_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(owner->field_d8, set,
                                                             &Unk_23c4ef0_Of(poke.m_ptr)->field_3c0,
                                                             &to, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke.m_ptr)->field_3c0 = to;
        }
        if (turn)
            Unk_23c4ef0_Of(poke.m_ptr)->field_440 = Unk_23c4ef0_Of(target.m_ptr)->field_440;
    }
}

inline float32x4_t Unk_23c4ef0_Mul(float32x4_t a, float32x4_t b) {
    return Unk_23c4ef0_MakeVec(vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0),
                               vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1),
                               vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2));
}

// 0x7100a618a0
void Unk_a618a0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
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
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961020(pos);
        if (!poke.m_ptr)
            continue;
        Unk_23c4ef0_Vec scale = vec;
        if (multiply)
            scale.v = Unk_23c4ef0_Mul(scale.v, Unk_23c4ef0_Of(poke.m_ptr)->field_3f0.v);
        float32x4_t base = Unk_23c4ef0_Of(poke.m_ptr)->field_420.v;
        Unk_23c4ef0_Vec offset = {};
        {
            Unk_23c4ef0_Vec from;
            Unk_23c4ef0_Vec at;
            Unk_972af0(poke.m_ptr, 0x23, &from);
            Unk_972af0(poke.m_ptr, joint, &at);
            float32x4_t d = at.v - from.v;
            float32x4_t s = scale.v;
            float32x4_t o = Unk_23c4ef0_Of(poke.m_ptr)->field_3f0.v;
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
                Unk_23c4ef0_Callable set(&Unk_a6c2e0_set, &Unk_a6c300_update, &Unk_a6c310_set,
                                         &Unk_a6c320_set,
                                         Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
                Unk_239a418_Ref<Unk_239a418> object(
                    maker.Create(owner->field_d8, set, &Unk_23c4ef0_Of(poke.m_ptr)->field_3f0,
                                 &scale, frames, s32(ease)));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            }
            {
                Unk_23c4ef0_Callable set(&Unk_a6c330_set, &Unk_a6c350_update, &Unk_a6c360_set,
                                         &Unk_a6c370_set,
                                         Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
                Unk_239a418_Ref<Unk_239a418> object(
                    maker.Create(owner->field_d8, set, &Unk_23c4ef0_Of(poke.m_ptr)->field_420,
                                 &offset, frames, s32(ease)));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            }
            if (move) {
                Unk_23c4ef0_Callable set(&Unk_a6c380_set, &Unk_a6c3a0_update, &Unk_a6c3b0_set,
                                         &Unk_a6c3c0_set,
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

// 0x7100a61e80
void Unk_a61e80(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 target;
    s32 arg3;
    s32 ease;
    f32 angle;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &target);
    Unk_23c4ef0_ReadS32(seq, &arg3);
    Unk_23c4ef0_ReadF32(seq, &angle);
    Unk_23c4ef0_ReadS32(seq, &ease);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    u32 target_pos = owner->Unk_952670(target, 0);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961020(pos);
        if (!poke.m_ptr)
            continue;
        Unk_23c4ef0_Vec to = Unk_23c4ef0_Of(poke.m_ptr)->field_440;
        Unk_961fd0(owner, &Unk_23c4ef0_Of(poke.m_ptr)->field_3c0, target_pos, arg3, &to, false);
        to.v = vsetq_lane_f32(vgetq_lane_f32(to.v, 1) + angle, to.v, 1);
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a6c3d0_set, &Unk_a6c3f0_update, &Unk_a6c400_set,
                                     &Unk_a6c410_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(owner->field_d8, set,
                                                             &Unk_23c4ef0_Of(poke.m_ptr)->field_440,
                                                             &to, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke.m_ptr)->field_440 = to;
        }
    }
}

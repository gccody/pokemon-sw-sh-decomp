// Scope: common
//
// Functions of the battle sequence that move the scene's cameras (0: the one at +0x4a8, 1: the one
// at +0x4c8). Placeholder names: rename once the classes are known.
#include <nn/util.h>

#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "battle/battle_scene/Unk_9901f0.h"

bool Unk_960610(void*, u32, u32);
void Unk_961fd0(void*, void*, u32, u32, void*, bool);
f32 Unk_962230(f32 y, f32 x);
void Unk_9619d0(void* owner, u32 place, void* pos, void* rot);
void Unk_960730(void*, void*, void*, void*, void*, u32);
void Unk_960bc0(void*, void*, void*, void*, void*, u32);

inline Unk_9a71a0* Unk_23c4ef0_Camera(Unk_23c4ef0_Owner* owner, u32 kind) {
    return reinterpret_cast<Unk_9a71a0*>(kind == 1 ? owner->field_4c8 : owner->field_4a8);
}
inline f32 Unk_23c4ef0_Radian(f32 degree) {
    return nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degree;
}

// 0x7100a3a270
void Unk_a3a270(void* seq, void* self, void* cmd, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    s32 angle;
    s32 arg;
    s32 flip;
    s32 id;
    s32 ease;
    Unk_23c4ef0_ReadS32(seq, &angle);
    Unk_23c4ef0_ReadS32(seq, &arg);
    Unk_23c4ef0_ReadS32(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    if (flip != 0) {
        u32 pos = owner->Unk_952670(id, 0);
        if (!Unk_960610(owner, pos, pos))
            angle = -angle;
    }
    Unk_23c4ef0_Vec position = camera->field_30;
    Unk_23c4ef0_Vec target = camera->field_40;
    Unk_239a418_Ref<Unk_239a418> object(Unk_23c4ef0_Make<Unk_23c3450>(
        static_cast<Unk_239a418_Allocator*>(owner->field_d8), camera, &position, &target,
        Unk_23c4ef0_Radian(angle), frames, static_cast<u32>(ease)));
    Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
    list.m_ptr->Unk_142a660(object, 0x40);
}

// 0x7100a3a4f0
void Unk_a3a4f0(void* seq, void* self, void* cmd, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    s32 angle;
    s32 arg;
    s32 flip;
    s32 id;
    s32 ease;
    Unk_23c4ef0_ReadS32(seq, &angle);
    Unk_23c4ef0_ReadS32(seq, &arg);
    Unk_23c4ef0_ReadS32(seq, &flip);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    if (flip != 0) {
        u32 pos = owner->Unk_952670(id, 0);
        if (!Unk_960610(owner, pos, pos))
            angle = -angle;
    }
    Unk_23c4ef0_Vec position = camera->field_30;
    Unk_23c4ef0_Vec target = camera->field_40;
    Unk_239a418_Ref<Unk_239a418> object(Unk_23c4ef0_Make<Unk_23c3398>(
        static_cast<Unk_239a418_Allocator*>(owner->field_d8), camera, &position, &target,
        Unk_23c4ef0_Radian(angle), frames, static_cast<u32>(ease)));
    Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
    list.m_ptr->Unk_142a660(object, 0x40);
}

// Between two vectors.
inline float32x4_t Unk_960730_Mix(float32x4_t from, float32x4_t to, f32 rate) {
    return from + (to - from) * rate;
}
// A vector's x, y and z where they're used, another's where they aren't.
inline float32x4_t Unk_960730_Masked(float32x4_t base,
                                     float32x4_t v,
                                     const Unk_23c4ef0_Params& axes) {
    if (axes.field_2d)
        base = vsetq_lane_f32(vgetq_lane_f32(v, 0), base, 0);
    if (axes.field_2e)
        base = vsetq_lane_f32(vgetq_lane_f32(v, 1), base, 1);
    if (axes.field_2f) {
        base = vsetq_lane_f32(vgetq_lane_f32(v, 2), base, 2);
        base = vsetq_lane_f32(0.0f, base, 3);
    }
    return base;
}

// 0x7100a39390
void Unk_a39390(void* seq, void* self, void* cmd, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    Unk_23c4ef0_Params info;
    Unk_23c4ef0_Vec from;
    Unk_23c4ef0_Vec at;
    f32 value;
    s32 id;
    s32 ease;
    bool axes1[3];
    bool axes2[3];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &info.field_8);
    Unk_23c4ef0_ReadVec(seq, &from);
    Unk_23c4ef0_ReadVec(seq, &at);
    Unk_23c4ef0_ReadF32(seq, &value);
    Unk_23c4ef0_ReadS32(seq, &info.field_20);
    Unk_23c4ef0_ReadBool(seq, &info.field_28);
    Unk_23c4ef0_ReadBool(seq, &info.field_29);
    info.field_2a = false;
    Unk_23c4ef0_ReadBool(seq, &info.field_2b);
    Unk_23c4ef0_ReadBool(seq, &info.field_2c);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &axes1[0]);
    Unk_23c4ef0_ReadBool(seq, &axes1[1]);
    Unk_23c4ef0_ReadBool(seq, &axes1[2]);
    Unk_23c4ef0_ReadBool(seq, &axes2[0]);
    Unk_23c4ef0_ReadBool(seq, &axes2[1]);
    Unk_23c4ef0_ReadBool(seq, &axes2[2]);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    info.field_0 = owner->Unk_952670(id, 0);
    info.field_4 = owner->Unk_9606c0(id);
    Unk_23c4ef0_Vec position;
    Unk_23c4ef0_Vec target;
    Unk_23c4ef0_Vec out1;
    Unk_23c4ef0_Vec out2;
    info.field_10 = from;
    info.field_2e = axes1[1];
    info.field_2d = axes1[0];
    info.field_2f = axes1[2];
    Unk_960730(owner, &info, &position, &out1, &out2, 1);
    position.v = Unk_960730_Masked(camera->field_30.v, position.v, info);
    info.field_10 = at;
    info.field_2d = axes2[0];
    info.field_2e = axes2[1];
    info.field_2f = axes2[2];
    Unk_960730(owner, &info, &target, &out1, &out2, 1);
    target.v = Unk_960730_Masked(camera->field_40.v, target.v, info);
    if (info.field_20 != 100) {
        position.v = Unk_960730_Mix(camera->field_30.v, position.v, info.field_20 * 0.01f);
        target.v = Unk_960730_Mix(camera->field_40.v, target.v, info.field_20 * 0.01f);
    }
    if (frames == 0) {
        Unk_9a71a0_set(camera, reinterpret_cast<const Unk_9a71a0_arg1*>(&position),
                       reinterpret_cast<const Unk_9a71a0_arg2*>(&target));
        if (value != 0.0f)
            Unk_9a7240_set(reinterpret_cast<Unk_9a7240*>(camera), value);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(Unk_23c4ef0_Make<Unk_23c32e0>(
            static_cast<Unk_239a418_Allocator*>(owner->field_d8), camera, &position, &target,
            value != 0.0f ? static_cast<f32>(value) : camera->field_54, frames,
            static_cast<u32>(ease)));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a39eb0
void Unk_a39eb0(void* seq, void* self, void* cmd, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    Unk_23c4ef0_Vec position;
    Unk_23c4ef0_Vec target;
    f32 value;
    s32 place;
    s32 ease;
    bool flip;
    bool turn;
    Unk_23c4ef0_ReadS32(seq, &place);
    Unk_23c4ef0_ReadVec(seq, &position);
    Unk_23c4ef0_ReadVec(seq, &target);
    Unk_23c4ef0_ReadF32(seq, &value);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    Unk_23c4ef0_Vec pos;
    Unk_23c4ef0_Vec rot;
    Unk_9619d0(owner, place, &pos, &rot);
    u32 side = owner->Unk_952670(place == 1 || place == 2 ? 2 : 0, 0);
    if (flip && Unk_960610(owner, side, side)) {
        Unk_23c4ef0_FlipX(position.v);
        Unk_23c4ef0_FlipX(target.v);
    }
    if (turn) {
        Unk_23c4ef0_Turn(position.v, -vgetq_lane_f32(rot.v, 1));
        Unk_23c4ef0_Turn(target.v, -vgetq_lane_f32(rot.v, 1));
    }
    position.v = position.v + pos.v;
    target.v = pos.v + target.v;
    if (frames == 0) {
        Unk_9a71a0_set(camera, reinterpret_cast<const Unk_9a71a0_arg1*>(&position),
                       reinterpret_cast<const Unk_9a71a0_arg2*>(&target));
        if (value != 0.0f)
            Unk_9a7240_set(reinterpret_cast<Unk_9a7240*>(camera), value);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(Unk_23c4ef0_Make<Unk_23c32e0>(
            static_cast<Unk_239a418_Allocator*>(owner->field_d8), camera, &position, &target,
            value != 0.0f ? static_cast<f32>(value) : camera->field_54, frames,
            static_cast<u32>(ease)));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a626b0
void Unk_a626b0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Params info;
    Unk_23c4ef0_Vec from;
    Unk_23c4ef0_Vec at;
    f32 value;
    s32 id;
    s32 ease;
    bool axes1[3];
    bool axes2[3];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &info.field_8);
    Unk_23c4ef0_ReadVec(seq, &from);
    Unk_23c4ef0_ReadVec(seq, &at);
    Unk_23c4ef0_ReadF32(seq, &value);
    Unk_23c4ef0_ReadS32(seq, &info.field_20);
    Unk_23c4ef0_ReadBool(seq, &info.field_28);
    Unk_23c4ef0_ReadBool(seq, &info.field_29);
    info.field_2a = false;
    Unk_23c4ef0_ReadBool(seq, &info.field_2b);
    Unk_23c4ef0_ReadBool(seq, &info.field_2c);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &axes1[0]);
    Unk_23c4ef0_ReadBool(seq, &axes1[1]);
    Unk_23c4ef0_ReadBool(seq, &axes1[2]);
    Unk_23c4ef0_ReadBool(seq, &axes2[0]);
    Unk_23c4ef0_ReadBool(seq, &axes2[1]);
    Unk_23c4ef0_ReadBool(seq, &axes2[2]);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, 0);
    info.field_0 = owner->Unk_952670(id, 0);
    info.field_4 = owner->Unk_9606c0(id);
    Unk_23c4ef0_Vec position;
    Unk_23c4ef0_Vec target;
    Unk_23c4ef0_Vec out1;
    Unk_23c4ef0_Vec out2;
    info.field_10 = from;
    info.field_2e = axes1[1];
    info.field_2d = axes1[0];
    info.field_2f = axes1[2];
    Unk_960bc0(owner, &info, &position, &out1, &out2, 1);
    position.v = Unk_960730_Masked(camera->field_30.v, position.v, info);
    info.field_10 = at;
    info.field_2d = axes2[0];
    info.field_2e = axes2[1];
    info.field_2f = axes2[2];
    Unk_960bc0(owner, &info, &target, &out1, &out2, 1);
    target.v = Unk_960730_Masked(camera->field_40.v, target.v, info);
    if (info.field_20 != 100) {
        position.v = Unk_960730_Mix(camera->field_30.v, position.v, info.field_20 * 0.01f);
        target.v = Unk_960730_Mix(camera->field_40.v, target.v, info.field_20 * 0.01f);
    }
    if (frames == 0) {
        Unk_9a71a0_set(camera, reinterpret_cast<const Unk_9a71a0_arg1*>(&position),
                       reinterpret_cast<const Unk_9a71a0_arg2*>(&target));
        if (value != 0.0f)
            Unk_9a7240_set(reinterpret_cast<Unk_9a7240*>(camera), value);
    } else {
        Unk_239a418_Ref<Unk_239a418> object(Unk_23c4ef0_Make<Unk_23c32e0>(
            static_cast<Unk_239a418_Allocator*>(owner->field_d8), camera, &position, &target,
            value != 0.0f ? static_cast<f32>(value) : camera->field_54, frames,
            static_cast<u32>(ease)));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a3a770
void Unk_a3a770(void* seq, void* self, void* cmd, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    s32 id;
    s32 ease;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    u32 pos = owner->Unk_952670(id, 0);
    Unk_23c4ef0_Vec to = {};
    Unk_23c4ef0_Vec position = camera->field_30;
    Unk_23c4ef0_Vec target = camera->field_40;
    Unk_961fd0(owner, &position, pos, 0, &to, false);
    float32x4_t delta = target.v - position.v;
    f32 turn = Unk_962230(vgetq_lane_f32(delta, 0), vgetq_lane_f32(delta, 2));
    f32 diff = vgetq_lane_f32(to.v, 1) - turn;
    static const f32 kBase[2] = {-0.0f, -360.0f};
    f32 wrapped = kBase[diff < -180.0f] - diff;
    f32 angle = wrapped < -180.0f ? wrapped + 360.0f : wrapped;
    Unk_239a418_Ref<Unk_239a418> object(Unk_23c4ef0_Make<Unk_23c3398>(
        static_cast<Unk_239a418_Allocator*>(owner->field_d8), camera, &position, &target,
        Unk_23c4ef0_Radian(angle), frames, static_cast<u32>(ease)));
    Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
    list.m_ptr->Unk_142a660(object, 0x40);
}

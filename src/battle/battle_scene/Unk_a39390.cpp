// Scope: common
//
// Functions of the battle sequence that move the scene's cameras (0: the one at +0x4a8, 1: the one
// at +0x4c8). Placeholder names: rename once the classes are known.
#include <nn/util.h>
#include <stdio.h>

#include "battle/battle_scene/Unk_23c4ef0_Joint.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "battle/battle_scene/Unk_9901f0.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_f67230.h"

bool Unk_960610(void*, u32, u32);
void Unk_961fd0(void*, void*, u32, u32, void*, bool);
f32 Unk_962230(f32 y, f32 x);
void Unk_9619d0(void* owner, u32 place, void* pos, void* rot);
void Unk_960730(void*, void*, void*, void*, void*, u32);
Unk_971650_Matrix4 Unk_972f70(Unk_970170_Self* poke);
void Unk_140bcf0(void* seq, void* out, s32 size, u32 advance);
struct Unk_a64fe0;
struct Unk_9a71e0_arg1;
void Unk_a64fe0_set(const Unk_a64fe0*, const Unk_9a71e0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a64ff0_update() __attribute__((visibility("hidden")));
struct Unk_a65000;
struct Unk_a65000_arg1;
void Unk_a65000_set(const Unk_a65000*, Unk_a65000_arg1*) __attribute__((visibility("hidden")));
struct Unk_a65010;
struct Unk_a65010_arg1;
void Unk_a65010_set(const Unk_a65010*, Unk_a65010_arg1*) __attribute__((visibility("hidden")));
void Unk_a65020(void*) __attribute__((visibility("hidden")));
void Unk_a65030_update() __attribute__((visibility("hidden")));
struct Unk_a65040;
struct Unk_a65040_arg1;
void Unk_a65040_set(const Unk_a65040*, Unk_a65040_arg1*) __attribute__((visibility("hidden")));
struct Unk_a65050;
struct Unk_a65050_arg1;
void Unk_a65050_set(const Unk_a65050*, Unk_a65050_arg1*) __attribute__((visibility("hidden")));
f32 Unk_a65280(u64, void*) __attribute__((visibility("hidden")));
void Unk_a65290_update() __attribute__((visibility("hidden")));
struct Unk_a652a0;
struct Unk_a652a0_arg1;
void Unk_a652a0_set(const Unk_a652a0*, Unk_a652a0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a652b0;
struct Unk_a652b0_arg1;
void Unk_a652b0_set(const Unk_a652b0*, Unk_a652b0_arg1*) __attribute__((visibility("hidden")));
void Unk_a652c0(void*) __attribute__((visibility("hidden")));
void Unk_a652d0_update() __attribute__((visibility("hidden")));
struct Unk_a652e0;
struct Unk_a652e0_arg1;
void Unk_a652e0_set(const Unk_a652e0*, Unk_a652e0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a652f0;
struct Unk_a652f0_arg1;
void Unk_a652f0_set(const Unk_a652f0*, Unk_a652f0_arg1*) __attribute__((visibility("hidden")));
float32x4_t Unk_970390(void* poke);
struct Unk_97ad20;
u8 Unk_97ad20_call(const Unk_97ad20* self);
struct Unk_9a76b0;
struct Unk_9a76b0_arg3;
void Unk_9a76b0_set(Unk_9a76b0* self, u32 value, u64 arg2, const Unk_9a76b0_arg3* arg3, bool arg4);
struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& name);
Unk_23f4660_Name Unk_946300(const char* path);
struct Unk_9a72c0;
void Unk_9a72c0_call(Unk_9a72c0* self, void* value);
void Unk_9a7470(void* self, void* name);
void* Unk_c1f6d0(void* self, const Unk_23f4660_Name* name);
void* Unk_c1f790(void* self, const Unk_23f4660_Name* name);
void Unk_961cc0(void* owner, void* pos, void* rot, u32 place, bool other);
void Unk_960bc0(void*, void*, void*, void*, void*, u32);

// One of the scene's two cameras.
inline Unk_9a71a0* Unk_23c4ef0_Camera(Unk_23c4ef0_Owner* owner, u32 kind) {
    auto camera = kind == 1 ? &Unk_23c4ef0_Owner::field_4c8 : &Unk_23c4ef0_Owner::field_4a8;
    return reinterpret_cast<Unk_9a71a0*>(owner->*camera);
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

// 0x7100a38ab0
void Unk_a38ab0(void* seq, void* self, void* cmd, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    Unk_23c4ef0_Vec from;
    Unk_23c4ef0_Vec at;
    f32 value;
    s32 ease;
    bool add;
    bool axes1[3];
    bool axes2[3];
    Unk_23c4ef0_ReadVec(seq, &from);
    Unk_23c4ef0_ReadVec(seq, &at);
    Unk_23c4ef0_ReadF32(seq, &value);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &add);
    Unk_23c4ef0_ReadBool(seq, &axes1[0]);
    Unk_23c4ef0_ReadBool(seq, &axes1[1]);
    Unk_23c4ef0_ReadBool(seq, &axes1[2]);
    Unk_23c4ef0_ReadBool(seq, &axes2[0]);
    Unk_23c4ef0_ReadBool(seq, &axes2[1]);
    Unk_23c4ef0_ReadBool(seq, &axes2[2]);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    if (add) {
        from.v = from.v + camera->field_30.v;
        at.v = at.v + camera->field_40.v;
    }
    Unk_23c4ef0_Vec position = camera->field_30;
    Unk_23c4ef0_Vec target = camera->field_40;
    if (axes1[0])
        position.v = vsetq_lane_f32(vgetq_lane_f32(from.v, 0), position.v, 0);
    if (axes1[1])
        position.v = vsetq_lane_f32(vgetq_lane_f32(from.v, 1), position.v, 1);
    if (axes1[2])
        position.v =
            vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(from.v, 2), position.v, 2), 3);
    if (axes2[0])
        target.v = vsetq_lane_f32(vgetq_lane_f32(at.v, 0), target.v, 0);
    if (axes2[1])
        target.v = vsetq_lane_f32(vgetq_lane_f32(at.v, 1), target.v, 1);
    if (axes2[2])
        target.v = vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(at.v, 2), target.v, 2), 3);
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

// 0x7100a38e50
void Unk_a38e50(void* seq, void* self, void* cmd, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    Unk_23c4ef0_Vec from;
    Unk_23c4ef0_Vec at;
    f32 value;
    s32 place;
    s32 ease;
    bool flip;
    bool turn;
    bool add;
    bool axes1[3];
    bool axes2[3];
    Unk_23c4ef0_ReadS32(seq, &place);
    Unk_23c4ef0_ReadVec(seq, &from);
    Unk_23c4ef0_ReadVec(seq, &at);
    Unk_23c4ef0_ReadF32(seq, &value);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadBool(seq, &add);
    Unk_23c4ef0_ReadBool(seq, &axes1[0]);
    Unk_23c4ef0_ReadBool(seq, &axes1[1]);
    Unk_23c4ef0_ReadBool(seq, &axes1[2]);
    Unk_23c4ef0_ReadBool(seq, &axes2[0]);
    Unk_23c4ef0_ReadBool(seq, &axes2[1]);
    Unk_23c4ef0_ReadBool(seq, &axes2[2]);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    Unk_23c4ef0_Vec pos;
    Unk_23c4ef0_Vec rot;
    u32 side;
    switch (place) {
        default:
            side = owner->Unk_952670(0, 0);
            Unk_961cc0(owner, &pos, &rot, side, true);
            break;
        case 1:
        case 2:
            side = owner->Unk_952670(2, 0);
            Unk_961cc0(owner, &pos, &rot, side, false);
            break;
    }
    if (flip && Unk_960610(owner, side, side)) {
        Unk_23c4ef0_FlipX(from.v);
        Unk_23c4ef0_FlipX(at.v);
    }
    if (turn) {
        Unk_23c4ef0_Turn(from.v, -vgetq_lane_f32(rot.v, 1));
        Unk_23c4ef0_Turn(at.v, -vgetq_lane_f32(rot.v, 1));
    }
    if (add) {
        from.v = from.v + camera->field_30.v;
        at.v = at.v + camera->field_40.v;
    }
    Unk_23c4ef0_Vec position = camera->field_30;
    Unk_23c4ef0_Vec target = camera->field_40;
    if (axes1[0])
        position.v = vsetq_lane_f32(vgetq_lane_f32(from.v, 0), position.v, 0);
    if (axes1[1])
        position.v = vsetq_lane_f32(vgetq_lane_f32(from.v, 1), position.v, 1);
    if (axes1[2])
        position.v =
            vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(from.v, 2), position.v, 2), 3);
    if (axes2[0])
        target.v = vsetq_lane_f32(vgetq_lane_f32(at.v, 0), target.v, 0);
    if (axes2[1])
        target.v = vsetq_lane_f32(vgetq_lane_f32(at.v, 1), target.v, 1);
    if (axes2[2])
        target.v = vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(at.v, 2), target.v, 2), 3);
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

// The camera's own motion and where it is played.
struct Unk_23c4ef0_CameraPlay {
    u8 _0[0x90];
    Unk_23c4ef0_Vec field_90;
    f32 field_a0;
    u8 _a4[0xb0 - 0xa4];
    Unk_23c4ef0_Vec field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_CameraPlay, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_CameraPlay, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_CameraPlay, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_CameraPlay, field_c0, 0xc0);

// 0x7100a3b050
void Unk_a3b050(void* seq, void* self, u64, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    Unk_23f4660_Name name;
    Unk_23f4660_Name motion;
    Unk_23c4ef0_Params info;
    s32 id;
    Unk_140bd70(reinterpret_cast<u64>(seq), &name, 1);
    Unk_140bd70(reinterpret_cast<u64>(seq), &motion, 1);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &info.field_8);
    Unk_23c4ef0_ReadVec(seq, &info.field_10);
    Unk_23c4ef0_ReadBool(seq, &info.field_28);
    Unk_23c4ef0_ReadBool(seq, &info.field_29);
    Unk_23c4ef0_ReadBool(seq, &info.field_2b);
    info.field_2a = info.field_2b;
    Unk_23c4ef0_ReadBool(seq, &info.field_2c);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    Unk_9a72c0_call(reinterpret_cast<Unk_9a72c0*>(camera), Unk_c1f790(owner->field_508, &motion));
}

// 0x7100a3b260
void Unk_a3b260(void* seq, void* self, u64, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 id;
    Unk_23f4660_Name name;
    Unk_23f4660_Name motion;
    Unk_23c4ef0_Params info;
    Unk_140bd70(reinterpret_cast<u64>(seq), &name, 1);
    Unk_140bd70(reinterpret_cast<u64>(seq), &motion, 1);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &info.field_8);
    Unk_23c4ef0_ReadVec(seq, &info.field_10);
    Unk_23c4ef0_ReadBool(seq, &info.field_28);
    Unk_23c4ef0_ReadBool(seq, &info.field_29);
    Unk_23c4ef0_ReadBool(seq, &info.field_2b);
    info.field_2a = info.field_2b;
    Unk_23c4ef0_ReadBool(seq, &info.field_2c);
    Unk_23c4ef0_CameraPlay* camera =
        reinterpret_cast<Unk_23c4ef0_CameraPlay*>(Unk_23c4ef0_Camera(owner, kind));
    Unk_9a7470(camera, Unk_c1f6d0(owner->field_508, &name));
    info.field_20 = 0;
    info.field_0 = owner->Unk_952670(id, 0);
    info.field_4 = owner->Unk_9606c0(id);
    Unk_23c4ef0_Vec position;
    Unk_23c4ef0_Vec rotation;
    Unk_23c4ef0_Vec scale;
    Unk_960730(owner, &info, &position, &rotation, &scale, 1);
    camera->field_90 = position;
    if (info.field_28)
        camera->field_c0 = Unk_960610(owner, info.field_0, info.field_4);
    camera->field_a0 = -vgetq_lane_f32(rotation.v, 1);
    camera->field_b0 = scale;
}

// 0x7100a3c990
void Unk_a3c990(void* seq, void* self, u64, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 place;
    bool flip;
    Unk_23f4660_Name name;
    Unk_23f4660_Name motion;
    Unk_23c4ef0_Vec offset;
    bool turn;
    Unk_140bd70(reinterpret_cast<u64>(seq), &name, 1);
    Unk_140bd70(reinterpret_cast<u64>(seq), &motion, 1);
    Unk_23c4ef0_ReadS32(seq, &place);
    Unk_23c4ef0_ReadVec(seq, &offset);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_CameraPlay* camera =
        reinterpret_cast<Unk_23c4ef0_CameraPlay*>(Unk_23c4ef0_Camera(owner, kind));
    Unk_9a7470(camera, Unk_c1f6d0(owner->field_508, &name));
    Unk_23c4ef0_Vec pos;
    Unk_23c4ef0_Vec rot;
    Unk_9619d0(owner, place, &pos, &rot);
    u32 side = owner->Unk_952670(place == 1 || place == 2 ? 1 : 0, 0);
    if (flip && Unk_960610(owner, side, side))
        Unk_23c4ef0_FlipX(offset.v);
    else
        flip = false;
    if (turn)
        Unk_23c4ef0_Turn(offset.v, -vgetq_lane_f32(rot.v, 1));
    camera->field_90 = pos;
    camera->field_c0 = flip;
    if (turn)
        camera->field_a0 = vgetq_lane_f32(rot.v, 1);
}

// Where a joint of an object is: by Unk_971650, or by the matrix of Unk_972f70.
inline float32x4_t Unk_a39880_JointPos(const Unk_239a418_Ref<Unk_23c4ef0_Poke>& poke,
                                       Unk_976120_Result* joint,
                                       bool whole) {
    Unk_976120_Result_120* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    const Unk_971650_Joint& row = static_cast<Unk_971650_Joint*>(model->field_1b8)[index];
    if (whole) {
        const float32x4_t v = row.field_d0;
        return Unk_971650(reinterpret_cast<Unk_970170_Self*>(poke.m_ptr), v).field_30;
    }
    const Unk_971650_Matrix4 m = Unk_972f70(reinterpret_cast<Unk_970170_Self*>(poke.m_ptr));
    const float32x4_t v = row.field_d0;
    float32x4_t at = vmulq_laneq_f32(m.field_0, v, 0);
    at = vfmaq_laneq_f32(at, m.field_10, v, 1);
    at = vfmaq_laneq_f32(at, m.field_20, v, 2);
    return vaddq_f32(m.field_30, at);
}
inline float32x4_t Unk_a39880_Masked(float32x4_t base, float32x4_t v, const bool* axes) {
    if (axes[0])
        base = vsetq_lane_f32(vgetq_lane_f32(v, 0), base, 0);
    if (axes[1])
        base = vsetq_lane_f32(vgetq_lane_f32(v, 1), base, 1);
    if (axes[2]) {
        base = vsetq_lane_f32(vgetq_lane_f32(v, 2), base, 2);
        base = vsetq_lane_f32(0.0f, base, 3);
    }
    return base;
}

// 0x7100a39880
void Unk_a39880(void* seq, void* self, void* cmd, u32 kind) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    s32 frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    Unk_23c4ef0_Vec from;
    Unk_23c4ef0_Vec at;
    f32 value;
    s32 id;
    s32 ease;
    s32 rate;
    char name[0x20];
    bool flip;
    bool turn;
    bool whole;
    bool axes1[3];
    bool axes2[3];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadVec(seq, &from);
    Unk_23c4ef0_ReadVec(seq, &at);
    Unk_23c4ef0_ReadF32(seq, &value);
    Unk_23c4ef0_ReadS32(seq, &rate);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadBool(seq, &whole);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &axes1[0]);
    Unk_23c4ef0_ReadBool(seq, &axes1[1]);
    Unk_23c4ef0_ReadBool(seq, &axes1[2]);
    Unk_23c4ef0_ReadBool(seq, &axes2[0]);
    Unk_23c4ef0_ReadBool(seq, &axes2[1]);
    Unk_23c4ef0_ReadBool(seq, &axes2[2]);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961f10(id, 0);
    if (poke.m_ptr == nullptr)
        return;
    Unk_976120_Result* joint = Unk_23c4ef0_Find(poke.m_ptr, name);
    if (joint == nullptr)
        return;
    const float32x4_t pos = Unk_a39880_JointPos(poke, joint, whole);
    if (flip && Unk_960610(owner, owner->Unk_960620(id, 0), 0xff)) {
        Unk_23c4ef0_FlipX(from.v);
        Unk_23c4ef0_FlipX(at.v);
    }
    if (turn) {
        Unk_23c4ef0_Turn(from.v, -poke.m_ptr->field_440.y);
        Unk_23c4ef0_Turn(at.v, -poke.m_ptr->field_440.y);
    }
    Unk_23c4ef0_Vec position;
    Unk_23c4ef0_Vec target;
    position.v = Unk_a39880_Masked(camera->field_30.v, pos + from.v, axes1);
    target.v = Unk_a39880_Masked(camera->field_40.v, pos + at.v, axes2);
    if (rate != 100) {
        position.v = Unk_960730_Mix(camera->field_30.v, position.v, rate * 0.01f);
        target.v = Unk_960730_Mix(camera->field_40.v, target.v, rate * 0.01f);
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

// Starts what gives a value to a callable, a step a frame.
struct Unk_New {
    Unk_239a418*
    Unk_a65060(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64, u64);

    template <class A, class B>
    Unk_239a418* Create(void* heap,
                        A&& owner,
                        B&& allocator,
                        const Unk_23c4ef0_Callable& get,
                        const Unk_23c4ef0_Callable& set,
                        const Unk_23c4ef0_Callable& end,
                        const f32& to,
                        const f32& arg9,
                        const s32& arg10,
                        const f32& arg11,
                        const s32& frames,
                        const s32& ease) {
        return Unk_a65060(heap, &owner, &allocator, const_cast<Unk_23c4ef0_Callable*>(&get),
                          const_cast<Unk_23c4ef0_Callable*>(&set),
                          const_cast<Unk_23c4ef0_Callable*>(&end), const_cast<f32*>(&to),
                          reinterpret_cast<u64>(&arg9), reinterpret_cast<u64>(&arg10),
                          reinterpret_cast<u64>(&arg11), reinterpret_cast<u64>(&frames),
                          reinterpret_cast<u64>(&ease));
    }
};

// 0x7100a3aa00
void Unk_a3aa00(void* seq, void* self, void* cmd, u32 kind) {
    s32 frames;
    Unk_New maker;
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    f32 to;
    f32 arg1;
    f32 arg2;
    s32 ease;
    bool first;
    bool second;
    frames = Unk_23c4ef0_Frames(static_cast<const u64*>(cmd)) / 2;
    Unk_23c4ef0_ReadF32(seq, &to);
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &first);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, kind);
    Unk_23c4ef0_Callable end;
    if (first) {
        Unk_23c4ef0_Callable get(&Unk_a64fe0_set, &Unk_a64ff0_update, &Unk_a65000_set,
                                 &Unk_a65010_set, Unk_Captures<Unk_9a71a0*>{camera});
        Unk_23c4ef0_Callable set(&Unk_a65020, &Unk_a65030_update, &Unk_a65040_set, &Unk_a65050_set,
                                 Unk_Captures<Unk_9a71a0*>{camera});
        Unk_239a418_Ref<Unk_239a418> object(maker.Create(
            owner->field_d8, owner, static_cast<Unk_239a418_Allocator*>(owner->field_d8), get, set,
            end, to, arg1, 0, arg2, frames, ease));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
    if (second) {
        Unk_23c4ef0_Callable get(&Unk_a65280, &Unk_a65290_update, &Unk_a652a0_set, &Unk_a652b0_set,
                                 Unk_Captures<Unk_9a71a0*>{camera});
        Unk_23c4ef0_Callable set(&Unk_a652c0, &Unk_a652d0_update, &Unk_a652e0_set, &Unk_a652f0_set,
                                 Unk_Captures<Unk_9a71a0*>{camera});
        Unk_239a418_Ref<Unk_239a418> object(maker.Create(
            owner->field_d8, owner, static_cast<Unk_239a418_Allocator*>(owner->field_d8), get, set,
            end, to, arg1, 0, arg2, frames, ease));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// Moves a name into another: its string object is taken from the source only when the name has
// characters, else both point to it.
inline void Unk_a3b7d0_Assign(Unk_23f4660_Name& name, Unk_23f4660_Name&& other) {
    name.Reset();
    name.field_8 = other.field_8;
    name.field_10 = other.field_10;
    name.field_18 = other.field_18;
    name.field_20 = other.field_20;
    other.field_20 = nullptr;
    name.field_28 = other.field_28;
    Unk_239a418* object;
    if (name.field_18 != 0) {
        Unk_23f4660_Name::Release(name.field_0);
        object = other.field_0;
        other.field_0 = nullptr;
    } else {
        object = other.field_0;
    }
    name.field_0 = object;
}
// The object, with its data's document.
struct Unk_a3b7d0_Poke {
    u8 _0[0x510];
    u8 field_510[0x10];
};
PKMN_OFFSET_ASSERT(Unk_a3b7d0_Poke, field_510, 0x510);

// A node made as a copy of another by the constructor at 0x71011061e0.
struct Unk_a3b7d0_Node {
    explicit Unk_a3b7d0_Node(const Unk_239a418_Ref<Unk_23c4ef0_Poke>& poke) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        reinterpret_cast<const Unk_11061e0_arg1*>(
                            reinterpret_cast<const Unk_a3b7d0_Poke*>(poke.m_ptr)->field_510));
    }
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};

// 0x7100a3b7d0
void Unk_a3b7d0(void* seq, void* self, u64, u32 which) {
    Unk_23c4ef0_Owner* owner = static_cast<Unk_23c4ef0_Owner*>(self);
    Unk_23f4660_Name name;
    Unk_23f4660_Name motion;
    s32 kind;
    s32 id;
    char joint_name[0x20];
    Unk_23c4ef0_Vec offset;
    bool flags0;
    bool flags1;
    bool flags2;
    bool flags3;
    bool flags4;
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_140bd70(reinterpret_cast<u64>(seq), &name, 1);
    Unk_140bd70(reinterpret_cast<u64>(seq), &motion, 1);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, joint_name, sizeof(joint_name), 1);
    Unk_23c4ef0_ReadVec(seq, &offset);
    Unk_23c4ef0_ReadBool(seq, &flags0);
    Unk_23c4ef0_ReadBool(seq, &flags1);
    Unk_23c4ef0_ReadBool(seq, &flags2);
    Unk_23c4ef0_ReadBool(seq, &flags3);
    Unk_23c4ef0_ReadBool(seq, &flags4);
    Unk_9a71a0* camera = Unk_23c4ef0_Camera(owner, which);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961f10(id, 0);
    if (poke.m_ptr == nullptr)
        return;
    if (Unk_23c4ef0_Find(poke.m_ptr, joint_name) == nullptr)
        return;
    switch (kind) {
        case 1:
            Unk_a3b7d0_Assign(
                motion,
                Unk_8c2c10(
                    Unk_a3b7d0_Node(poke).Get().Unk_11063e0("introCamAnimData").Unk_11069b0("")));
            break;
        case 2:
            Unk_a3b7d0_Assign(
                motion,
                Unk_8c2c10(
                    Unk_a3b7d0_Node(poke).Get().Unk_11063e0("ballCamAnimData").Unk_11069b0("")));
            break;
        case 3:
            Unk_a3b7d0_Assign(
                motion,
                Unk_8c2c10(
                    Unk_a3b7d0_Node(poke).Get().Unk_11063e0("loseCamAnimData").Unk_11069b0("")));
            break;
        case 4: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcama",
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCam01").Unk_11069b0("").str);
            Unk_a3b7d0_Assign(motion, Unk_946300(path));
            break;
        }
        case 5: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcama",
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCam02").Unk_11069b0("").str);
            Unk_a3b7d0_Assign(motion, Unk_946300(path));
            break;
        }
        case 6: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcama",
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCam03").Unk_11069b0("").str);
            Unk_a3b7d0_Assign(motion, Unk_946300(path));
            break;
        }
    }
    Unk_9a72c0_call(reinterpret_cast<Unk_9a72c0*>(camera), Unk_c1f790(owner->field_508, &motion));
}

// 0x7100a3bf50
void Unk_a3bf50(void* seq, Unk_23c4ef0_Owner* owner, u64, u32 which) {
    Unk_23f4660_Name name;
    Unk_23f4660_Name motion;
    s32 kind;
    s32 id;
    char joint_name[0x20];
    Unk_23c4ef0_Vec offset;
    bool flip;
    bool flag1;
    bool turn;
    bool flag3;
    bool flag4;
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_140bd70(reinterpret_cast<u64>(seq), &name, 1);
    Unk_140bd70(reinterpret_cast<u64>(seq), &motion, 1);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, joint_name, sizeof(joint_name), 1);
    Unk_23c4ef0_ReadVec(seq, &offset);
    Unk_23c4ef0_ReadBool(seq, &flip);
    Unk_23c4ef0_ReadBool(seq, &flag1);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadBool(seq, &flag3);
    Unk_23c4ef0_ReadBool(seq, &flag4);
    Unk_23c4ef0_CameraPlay* camera =
        reinterpret_cast<Unk_23c4ef0_CameraPlay*>(Unk_23c4ef0_Camera(owner, which));
    const u32 place = owner->Unk_960620(id, 0);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961f10(id, 0);
    if (poke.m_ptr == nullptr)
        return;
    Unk_976120_Result* joint = Unk_23c4ef0_Find(poke.m_ptr, joint_name);
    if (joint == nullptr)
        return;
    switch (kind) {
        case 1:
            Unk_a3b7d0_Assign(
                name, Unk_8c2c10(
                          Unk_a3b7d0_Node(poke).Get().Unk_11063e0("introCamData").Unk_11069b0("")));
            break;
        case 2:
            Unk_a3b7d0_Assign(
                name,
                Unk_8c2c10(Unk_a3b7d0_Node(poke).Get().Unk_11063e0("ballCamData").Unk_11069b0("")));
            break;
        case 3:
            Unk_a3b7d0_Assign(
                name,
                Unk_8c2c10(Unk_a3b7d0_Node(poke).Get().Unk_11063e0("loseCamData").Unk_11069b0("")));
            break;
        case 4: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcam",
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCam01").Unk_11069b0("").str);
            Unk_a3b7d0_Assign(name, Unk_946300(path));
            break;
        }
        case 5: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcam",
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCam02").Unk_11069b0("").str);
            Unk_a3b7d0_Assign(name, Unk_946300(path));
            break;
        }
        case 6: {
            char path[0x60];
            snprintf(
                path, sizeof(path), "%s%s.gfbcam",
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCamPath").Unk_11069b0("").str,
                Unk_a3b7d0_Node(poke).Get().Unk_11063e0("gballThrowCam03").Unk_11069b0("").str);
            Unk_a3b7d0_Assign(name, Unk_946300(path));
            break;
        }
    }
    Unk_9a7470(camera, Unk_c1f6d0(owner->field_508, &name));
    u32 other;
    if (id == 7)
        other = owner->field_16fc[1];
    else if (id == 8)
        other = owner->field_16fc[0];
    else
        other = 0xff;
    float32x4_t pos = Unk_23c4ef0_JointPos(poke, joint);
    if (flag4) {
        const float32x4_t x = Unk_970390(poke.m_ptr);
        const float32x4_t z = Unk_970390(poke.m_ptr);
        pos = vsetq_lane_f32(vgetq_lane_f32(x, 0), pos, 0);
        pos = vsetq_lane_f32(vgetq_lane_f32(z, 2), pos, 2);
        pos = vsetq_lane_f32(0.0f, pos, 3);
    }
    Unk_9a76b0_set(reinterpret_cast<Unk_9a76b0*>(camera), place, reinterpret_cast<u64>(joint),
                   reinterpret_cast<const Unk_9a76b0_arg3*>(&offset), flag4);
    camera->field_90.v = pos + offset.v;
    if (flip &&
        Unk_960610(owner,
                   owner->vf281(Unk_97ad20_call(reinterpret_cast<Unk_97ad20*>(poke.m_ptr)), 0),
                   other))
        camera->field_c0 = true;
    if (turn)
        camera->field_a0 = vgetq_lane_f32(vld1q_f32(&poke.m_ptr->field_440.x), 1);
}

// Scope: common
// Events that call a script's functions or the field's camera with their parameters, read by name:
// giving an item, moving the camera, looking at an object, the points, a menu of messages.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/unk_133d350/Unk_680c80_Params.h"

struct Unk_13aa120_Script {
    u8 _0[0x60];
    u8 field_60[0x320 - 0x60];
    u64 field_320;
};
PKMN_OFFSET_ASSERT(Unk_13aa120_Script, field_320, 0x320);
struct Unk_13aa120_Owner {
    u8 _0[0x90];
    Unk_13aa120_Script* field_90;
    void* field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13aa120_Owner, field_a0, 0xa0);
struct Unk_680be0;
// An object's id.
struct Unk_13aa120_Id {
    Unk_13aa120_Id(s64 id) : field_0(id) {}
    s64 field_0;
};
extern "C" void amx_Push(void*, u64);
s64 Unk_13a8100(u64 owner, void* name);
void Unk_13a81b0(u64 owner, void*, u64, void* name);
void Unk_13a8200(void* owner, void* name);
s32 Unk_13b2a90(void* name);
float32x4_t* Unk_d1fe70(const s64& id);
void Unk_13b9570(u64, void*);
struct Unk_66efd0;
u64 Unk_13bb9c0(Unk_66efd0*, void*);
u64 Unk_13bb410(Unk_66efd0*, void*);
void Unk_67f4c0(void*, void* name);
extern "C" void amx_PushString(void*, void*, void*, void* text, u32, u32);
void* Unk_680be0_getField8Ptr(Unk_680be0*);

inline void Unk_13aa120_Push(Unk_13aa120_Owner* owner, s64 value) {
    amx_Push(owner->field_90->field_60, value);
}
inline s64 Unk_13aa120_Object(Unk_13aa120_Owner* owner, const Unk_5cfaf0_Name& name) {
    return Unk_13a8100(reinterpret_cast<u64>(owner), const_cast<Unk_5cfaf0_Name*>(&name));
}
inline void Unk_13aa120_Call(Unk_13aa120_Owner* owner, const Unk_5cfaf0_Name& name) {
    Unk_13a8200(owner, const_cast<Unk_5cfaf0_Name*>(&name));
}
inline s32 Unk_13aa120_Ease(const Unk_5cfaf0_Name& name) {
    return Unk_13b2a90(const_cast<Unk_5cfaf0_Name*>(&name));
}

// 0x71013a9dd0
void Unk_13a9dd0(void* a0, void* a1) {
    Unk_13aa120_Owner* owner = *static_cast<Unk_13aa120_Owner**>(a0);
    Unk_680c80_Params* params = static_cast<Unk_680c80_Params*>(a1);
    s32 item = params->Unk_Int("ItemNo");
    s32 count = params->Unk_Int("Num");
    bool forced = params->Unk_Bool("IsForceOpenDesc");
    s64 kind = forced ? 8 : 9;
    bool added = params->Unk_Bool("IsAdd");
    s64 only = !added;
    bool played = params->Unk_Bool("IsPlayME");
    Unk_13aa120_Push(owner, played ? 2 : 3);
    Unk_13aa120_Push(owner, only);
    Unk_13aa120_Push(owner, kind);
    Unk_13aa120_Push(owner, count);
    Unk_13aa120_Push(owner, item);
}

// 0x71013aa120
void Unk_13aa120(void* a0, void* a1) {
    Unk_13aa120_Owner* owner = *static_cast<Unk_13aa120_Owner**>(a0);
    Unk_680c80_Params* params = static_cast<Unk_680c80_Params*>(a1);
    s32 item = params->Unk_Int("ItemNo");
    s32 count = params->Unk_Int("Num");
    u64 label = params->Unk_String("MessageLabel").field_0;
    bool forced = params->Unk_Bool("IsForceOpenDesc");
    s64 kind = forced ? 8 : 9;
    bool added = params->Unk_Bool("IsAdd");
    s64 only = !added;
    bool played = params->Unk_Bool("IsPlayME");
    Unk_13aa120_Push(owner, played ? 2 : 3);
    Unk_13aa120_Push(owner, only);
    Unk_13aa120_Push(owner, kind);
    Unk_13aa120_Push(owner, label);
    Unk_13aa120_Push(owner, count);
    Unk_13aa120_Push(owner, item);
}

// 0x71013b5110
void Unk_13b5110(void* a0, void* a1) {
    Unk_13aa120_Owner* owner = *static_cast<Unk_13aa120_Owner**>(a0);
    Unk_680c80_Params* params = static_cast<Unk_680c80_Params*>(a1);
    s64 frames = params->Unk_Int("Frame");
    Unk_13aa120_Id first = Unk_13aa120_Object(owner, params->Unk_String("ChrId1"));
    Unk_13aa120_Id second = Unk_13aa120_Object(owner, params->Unk_String("ChrId2"));
    f32 rate = params->Unk_Float("DistanceRate");
    s32 ease = Unk_13aa120_Ease(params->Unk_String("Ease"));
    s32 lookAt = params->Unk_Int("LookAtHeight");
    float32x4_t from = *Unk_d1fe70(first.field_0);
    float32x4_t to = *Unk_d1fe70(second.field_0);
    from = vsetq_lane_f32(vgetq_lane_f32(from, 1) + lookAt, from, 1);
    to = vsetq_lane_f32(vgetq_lane_f32(from, 1) + lookAt, to, 1);
    float32x4_t at = vfmaq_n_f32(from, to - from, rate);
    struct {
        s64 field_0;
        s64 field_8;
        f64 field_10;
        f64 field_18;
        f64 field_20;
        f64 field_28;
        s64 field_30;
    } args = {0,    frames, vgetq_lane_f32(at, 0), vgetq_lane_f32(at, 1), vgetq_lane_f32(at, 2),
              rate, ease};
    Unk_13b9570(reinterpret_cast<u64>(owner->field_98), &args);
}

// 0x71013b7c40
void Unk_13b7c40(void* a0, void* a1) {
    Unk_13aa120_Owner* owner = *static_cast<Unk_13aa120_Owner**>(a0);
    Unk_680c80_Params* params = static_cast<Unk_680c80_Params*>(a1);
    Unk_5cfaf0_Name preset = params->Unk_String("PresetName");
    s64 object = Unk_13aa120_Object(owner, params->Unk_String("ChrId"));
    s64 frames = params->Unk_Int("Frame");
    float32x4_t position = params->Unk_Vector("OffsetCameraPos");
    float32x4_t target = params->Unk_Vector("OffsetLookAt");
    s32 ease = Unk_13aa120_Ease(params->Unk_String("Ease"));
    f32 roll = params->Unk_Float("OffsetRoll");
    f32 fov = params->Unk_Float("OffsetFov");
    struct {
        s64 field_0;
        s64 field_8;
        s64 field_10;
        s64 field_18;
        f64 field_20[3];
        f64 field_38[3];
        s64 field_50;
        f64 field_58;
        f64 field_60;
    } args = {
        0,
        0,
        object,
        frames,
        {vgetq_lane_f32(position, 0), vgetq_lane_f32(position, 1), vgetq_lane_f32(position, 2)},
        {vgetq_lane_f32(target, 0), vgetq_lane_f32(target, 1), vgetq_lane_f32(target, 2)},
        ease,
        roll,
        fov};
    Unk_13a81b0(reinterpret_cast<u64>(owner), owner->field_98, 0, &preset);
    Unk_13bb9c0(reinterpret_cast<Unk_66efd0*>(owner->field_98), &args);
}

// 0x71013b8080
void Unk_13b8080(void* a0, void* a1) {
    Unk_13aa120_Owner* owner = *static_cast<Unk_13aa120_Owner**>(a0);
    Unk_680c80_Params* params = static_cast<Unk_680c80_Params*>(a1);
    Unk_5cfaf0_Name preset = params->Unk_String("PresetName");
    s64 first = Unk_13aa120_Object(owner, params->Unk_String("ChrId1"));
    s64 second = Unk_13aa120_Object(owner, params->Unk_String("ChrId2"));
    s64 frames = params->Unk_Int("Frame");
    float32x4_t position = params->Unk_Vector("OffsetCameraPos");
    float32x4_t target = params->Unk_Vector("OffsetLookAt");
    s32 ease = Unk_13aa120_Ease(params->Unk_String("Ease"));
    f32 roll = params->Unk_Float("OffsetRoll");
    f32 fov = params->Unk_Float("OffsetFov");
    struct {
        s64 field_0;
        s64 field_8;
        s64 field_10;
        s64 field_18;
        s64 field_20;
        f64 field_28[3];
        f64 field_40[3];
        s64 field_58;
        f64 field_60;
        f64 field_68;
    } args = {
        0,
        0,
        first,
        second,
        frames,
        {vgetq_lane_f32(position, 0), vgetq_lane_f32(position, 1), vgetq_lane_f32(position, 2)},
        {vgetq_lane_f32(target, 0), vgetq_lane_f32(target, 1), vgetq_lane_f32(target, 2)},
        ease,
        roll,
        fov};
    Unk_13a81b0(reinterpret_cast<u64>(owner), owner->field_98, 0, &preset);
    Unk_13bb410(reinterpret_cast<Unk_66efd0*>(owner->field_98), &args);
}

// 0x71013e23d0
void Unk_13e23d0(void* a0, void* a1) {
    Unk_13aa120_Owner* owner = *static_cast<Unk_13aa120_Owner**>(a0);
    Unk_680c80_Params* params = static_cast<Unk_680c80_Params*>(a1);
    Unk_5cfaf0_Name points[] = {
        params->Unk_String("PointName1"), params->Unk_String("PointName2"),
        params->Unk_String("PointName3"), params->Unk_String("PointName4"),
        params->Unk_String("PointName5"), params->Unk_String("PointName6"),
        params->Unk_String("PointName7"),
    };
    bool second = owner->field_90->field_320 != 0;
    Unk_67f4c0(owner->field_a0, &points[second]);
}

// The direction's number.
inline s64 Unk_13dd1a0_Where(const Unk_5cfaf0_Name& direction) {
    u64 name = direction.field_0;
    if (name == 0xc64f86ecd3c82749)
        return 0;
    if (name == 0xb6daf4c38071d4b4)
        return 2;
    if (name == 0xc511bea54c427121)
        return 3;
    if (name == 0x79bb7489a9d73fdf)
        return 4;
    if (name == 0xec0271d2abb9a17c)
        return 5;
    if (name == 0xc36ed9c9d092155a)
        return 6;
    if (name == 0x1cd5ece8301d5f7c)
        return 1;
    return name == 0x28f2a006427be989 ? 7 : 0;
}

// 0x71013dd1a0
// NON_MATCHING: the registers of the reset frames and of the level are swapped
void Unk_13dd1a0(void* a0, void* a1) {
    Unk_13aa120_Owner* owner = *static_cast<Unk_13aa120_Owner**>(a0);
    Unk_680c80_Params* params = static_cast<Unk_680c80_Params*>(a1);
    s64 object = Unk_13a8100(reinterpret_cast<u64>(owner),
                             Unk_680be0_getField8Ptr(static_cast<Unk_680be0*>(a1)));
    Unk_5cfaf0_Name direction = params->Unk_String("Direction");
    Unk_5cfaf0_Name level = params->Unk_String("Level");
    s32 frames = params->Unk_Int("Frame");
    s32 reset = params->Unk_Int("ResetFrame");
    s64 strong = level.field_0 == 0x492bffb3a29f2de7;
    s64 where = Unk_13dd1a0_Where(direction);
    Unk_13aa120_Push(owner, reset);
    Unk_13aa120_Push(owner, frames);
    Unk_13aa120_Push(owner, strong);
    Unk_13aa120_Push(owner, where);
    Unk_13aa120_Push(owner, object);
    Unk_13aa120_Call(owner, "CS_FObjStartEyeLookAtDirection");
}

// 0x71013d6740
void Unk_13d6740(void* a0, void* a1) {
    Unk_13aa120_Owner* owner = *static_cast<Unk_13aa120_Owner**>(a0);
    Unk_680c80_Params* params = static_cast<Unk_680c80_Params*>(a1);
    Unk_5cfaf0_Name labels[] = {
        params->Unk_String("MessageLabel7"), params->Unk_String("MessageLabel6"),
        params->Unk_String("MessageLabel5"), params->Unk_String("MessageLabel4"),
        params->Unk_String("MessageLabel3"), params->Unk_String("MessageLabel2"),
        params->Unk_String("MessageLabel1"),
    };
    u64 hashes[7];
    for (int i = 0; i < 7; ++i)
        hashes[i] = labels[i].field_8[0] == '\0' ? 0 : labels[i].field_0;
    bool extra = params->Unk_Bool("IsUseExtraMsg");
    Unk_5cfaf0_Name position = params->Unk_String("MenuPos");
    s32 first = params->Unk_Int("InitPos");
    bool cancel = params->Unk_Bool("IsCancel");
    Unk_13aa120_Push(owner, cancel);
    Unk_13aa120_Push(owner, first);
    amx_PushString(owner->field_90->field_60, nullptr, nullptr, const_cast<char*>(position.field_8),
                   0, 0);
    Unk_13aa120_Push(owner, extra);
    for (int i = 0; i < 7; ++i)
        Unk_13aa120_Push(owner, hashes[i]);
}

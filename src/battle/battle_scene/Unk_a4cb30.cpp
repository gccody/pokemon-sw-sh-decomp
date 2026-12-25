// Scope: common
//
// Functions of the battle sequence that set a parameter of a material of a position's object (a
// switch, a number or a colour), at once or over a number of frames. Placeholder names: rename once
// the classes are known.
#include <algorithm>
#include <cstring>
#include <iterator>
#include <vector>

#include "battle/battle_scene/Unk_23c4ef0_Joint.h"
#include "battle/battle_scene/Unk_ed32d0.h"
#include "gflib3/Unk_5b4370.h"

struct Unk_a69460_New {
    void* field_0;
};
s32 Unk_9890a0(void*, void*);
void Unk_9890c0(void*, s32, s32, bool);
void Unk_989160(void*, u32, u32, f32);
void Unk_9891e0(void*, u32, u32, void*);
void Unk_618e00(void*, u32, u32, u32);
Unk_239a418* Unk_a69460(void*, void*, void*, void*);
Unk_239a418* Unk_96d9a0(void*, void*, void*, void*, void*, void*, void*);
Unk_239a418* Unk_a69620(void*, void*, void*, void*, void*, void*, void*);
struct Unk_a685a0;
void Unk_a685a0_call(const Unk_a685a0*, void*) __attribute__((visibility("hidden")));
void Unk_a685c0_update() __attribute__((visibility("hidden")));
struct Unk_a685d0;
void Unk_a685d0_set(const Unk_a685d0*, Unk_a685d0*) __attribute__((visibility("hidden")));
struct Unk_a685e0;
void Unk_a685e0_set(const Unk_a685e0*, Unk_a685e0*) __attribute__((visibility("hidden")));
void Unk_a685f0(void*, void*) __attribute__((visibility("hidden")));
void Unk_a68610_update() __attribute__((visibility("hidden")));
struct Unk_a68620;
void Unk_a68620_set(const Unk_a68620*, Unk_a68620*) __attribute__((visibility("hidden")));
struct Unk_a68630;
void Unk_a68630_set(const Unk_a68630*, Unk_a68630*) __attribute__((visibility("hidden")));
void Unk_a69360(void*) __attribute__((visibility("hidden")));
struct Unk_a693f0;
void Unk_a693f0_call(Unk_a693f0*) __attribute__((visibility("hidden")));
struct Unk_a69430;
struct Unk_a69430_arg1;
void Unk_a69430_call(const Unk_a69430*, Unk_a69430_arg1*) __attribute__((visibility("hidden")));
struct Unk_a69450;
struct Unk_a69450_arg1;
void Unk_a69450_set(Unk_a69450*, Unk_a69450_arg1*) __attribute__((visibility("hidden")));
struct Unk_a69580;
void Unk_a69580_call(const Unk_a69580*, void*) __attribute__((visibility("hidden")));
void Unk_a695a0_update() __attribute__((visibility("hidden")));
struct Unk_a695b0;
void Unk_a695b0_set(const Unk_a695b0*, Unk_a695b0*) __attribute__((visibility("hidden")));
struct Unk_a695c0;
void Unk_a695c0_set(const Unk_a695c0*, Unk_a695c0*) __attribute__((visibility("hidden")));
void Unk_a695d0(void*, void*) __attribute__((visibility("hidden")));
void Unk_a695f0_update() __attribute__((visibility("hidden")));
struct Unk_a69600;
void Unk_a69600_set(const Unk_a69600*, Unk_a69600*) __attribute__((visibility("hidden")));
struct Unk_a69610;
void Unk_a69610_set(const Unk_a69610*, Unk_a69610*) __attribute__((visibility("hidden")));

// A model's materials: the names of their parameters, and the values of each instance.
struct Unk_23c4ef0_ParamName {
    u64 field_0;  // the hash
    u64 _8[3];
};
struct Unk_23c4ef0_MaterialNames {
    u8 _0[0x78];
    std::vector<Unk_23c4ef0_ParamName> field_78;  // switches
    u8 _90[0xa8 - 0x90];
    std::vector<Unk_23c4ef0_ParamName> field_a8;  // numbers
    u8 _c0[0xd8 - 0xc0];
    std::vector<Unk_23c4ef0_ParamName> field_d8;  // colours
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_23c4ef0_MaterialNames, 0x4c0);
struct Unk_23c4ef0_MaterialValues {
    u8 _0[0x20];
    std::vector<bool> field_20;
    u8 _38[0x50 - 0x38];
    std::vector<f32> field_50;
    u8 _68[0x80 - 0x68];
    std::vector<float32x4_t> field_80;
    u8 _98[0xc8 - 0x98];
};
PKMN_SIZE_ASSERT(Unk_23c4ef0_MaterialValues, 0xc8);
struct Unk_23c4ef0_ModelData {
    u8 _0[0x290];
    Unk_23c4ef0_MaterialNames* field_290;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_ModelData, field_290, 0x290);
class Unk_23c4ef0_Model : public Unk_239a418 {
public:
    u8 _60[0x218 - 0x60];
    Unk_23c4ef0_ModelData* field_218;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_23c4ef0_MaterialValues> field_320;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Model, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Model, field_320, 0x320);
inline Unk_239a418_Ref<Unk_23c4ef0_Model> Unk_23c4ef0_ModelOf(Unk_23c4ef0_Poke* poke) {
    return Unk_239a418_Ref<Unk_23c4ef0_Model>(
        static_cast<Unk_23c4ef0_Model*>(poke->field_5c0.m_ptr));
}

inline s32 Unk_23c4ef0_FindMaterial(Unk_23c4ef0_Poke* poke, const Unk_5b4150_Name& name) {
    return Unk_9890a0(poke, const_cast<Unk_5b4150_Name*>(&name));
}
// The index of a name, -1 for none.
inline s32 Unk_23c4ef0_IndexOf(const std::vector<Unk_23c4ef0_ParamName>& names, u64 key) {
    auto it = std::find_if(names.begin(), names.end(), [key](const Unk_23c4ef0_ParamName& name) {
        return name.field_0 == key;
    });
    return it == names.end() ? -1 : static_cast<s32>(std::distance(names.begin(), it));
}
inline s32 Unk_23c4ef0_FindSwitch(Unk_23c4ef0_Poke* poke, s32 material, const char* name) {
    Unk_239a418_Ref<Unk_23c4ef0_Model> model = Unk_23c4ef0_ModelOf(poke);
    u64 key = Unk_5b4150_Name::Hash(name);
    return Unk_23c4ef0_IndexOf(model.m_ptr->field_218->field_290[material].field_78, key);
}
inline s32 Unk_23c4ef0_FindNumber(Unk_23c4ef0_Poke* poke, s32 material, const char* name) {
    Unk_239a418_Ref<Unk_23c4ef0_Model> model = Unk_23c4ef0_ModelOf(poke);
    u64 key = Unk_5b4150_Name::Hash(name);
    return Unk_23c4ef0_IndexOf(model.m_ptr->field_218->field_290[material].field_a8, key);
}
inline s32 Unk_23c4ef0_FindColor(Unk_23c4ef0_Poke* poke, s32 material, const char* name) {
    Unk_239a418_Ref<Unk_23c4ef0_Model> model = Unk_23c4ef0_ModelOf(poke);
    u64 key = Unk_5b4150_Name::Hash(name);
    return Unk_23c4ef0_IndexOf(model.m_ptr->field_218->field_290[material].field_d8, key);
}
// 0x7100a4cb30
void Unk_a4cb30(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    char material_name[0x20];
    char name[0x20];
    Unk_23c4ef0_Vec color;
    Unk_140bcf0(seq, material_name, sizeof(material_name), 1);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadVec(seq, &color);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_640->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        s32 material = Unk_23c4ef0_FindMaterial(poke, Unk_5b4150_Name(material_name));
        if (material == -1)
            continue;
        s32 index = Unk_23c4ef0_FindColor(poke, material, name);
        if (index == -1)
            continue;
        if (frames != 0) {
            Unk_23c4ef0_Callable set(
                &Unk_a685a0_call, &Unk_a685c0_update, &Unk_a685d0_set, &Unk_a685e0_set,
                Unk_Captures<Unk_23c4ef0_Poke*, s32, s32>{poke, index, material});
            Unk_23c4ef0_Vec from = {
                Unk_23c4ef0_ModelOf(poke).m_ptr->field_320.at(material).field_80.at(index)};
            Unk_239a418_Ref<Unk_239a418> object(
                maker.Create(owner->field_d8, set, &from, &color, frames, 0));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_9891e0(poke, material, index, &color);
        }
    }
}

// 0x7100a4cfe0
void Unk_a4cfe0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    char material_name[0x20];
    char name[0x20];
    f32 value;
    Unk_140bcf0(seq, material_name, sizeof(material_name), 1);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadF32(seq, &value);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_640->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        s32 material = Unk_23c4ef0_FindMaterial(poke, Unk_5b4150_Name(material_name));
        if (material == -1)
            continue;
        s32 index = Unk_23c4ef0_FindNumber(poke, material, name);
        if (index == -1)
            continue;
        if (frames != 0) {
            Unk_23c4ef0_Callable set(
                &Unk_a685f0, &Unk_a68610_update, &Unk_a68620_set, &Unk_a68630_set,
                Unk_Captures<Unk_23c4ef0_Poke*, s32, s32>{poke, index, material});
            Unk_239a418_Ref<Unk_239a418> object(maker.Unk_a65340(
                owner->field_d8, &set,
                Unk_Address(f32(
                    Unk_23c4ef0_ModelOf(poke).m_ptr->field_320.at(material).field_50.at(index))),
                &value, &frames, Unk_Address(0)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_989160(poke, material, index, value);
        }
    }
}

// 0x7100a4d4b0
void Unk_a4d4b0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    char material_name[0x20];
    char name[0x20];
    bool value;
    Unk_140bcf0(seq, material_name, sizeof(material_name), 1);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadBool(seq, &value);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_640->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        s32 material = Unk_23c4ef0_FindMaterial(poke, Unk_5b4150_Name(material_name));
        if (material == -1)
            continue;
        s32 index = Unk_23c4ef0_FindSwitch(poke, material, name);
        if (index != -1)
            Unk_9890c0(poke, material, index, value);
    }
}

inline Unk_239a418_Ref<Unk_23c4ef0_Poke> Unk_23c4ef0_Second(Unk_23c4ef0_Owner* owner, bool second) {
    if (second)
        return owner->field_808;
    return owner->field_800;
}
inline void Unk_23c4ef0_SetColor(Unk_23c4ef0_Poke* poke, s32 material, void* color) {
    s32 index = Unk_23c4ef0_FindColor(poke, material, "ConstantColor01");
    if (index != -1)
        Unk_9891e0(poke, material, index, color);
}
inline void Unk_23c4ef0_SetNumber(Unk_23c4ef0_Poke* poke, s32 material, const f32& value) {
    s32 index = Unk_23c4ef0_FindNumber(poke, material, "ConstantAlpha01");
    if (index != -1)
        Unk_989160(poke, material, index, value);
}
inline void Unk_618e00_Call(Unk_23c4ef0_Poke* poke, bool on) {
    Unk_239a418_Ref<Unk_239a418> model = poke->field_5c0;
    Unk_618e00(model.m_ptr, on, on, 5);
}

// 0x7100a529b0
void Unk_a529b0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a69460_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    bool on;
    Unk_23c4ef0_Vec color;
    f32 alpha;
    bool second;
    Unk_23c4ef0_ReadBool(seq, &on);
    Unk_23c4ef0_ReadVec(seq, &color);
    Unk_23c4ef0_ReadF32(seq, &alpha);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = Unk_23c4ef0_Second(owner, second);
    poke.m_ptr->vf51(on);
    if (on) {
        Unk_618e00_Call(poke.m_ptr, true);
        if (frames > 0) {
            Unk_23c4ef0_Callable set(&Unk_a69360, &Unk_a693f0_call, &Unk_a69430_call,
                                     &Unk_a69450_set,
                                     Unk_Captures<Unk_239a418_Ref<Unk_23c4ef0_Poke>>{poke});
            Unk_239a418_Ref<Unk_239a418> object(Unk_a69460(&maker, owner->field_d8, &set, &frames));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        }
    } else {
        Unk_618e00_Call(poke.m_ptr, false);
    }
    s32 material = Unk_23c4ef0_FindMaterial(poke.m_ptr, Unk_5b4150_Name("M_Mask"));
    if (material == -1)
        return;
    Unk_23c4ef0_SetColor(poke.m_ptr, material, &color);
    Unk_23c4ef0_SetNumber(poke.m_ptr, material, alpha);
}

// 0x7100a52e60
void Unk_a52e60(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Unk_a654d0 maker;
    Unk_23c4ef0_Vec color;
    f32 alpha;
    bool second;
    Unk_23c4ef0_ReadVec(seq, &color);
    Unk_23c4ef0_ReadF32(seq, &alpha);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = Unk_23c4ef0_Second(owner, second);
    s32 material = Unk_23c4ef0_FindMaterial(poke.m_ptr, Unk_5b4150_Name("M_Mask"));
    if (material == -1)
        return;
    s32 index = Unk_23c4ef0_FindColor(poke.m_ptr, material, "ConstantColor01");
    if (index != -1) {
        if (frames != 0) {
            Unk_23c4ef0_Callable set(
                &Unk_a69580_call, &Unk_a695a0_update, &Unk_a695b0_set, &Unk_a695c0_set,
                Unk_Captures<Unk_23c4ef0_Poke*, s32, s32>{poke.m_ptr, index, material});
            Unk_23c4ef0_Vec from = {
                Unk_23c4ef0_ModelOf(poke.m_ptr).m_ptr->field_320.at(material).field_80.at(index)};
            Unk_239a418_Ref<Unk_239a418> object(
                Unk_96d9a0(&maker, owner->field_d8, &set, &from, &color, &frames, Unk_Address(0)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_9891e0(poke.m_ptr, material, index, &color);
        }
    }
    index = Unk_23c4ef0_FindNumber(poke.m_ptr, material, "ConstantAlpha01");
    if (index != -1) {
        if (frames != 0) {
            Unk_23c4ef0_Callable set(
                &Unk_a695d0, &Unk_a695f0_update, &Unk_a69600_set, &Unk_a69610_set,
                Unk_Captures<Unk_23c4ef0_Poke*, s32, s32>{poke.m_ptr, index, material});
            Unk_239a418_Ref<Unk_239a418> object(
                Unk_a69620(&maker, owner->field_d8, &set,
                           Unk_Address(f32(Unk_23c4ef0_ModelOf(poke.m_ptr)
                                               .m_ptr->field_320.at(material)
                                               .field_50.at(index))),
                           &alpha, &frames, Unk_Address(0)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_989160(poke.m_ptr, material, index, alpha);
        }
    }
}

#pragma once
// The model that motions move, as far as what blends their values uses it. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_65ccf0.h"
#include "unsorted/Unk_2771620.h"

// A material's parameters in the model's file: the defaults of its flags, numbers and colours.
struct Unk_2398808_FlagTable : flatbuffers::Table {
    bool field_6() const { return GetField<u8>(6, 0) != 0; }
};
struct Unk_2398808_NumberTable : flatbuffers::Table {
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
};
struct Unk_2398808_ColourTable : flatbuffers::Table {
    const f32* field_6() const { return GetStruct<const f32*>(6); }
};
template <class T>
using Unk_2398808_Tables = flatbuffers::Vector<flatbuffers::Offset<T>>;
struct Unk_2398808_MaterialTable : flatbuffers::Table {
    const Unk_2398808_Tables<Unk_2398808_FlagTable>* field_1c() const {
        return GetPointer<const Unk_2398808_Tables<Unk_2398808_FlagTable>*>(0x1c);
    }
    const Unk_2398808_Tables<Unk_2398808_NumberTable>* field_1e() const {
        return GetPointer<const Unk_2398808_Tables<Unk_2398808_NumberTable>*>(0x1e);
    }
    const Unk_2398808_Tables<Unk_2398808_ColourTable>* field_20() const {
        return GetPointer<const Unk_2398808_Tables<Unk_2398808_ColourTable>*>(0x20);
    }
};

// A material of the model's file, and its parameters' names.
struct Unk_2398808_MaterialData {
    u8 _0[0x40];
    const Unk_2398808_MaterialTable* field_40;
    u8 _48[0x30];
    Unk_2771620_Array<Unk_5b4150_Name> field_78;
    Unk_2771620_Array<Unk_5b4150_Name> field_a8;
    Unk_2771620_Array<Unk_5b4150_Name> field_d8;
    u8 _108[0x4c0 - 0x108];
};
PKMN_SIZE_ASSERT(Unk_2398808_MaterialData, 0x4c0);
struct Unk_2398808_Data {
    u8 _0[0x290];
    const Unk_2398808_MaterialData* field_290;
};

// One of the model's own: the parameters as they are.
struct Unk_2398808_Material {
    Unk_5b4150_Name field_0;
    std::vector<bool> field_20;
    u8 _38[0x18];
    std::vector<f32> field_50;
    u8 _68[0x18];
    std::vector<float32x4_t> field_80;
    u8 _98[0x30];
};
PKMN_SIZE_ASSERT(Unk_2398808_Material, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2398808_Material, field_80, 0x80);

// A joint in the model's file: its index, and the joints that move with it (a bit for each).
struct Unk_2398808_JointData {
    u64 field_0;
    u8 _8[0x38];
    s32 field_40;
    s32 field_44;  // its parent's
    u8 _48[0x80];
    const u32* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_2398808_JointData, field_c8, 0xc8);

struct Unk_2398808_Node;
struct Unk_2398808_Joint {
    // Move the joint, and mark the ones that move with it as out of date.
    inline void SetScale(Unk_65ccf0_Vector scale);
    inline void SetRotation(Unk_65ccf0_Vector rotation);
    inline void SetTranslation(Unk_65ccf0_Vector translation);

    Unk_65ccf0_Transform field_0;
    Unk_65ccf0_Transform field_30;
    u8 _60[0xc0];
    Unk_2398808_Node* field_120;
    const Unk_2398808_JointData* field_128;
};
PKMN_SIZE_ASSERT(Unk_2398808_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_2398808_Joint, field_120, 0x120);

// The model's joints, and the bits of those that are out of date.
struct Unk_2398808_Node {
    inline void Mark(s32 index);

    u8 _0[0x1b8];
    std::vector<Unk_2398808_Joint> field_1b8;
    u8 _1d0[0x18];
    std::vector<u32> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_2398808_Node, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2398808_Node, field_1e8, 0x1e8);

inline void Unk_2398808_Node::Mark(s32 index) {
    const Unk_2398808_JointData* data = field_1b8[index].field_128;
    for (size_t i = 0; i < field_1e8.size(); ++i)
        field_1e8[i] |= data->field_c8[i];
}
inline void Unk_2398808_Joint::SetScale(Unk_65ccf0_Vector scale) {
    Unk_2398808_Node* node = field_120;
    s32 index = field_128->field_40;
    node->field_1b8[index].field_30.SetScale(scale);
    node->Mark(index);
}
inline void Unk_2398808_Joint::SetRotation(Unk_65ccf0_Vector rotation) {
    Unk_2398808_Node* node = field_120;
    s32 index = field_128->field_40;
    node->field_1b8[index].field_30.SetRotation(rotation);
    node->Mark(index);
}
inline void Unk_2398808_Joint::SetTranslation(Unk_65ccf0_Vector translation) {
    Unk_2398808_Node* node = field_120;
    s32 index = field_128->field_40;
    node->field_1b8[index].field_30.SetTranslation(translation);
    node->Mark(index);
}

struct Unk_2398808_State;
struct Unk_2398808_Owner {
    u8 _0[0x210];
    u64 field_210;
    const Unk_2398808_Data* field_218;
    u8 _220[0x100];
    std::vector<Unk_2398808_Material> field_320;
    u8 _338[0x18];
    Unk_2398808_Node* field_350;
    u64 field_358;
    Unk_2398808_State* field_360;
};
PKMN_OFFSET_ASSERT(Unk_2398808_Owner, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_2398808_Owner, field_360, 0x360);

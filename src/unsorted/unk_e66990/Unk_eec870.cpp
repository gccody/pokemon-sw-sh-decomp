// Scope: common
// Gives a model's meshes the shadows they're drawn with: of each mesh whose material numbers one,
// the textures the shadow is drawn into, in the parts a kind picks. Placeholder names: rename once
// the classes are known.
#include <algorithm>
#include <bitset>
#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// An object's shadow: what it's drawn into.
class Unk_239cf20 {
public:
    u8 _0[0xe0];
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_239cf20, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239cf20, field_e8, 0xe8);
using Unk_621420_Handles = std::vector<Unk_239a418_Ref<Unk_239a418_Handle>,
                                       Unk_2771620_Allocator<Unk_239a418_Ref<Unk_239a418_Handle>>>;
Unk_239cf20* Unk_621420(const Unk_621420_Handles& handles, u32 id);
// How many handles there are.
struct Unk_621410;
u32 Unk_621410_get(const Unk_621410* self);

struct Unk_eec870_Lights {
    u8 _0[0x740];
    Unk_621420_Handles field_740;
};
PKMN_OFFSET_ASSERT(Unk_eec870_Lights, field_740, 0x740);

// What 0x71006829a0 makes from a target.
void Unk_682dd0(void* value);
struct alignas(16) Unk_6829a0_Return {
    ~Unk_6829a0_Return() { Unk_682dd0(this); }

    u8 _0[0x1f0];
};
PKMN_SIZE_ASSERT(Unk_6829a0_Return, 0x1f0);
Unk_6829a0_Return Unk_6829a0(u64 object);
void Unk_61be70(void* part, void* mesh, void* name, void* value, u32 keep_sampler);

extern const Unk_5cfad0_Literal Unk_239cef0;
extern const Unk_5cfad0_Literal Unk_239cf08;

// A material as its file has it: the values of its keys, by their numbers.
struct Unk_eec870_Value : flatbuffers::Table {
    s32 field_6() const { return GetField<s32>(6, 0); }
};
struct Unk_eec870_Values : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_eec870_Value>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_eec870_Value>>*>(6);
    }
};
struct Unk_eec870_File : flatbuffers::Table {
    const Unk_eec870_Values* field_2c() const { return GetPointer<const Unk_eec870_Values*>(44); }
};

struct Unk_eec870_Key {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_eec870_Key, 0x20);
struct Unk_eec870_Material {
    s32 IndexOf(u64 key) const {
        auto it = std::find_if(field_138.begin(), field_138.end(),
                               [&key](const Unk_eec870_Key& item) { return item.field_0 == key; });
        return it != field_138.end() ? it - field_138.begin() : -1;
    }
    // The number of the shadow it's drawn with, or -1.
    s32 Unk_GetShadow() const {
        const s32 index = IndexOf(0x71e945bedf983846);
        return index < 0 ? -1 : field_40->field_2c()->field_6()->Get(index)->field_6();
    }

    u8 _0[0x40];
    const Unk_eec870_File* field_40;
    u8 _48[0x138 - 0x48];
    std::vector<Unk_eec870_Key> field_138;
    u8 _150[0x4c0 - 0x150];
};
PKMN_SIZE_ASSERT(Unk_eec870_Material, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_eec870_Material, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_eec870_Material, field_138, 0x138);
struct Unk_eec870_Materials {
    u8 _0[0x290];
    const Unk_eec870_Material* field_290;
};
PKMN_OFFSET_ASSERT(Unk_eec870_Materials, field_290, 0x290);

struct Unk_eec870_Mesh {
    Unk_5cfaf0_Name field_0;
    u8 _20[0xc8 - 0x20];
};
PKMN_SIZE_ASSERT(Unk_eec870_Mesh, 0xc8);
struct Unk_eec870_Part {
    u8 _0[0x38];
    std::bitset<32> field_38;  // the kinds it's drawn for
    u8 _40[0x8];
};
PKMN_SIZE_ASSERT(Unk_eec870_Part, 0x48);
PKMN_OFFSET_ASSERT(Unk_eec870_Part, field_38, 0x38);

struct Unk_eec870_Model {
    void Bind(const Unk_5cfaf0_Name& mesh,
              Unk_5cfaf0_Name&& name,
              Unk_6829a0_Return&& texture,
              u32 kind) {
        for (Unk_eec870_Part& part : field_368) {
            if (part.field_38.test(kind))
                Unk_61be70(&part, const_cast<Unk_5cfaf0_Name*>(&mesh), &name, &texture, 1);
        }
    }

    u8 _0[0x218];
    const Unk_eec870_Materials* field_218;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_eec870_Mesh> field_320;
    u8 _338[0x368 - 0x338];
    std::vector<Unk_eec870_Part> field_368;
};
PKMN_OFFSET_ASSERT(Unk_eec870_Model, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_eec870_Model, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_eec870_Model, field_368, 0x368);

// 0x7100eec870
void Unk_eec870(Unk_eec870_Model* self, const Unk_eec870_Lights* lights, u32 kind) {
    const s32 count = Unk_621410_get(reinterpret_cast<const Unk_621410*>(&lights->field_740));
    const u64 size = self->field_320.size();
    for (u64 i = 0; size > i; ++i) {
        const s32 index = self->field_218->field_290[i].Unk_GetShadow();
        if (index < 0 || index >= count)
            continue;
        const Unk_239cf20* shadow = Unk_621420(lights->field_740, index);
        if (shadow == nullptr)
            continue;
        const Unk_5cfaf0_Name mesh = self->field_320.at(i).field_0;
        self->Bind(mesh, Unk_239cef0.Unk_5cfad0(), Unk_6829a0(shadow->field_e0), kind);
        self->Bind(mesh, Unk_239cf08.Unk_5cfad0(), Unk_6829a0(shadow->field_e8), kind);
    }
}

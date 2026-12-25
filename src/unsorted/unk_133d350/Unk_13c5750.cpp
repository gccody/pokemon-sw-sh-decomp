// Scope: common
//
// The script command that puts the cloth of a camp tent where a table says.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include <algorithm>
#include <vector>

#include "field/content/Unk_13f1360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_d0c0.h"

// The camp's models, as src/contents/pokecamp/source/Unk_119da60.cpp has
// them: a model's parts, each named by a hash.
struct Unk_d57580_Part {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_d57580_Part, 0x20);

// A model (0x4c0 bytes) and its parts (+0xd8).
struct Unk_d57580_Model {
    u8 _0[0xd8];
    std::vector<Unk_d57580_Part> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_d57580_Model, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_d57580_Model, field_d8, 0xd8);

struct Unk_d57580_Models {
    u8 _0[0x290];
    Unk_d57580_Model* field_290;
};
PKMN_OFFSET_ASSERT(Unk_d57580_Models, field_290, 0x290);

// The models by name: what finds one's index (0x7100614680), and where they
// are (+0x8).
struct Unk_614680_Self {
    u64 field_0;
    Unk_d57580_Models* field_8;
};
PKMN_SIZE_ASSERT(Unk_614680_Self, 0x10);

s32 Unk_614680(Unk_614680_Self* self, const Unk_5b4150_Name& name);

// Where each model's parts are put (0xc8 bytes): a vector per part.
struct Unk_d57580_Placement {
    u8 _0[0x80];
    std::vector<float32x4_t> field_80;
    u8 _98[0xc8 - 0x98];
};
PKMN_SIZE_ASSERT(Unk_d57580_Placement, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d57580_Placement, field_80, 0x80);

// The camp, as in src/unsorted/Unk_d56dd0.cpp.
class Unk_239ca40 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x210 - 0x60];
    Unk_614680_Self field_210;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_d57580_Placement> field_320;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);

template <class T>
bool Unk_61a530(Unk_239a498* object);

float32x4_t Unk_d63430(u32 arg);

struct Unk_23dcdd0 {
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_13c5750_Object : public Unk_13f1360_Object {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_23dcdd0::Unk_GetType(); }

    u8 _1a8[0x400 - 0x1a8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_400;
};
PKMN_OFFSET_ASSERT(Unk_13c5750_Object, field_400, 0x400);

struct Unk_13c5750_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
};

namespace {
inline Unk_239a418_Ref<Unk_13c5750_Object> Unk_13c5750_Find(s64 id) {
    for (auto& object : Unk_27d6158->field_b0) {
        Unk_13c5750_Object* found = object->Unk_Cast<Unk_13c5750_Object>();
        if (found != nullptr && found->field_1a0 == id && !object->vf17())
            return Unk_239a418_Ref<Unk_13c5750_Object>(found);
    }
    return Unk_239a418_Ref<Unk_13c5750_Object>();
}

// The index of the model with the name, -1 when there's none.
inline s32 Unk_13c5750_FindModel(Unk_239ca40& camp, const Unk_5b4150_Name& name) {
    return Unk_614680(&camp.field_210, name);
}

// The index of a model's part with the hash, -1 when there's none.
inline s32 Unk_13c5750_FindPart(const Unk_239ca40& camp, s32 model, u64 hash) {
    const std::vector<Unk_d57580_Part>& parts = camp.field_210.field_8->field_290[model].field_d8;
    auto it = std::find_if(parts.begin(), parts.end(),
                           [hash](const Unk_d57580_Part& part) { return part.field_0 == hash; });
    return it == parts.end() ? -1 : static_cast<s32>(std::distance(parts.begin(), it));
}

inline bool Unk_13c5750_Set(Unk_239ca40& camp, s32 model, u64 hash, u32 arg) {
    if (model == -1)
        return false;
    s32 part = Unk_13c5750_FindPart(camp, model, hash);
    if (part == -1)
        return false;
    camp.field_320.at(model).field_80.at(part) = Unk_d63430(arg);
    return true;
}
}  // namespace

// 0x71013c5750
u64 Unk_13c5750(void*, const Unk_13c5750_Args* args) {
    s64 id = args->field_8;
    u32 arg = args->field_10;
    Unk_239a418_Ref<Unk_13c5750_Object> object = Unk_13c5750_Find(id);
    if (object.m_ptr == nullptr)
        return 0;
    if (object.m_ptr->field_400.m_ptr == nullptr)
        return 0;
    Unk_239a498* interface = reinterpret_cast<Unk_239a498*>(
        reinterpret_cast<Unk_239a418_Handle*>(object.m_ptr->field_400.m_ptr)->field_60);
    if (interface == nullptr || !Unk_61a530<Unk_239ca40>(interface))
        return 0;
    Unk_239ca40& camp = static_cast<Unk_239ca40&>(*interface);
    s32 model = Unk_13c5750_FindModel(camp, Unk_5b4150_Name("unit_obj_tent01_cloth01_01_01_bld"));
    return Unk_13c5750_Set(camp, model, 0x15083c3ab707041d, arg);
}

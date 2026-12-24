// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <iterator>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5b4370.h"
// A part of a model, named by a hash.
struct Unk_b99230_Part {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_b99230_Part, 0x20);

// A model (0x4c0 bytes) and its parts (+0xd8).
struct Unk_b99230_Model {
    u8 _0[0xd8];
    std::vector<Unk_b99230_Part> field_d8;
    u8 _f0[0x4c0 - 0xf0];
};
PKMN_SIZE_ASSERT(Unk_b99230_Model, 0x4c0);

struct Unk_b99230_Models {
    u8 _0[0x290];
    Unk_b99230_Model* field_290;
};
PKMN_OFFSET_ASSERT(Unk_b99230_Models, field_290, 0x290);

// What finds a model by its name (0x7100614680), and the models (+0x8).
struct Unk_614680_Self {
    u64 field_0;
    Unk_b99230_Models* field_8;
};
s32 Unk_614680(Unk_614680_Self* self, const Unk_5b4150_Name& name);

// A model's parameters (0xc8 bytes): a vector for each part.
struct Unk_b99230_Params {
    u8 _0[0x80];
    std::vector<float32x4_t> field_80;
    u8 _98[0xc8 - 0x98];
};
PKMN_SIZE_ASSERT(Unk_b99230_Params, 0xc8);

struct Unk_b99230_Object {
    u8 _0[0x210];
    Unk_614680_Self field_210;
    u8 _220[0x320 - 0x220];
    std::vector<Unk_b99230_Params> field_320;
};
PKMN_OFFSET_ASSERT(Unk_b99230_Object, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_b99230_Object, field_320, 0x320);

// What the callable holds: a color.
struct Unk_b99230_Self {
    u64 _0[2];
    f32 field_10;
    f32 field_14;
    f32 field_18;
};
f32 Unk_689950(f32 value);

// The index of the part of that name in a model, -1 for none.
static inline s32 Unk_b99230_FindPart(const Unk_b99230_Object* object, s32 model, u64 hash) {
    const std::vector<Unk_b99230_Part>& parts =
        object->field_210.field_8->field_290[model].field_d8;
    auto it = std::find_if(parts.begin(), parts.end(),
                           [hash](const Unk_b99230_Part& part) { return part.field_0 == hash; });
    return it == parts.end() ? -1 : static_cast<s32>(std::distance(parts.begin(), it));
}

// Sets a part's color by the names of its model and itself.
__attribute__((always_inline)) static inline void Unk_b99230_SetColor(Unk_b99230_Object* object,
                                                                      const Unk_5b4150_Name& name,
                                                                      u64 hash,
                                                                      const Unk_b99230_Self* self) {
    s32 model = Unk_614680(&object->field_210, name);
    if (model == -1)
        return;
    s32 part = Unk_b99230_FindPart(object, model, hash);
    if (part == -1)
        return;
    float32x4_t color{Unk_689950(self->field_10), Unk_689950(self->field_14),
                      Unk_689950(self->field_18), 0.0f};
    object->field_320.at(model).field_80.at(part) = color;
}

// 0x7100b99230
bool Unk_b99230(void* a0, void* a1) {
    const Unk_b99230_Self* self = static_cast<const Unk_b99230_Self*>(a0);
    Unk_b99230_Object* object = *static_cast<Unk_b99230_Object**>(a1);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("Leye"), 0xadc08ff9a48210d2, self);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("Reye"), 0xadc08ff9a48210d2, self);
    return false;
}

// 0x7100b995c0
bool Unk_b995c0(void* a0, void* a1) {
    const Unk_b99230_Self* self = static_cast<const Unk_b99230_Self*>(a0);
    Unk_b99230_Object* object = *static_cast<Unk_b99230_Object**>(a1);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("hair"), 0xadc08ff9a48210d2, self);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("face"), 0xadc08ff9a48210d2, self);
    return false;
}

// 0x7100b99950
bool Unk_b99950(void* a0, void* a1) {
    const Unk_b99230_Self* self = static_cast<const Unk_b99230_Self*>(a0);
    Unk_b99230_Object* object = *static_cast<Unk_b99230_Object**>(a1);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("body_skin"), 0xd7a84925f916e605, self);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("face"), 0xd7a84925f916e605, self);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("face_parts"), 0xd7a84925f916e605, self);
    return false;
}

// 0x7100b99e20
bool Unk_b99e20(void* a0, void* a1) {
    const Unk_b99230_Self* self = static_cast<const Unk_b99230_Self*>(a0);
    Unk_b99230_Object* object = *static_cast<Unk_b99230_Object**>(a1);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("body"), 0xadc08ff9a48210d2, self);
    return false;
}

// 0x7100b9a050
bool Unk_b9a050(void* a0, void* a1) {
    const Unk_b99230_Self* self = static_cast<const Unk_b99230_Self*>(a0);
    Unk_b99230_Object* object = *static_cast<Unk_b99230_Object**>(a1);
    Unk_b99230_SetColor(object, Unk_5b4150_Name("body"), 0x1e84c97e0fc9d0a6, self);
    return false;
}

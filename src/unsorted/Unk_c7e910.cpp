// Scope: common
// What a model's colliders are told by: a material's parameters
// "Collider<n>PositionX", "Y", "Z" and "Radius", up to four. The first
// material that has any is the model's. Placeholder names: rename once the
// classes are known.
#include <stdio.h>

#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

// The colliders' parameters by their places in the material, -1 for none.
struct Unk_c7ed40_T {
    s32 field_0 = -1;  // the material
    s32 field_4[4] = {-1, -1, -1, -1};
    s32 field_14[4] = {-1, -1, -1, -1};
    s32 field_24[4] = {-1, -1, -1, -1};
    s32 field_34[4] = {-1, -1, -1, -1};
};
PKMN_SIZE_ASSERT(Unk_c7ed40_T, 0x44);

// 0x7100c7ed40
template void std::vector<Unk_c7ed40_T, Unk_2771620_Allocator<Unk_c7ed40_T>>::__push_back_slow_path<
    Unk_c7ed40_T>(Unk_c7ed40_T&&);

struct Unk_c7e910_Param {
    u64 field_0;
    u8 _8[0x18];
};

struct Unk_c7e910_Material {
    u8 _0[0xa8];
    std::vector<Unk_c7e910_Param> field_a8;
    u8 _c0[0x400];

    // The parameter with this name, or the end.
    std::vector<Unk_c7e910_Param>::const_iterator Search(u64 name) const {
        for (auto it = field_a8.begin(); field_a8.end() != it; ++it)
            if (it->field_0 == name)
                return it;
        return field_a8.end();
    }
    // A parameter's place, or -1.
    s32 Find(u64 name) const {
        const auto param = Search(name);
        return param != field_a8.end() ? static_cast<s32>(param - field_a8.begin()) : -1;
    }
};
PKMN_OFFSET_ASSERT(Unk_c7e910_Material, field_a8, 0xa8);
PKMN_SIZE_ASSERT(Unk_c7e910_Material, 0x4c0);

struct Unk_c7e910_Materials {
    u8 _0[0x290];
    Unk_c7e910_Material* field_290;
};
PKMN_OFFSET_ASSERT(Unk_c7e910_Materials, field_290, 0x290);

struct Unk_c7e910_Shape {
    u8 _0[0xc8];
};

struct Unk_c7e910_Model {
    u8 _0[0x218];
    Unk_c7e910_Materials* field_218;
    u8 _220[0x100];
    std::vector<Unk_c7e910_Shape> field_320;
};
PKMN_OFFSET_ASSERT(Unk_c7e910_Model, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_c7e910_Model, field_320, 0x320);

struct Unk_c7e910_Self {
    u8 _0[0xaf8];
    std::vector<Unk_c7ed40_T, Unk_2771620_Allocator<Unk_c7ed40_T>> field_af8;
};
PKMN_OFFSET_ASSERT(Unk_c7e910_Self, field_af8, 0xaf8);

static inline u64 Unk_c7e910_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// The hash of the n-th collider's parameter's name.
static inline u64 Unk_c7e910_HashName(const char* format, u32 n) {
    char name[32];
    snprintf(name, sizeof(name), format, n);
    return Unk_c7e910_Hash(name);
}

// The place of the n-th collider's parameter.
static inline s32 Unk_c7e910_Find(const Unk_c7e910_Model* model,
                                  u64 material,
                                  const char* format,
                                  u32 n) {
    const u64 hash = Unk_c7e910_HashName(format, n);
    return model->field_218->field_290[material].Find(hash);
}

// 0x7100c7e910
void Unk_c7e910(Unk_c7e910_Self** storage, void*, Unk_c7e910_Model** arg) {
    Unk_c7e910_Self* self = *storage;
    Unk_c7e910_Model* model = *arg;
    self->field_af8.push_back(Unk_c7ed40_T());
    Unk_c7ed40_T& colliders = self->field_af8.back();
    for (u64 i = 0; model->field_320.size() > i; ++i) {
        bool found = false;
        for (u32 n = 0; n < 4; ++n) {
            const s32 x = Unk_c7e910_Find(model, i, "Collider%dPositionX", n);
            if (x < 0)
                break;
            colliders.field_4[n] = x;
            const s32 y = Unk_c7e910_Find(model, i, "Collider%dPositionY", n);
            if (y < 0)
                break;
            colliders.field_14[n] = y;
            const s32 z = Unk_c7e910_Find(model, i, "Collider%dPositionZ", n);
            if (z < 0)
                break;
            colliders.field_24[n] = z;
            const s32 radius = Unk_c7e910_Find(model, i, "Collider%dRadius", n);
            if (radius < 0)
                break;
            colliders.field_34[n] = radius;
            found = true;
        }
        if (found) {
            colliders.field_0 = i;
            break;
        }
    }
}

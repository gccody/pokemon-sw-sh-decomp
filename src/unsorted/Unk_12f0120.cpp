// Scope: common
// Sizes the scene's object's three lists (src/unsorted/Unk_12f5400.cpp) to the model's materials,
// and loads the materials' files into the first two. Placeholder names: rename once the class is
// known.
#include <vector>

#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5b4370.h"
#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_12efb40.h"
#include "unsorted/Unk_2771620.h"

// A callback of the first two lists (vtable 0x710236d2e8).
struct Unk_236d2e8 {
    Unk_236d2e8();
    ~Unk_236d2e8();
    u64 _0[0x22];
};
PKMN_SIZE_ASSERT(Unk_236d2e8, 0x110);

// One of the third (src/unsorted/Unk_12f5400.cpp).
struct Unk_12f5400_Item {
    Unk_12f5400_Item();
    ~Unk_12f5400_Item();
    u64 _0[0x24];
};
PKMN_SIZE_ASSERT(Unk_12f5400_Item, 0x120);

using Unk_12f0120_Files = std::vector<Unk_236d2e8, Unk_2771620_Allocator<Unk_236d2e8>>;
extern template void Unk_12f0120_Files::resize(size_type);
using Unk_12f5400_Vector = std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>>;
extern template void Unk_12f5400_Vector::resize(size_type);

// A texture that a material has, with its file's name at +0x60.
struct Unk_12f0120_Texture {
    u8 _0[0x60];
    u8 field_60[1];
};
PKMN_OFFSET_ASSERT(Unk_12f0120_Texture, field_60, 0x60);

struct Unk_12f0120_Material {
    u8 _0[0x178];
    Unk_12f0120_Texture* field_178;
    u8 _180[0x218];
    Unk_12f0120_Texture* field_398;
    u8 _3a0[0x120];
};
PKMN_OFFSET_ASSERT(Unk_12f0120_Material, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_12f0120_Material, field_398, 0x398);
PKMN_SIZE_ASSERT(Unk_12f0120_Material, 0x4c0);

struct Unk_12f0120_Model {
    u8 _0[0x290];
    std::vector<Unk_12f0120_Material> field_290;
};
PKMN_OFFSET_ASSERT(Unk_12f0120_Model, field_290, 0x290);

class Unk_239ca40 {
public:
    u8 _0[0x108];
    Unk_12f0120_Model* field_108;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_108, 0x108);

template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

struct Unk_12f0120_Timer {
    u8 _0[0x7c];
    f32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_12f0120_Timer, field_7c, 0x7c);

// Unk_242ead8, as far as it's used here.
struct Unk_12f0120_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0x58];
    Unk_12f0120_Files field_c8;
    Unk_12f0120_Files field_f8;
    Unk_12f5400_Vector field_128;
    u8 _158[0x118];
    Unk_12f0120_Timer* field_270;
};
PKMN_OFFSET_ASSERT(Unk_12f0120_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12f0120_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_12f0120_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_12f0120_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_12f0120_Self, field_270, 0x270);

u64 Unk_12f0560(void* self, void* name, void* texture, void* file, u64 allocator);

// The owner a handle leads to, or none.
inline Unk_239a418_Ref<Unk_27771c8> Unk_12f0120_OwnerOf(Unk_239a418_Handle* handle) {
    return handle != nullptr ? Unk_Lock<Unk_27771c8>(handle) : Unk_239a418_Ref<Unk_27771c8>();
}

// 0x71012f0120 (Shield 0x71012f0150)
void Unk_12f0120(void* a0, u64 allocator, void* key) {
    Unk_12f0120_Self* self = static_cast<Unk_12f0120_Self*>(a0);
    Unk_239a418_Ref<Unk_27771c8> owner = Unk_12f0120_OwnerOf(self->field_68);
    const std::vector<Unk_12f0120_Material>& materials =
        Unk_59bee0(owner.m_ptr, Unk_59bee0_Tag<Unk_239ca40>())->field_108->field_290;
    self->field_c8.resize(materials.size());
    self->field_f8.resize(materials.size());
    self->field_128.resize(materials.size() * 2);
    const f32 time = self->field_270->field_7c;
    Unk_5b4150_Name name;
    if (time < 5.0f && Unk_12efb40(Unk_12efb40_Empty(), key, &name)) {
        for (s32 i = 0; materials.size() > static_cast<size_t>(i); ++i) {
            const Unk_12f0120_Material& material = materials[i];
            u8* second = material.field_398->field_60;
            u8* first = material.field_178->field_60;
            Unk_236d2e8& file = self->field_c8.at(i);
            Unk_12f0560(self, &name, first, &file, allocator);
            Unk_12f0560(self, &name, second, &self->field_f8.at(i), allocator);
        }
    }
}

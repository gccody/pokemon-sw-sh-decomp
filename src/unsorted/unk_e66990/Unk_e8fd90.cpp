// Scope: common
// Loads what the field's areas have of their own: for each name in a list, where its things are
// placed and its terrain. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_236d3b8.h"
#include "unsorted/Unk_5e7640.h"
#include "unsorted/Unk_678410.h"

extern const char* const Unk_236d888;
void Unk_e8f950(Unk_236d3d8* self, const char* path, void* heap, void* archive);

// The files of an area: the map's values. Its destructor is 0x7100e904a0.
struct Unk_e9c7a0 {
    u64 field_0 = 0;  // the area's name's hash
    alignas(16) Unk_236d618 field_10;
    Unk_236d618 field_120;
};
PKMN_SIZE_ASSERT(Unk_e9c7a0, 0x230);

// Makes a pair of the map with the allocator current: the allocator's construct for it, which is a
// function of its own (src/unsorted/lifted/Unk_e95690.cpp).
void Unk_e9c5f0(void* allocator, void* pair, void* key, void* value);
using Unk_e8fd90_Node = std::__hash_node<std::__hash_value_type<u64, Unk_e9c7a0>, void*>;
template <>
template <>
inline void Unk_2771620_Allocator<Unk_e8fd90_Node>::construct(std::pair<const u64, Unk_e9c7a0>* p,
                                                              u64& key,
                                                              Unk_e9c7a0& value) {
    Unk_e9c5f0(this, p, &key, &value);
}

struct Unk_e8fd90_Self {
    u8 _0[0x3b0];
    Unk_2771620_AlignedMap<u64, Unk_e9c7a0, 16> field_3b0;
    u8 _408[0x150];
    const Unk_239a660* field_558;
};
PKMN_OFFSET_ASSERT(Unk_e8fd90_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_e8fd90_Self, field_558, 0x558);

inline const char* Unk_CStr(const Unk_5e7640_String& text) {
    return text.m_ptr ? text.m_ptr->field_60 : Unk_236d888;
}
// A folder, a name and an extension as one string.
Unk_5e7640_String Unk_e902c0(const char* folder, const char* const& name, const char* extension);
Unk_5e7640_String Unk_e903b0(const char* folder, const char* const& name, const char* extension);

inline Unk_5e7640_String Unk_NameAt(const Unk_239a660* list, u64 index) {
    if (list != nullptr)
        return list->Unk_5e7b90(index);
    return Unk_5e7640_String::Empty();
}

// 0x7100e8fd90
void Unk_e8fd90(Unk_e8fd90_Self* self, void* heap, void* placements, void* terrains) {
    for (u64 i = 0; self->field_558 != nullptr && self->field_558->Unk_5e7bb0() > i; ++i) {
        Unk_e9c7a0 files;
        const Unk_5e7640_String name = Unk_NameAt(self->field_558, i);
        files.field_0 = name.Hash();
        Unk_e8f950(&files.field_10,
                   Unk_CStr(Unk_e902c0("bin/field/param/placement/", Unk_CStr(name), ".bin")), heap,
                   placements);
        Unk_e8f950(&files.field_120,
                   Unk_CStr(Unk_e903b0("bin/field/param/terrain/", Unk_CStr(name), ".bin")), heap,
                   terrains);
        self->field_3b0.emplace(files.field_0, files);
    }
}

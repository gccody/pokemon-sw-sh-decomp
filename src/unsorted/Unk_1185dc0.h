#pragma once
// What the camp's part of 0x7101186160 keeps its two lists of: of an owner
// that has them, its Unk_241c508 and its camp object; of any other, its
// Unk_27e9f48. Each with the owner's handle, that tells whether it's still
// alive. Placeholder names: rename once the class is known.
#include <types.h>

#include <vector>

#include "unsorted/Unk_2771620.h"

struct Unk_1139f10_Self;
class Unk_241c508;
class Unk_27e9f48;

// An object's handle, held: a weak reference to the object.
class Unk_1185dc0_Weak : public Unk_239a418_Ref2<Unk_239a418_Handle> {
public:
    Unk_1185dc0_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle) { m_ptr = handle.Release(); }
    Unk_1185dc0_Weak(const Unk_1185dc0_Weak&) = default;
    Unk_1185dc0_Weak(Unk_1185dc0_Weak&&) = default;
    Unk_1185dc0_Weak& operator=(const Unk_1185dc0_Weak& other) {
        Unk_1185dc0_Weak held(other);
        std::swap(m_ptr, held.m_ptr);
        return *this;
    }

    bool IsGone() const { return m_ptr == nullptr || m_ptr->field_54.load() == 0; }
};

struct Unk_1185dc0 {
    Unk_1185dc0_Weak field_0;
    Unk_241c508* field_8;
    Unk_1139f10_Self* field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_1185dc0, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_1185dc0, 0x20);

struct Unk_118aa30_T {
    Unk_1185dc0_Weak field_0;
    Unk_27e9f48* field_8;
    bool field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_118aa30_T, field_14, 0x14);
PKMN_SIZE_ASSERT(Unk_118aa30_T, 0x18);

using Unk_1185dc0_List = std::vector<Unk_1185dc0, Unk_2771620_Allocator<Unk_1185dc0>>;
using Unk_118aa30_List = std::vector<Unk_118aa30_T, Unk_2771620_Allocator<Unk_118aa30_T>>;

#pragma once
// What functions of Unk_1139f10_Self (src/contents/pokecamp/source/
// Unk_1139f10.h) tell its owner's Unk_2419ad0, by the key of a name of a
// table, and a count of the object. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_d0c0.h"

// What the owner finds (src/unsorted/Unk_59bee0.h: the lookup by type, its
// instance 0x71011274b0 is tools/findgen.py's). Only declared here, so this
// TU doesn't instantiate it.
class Unk_2419ad0;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// The key of an Unk_2419ad0's entries (0x300 bytes each). It is a class
// of its own: the original reads it whole, through the address of the name's
// hash or first word (as Unk_136c4d0_Key, src/unsorted/Unk_136c4d0.h).
struct Unk_1132310_Key {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_1132310_Key, 0x8);

// The table of names the functions take an index of (0x7102419d80).
extern const Unk_5cfad0_Literal Unk_2419d80[];

// A name of the table as a path's name (0x7101306f20).
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& name);

// The key of a name: its hash, or its first word while it has no characters.
inline const Unk_1132310_Key& Unk_1139900_Key(const Unk_23f4660_Name& name) {
    const Unk_1132310_Key* key = reinterpret_cast<const Unk_1132310_Key*>(&name.field_8);
    if (name.field_18 == 0)
        key = reinterpret_cast<const Unk_1132310_Key*>(&name.field_0);
    return *key;
}

// The key of the table's name `index`.
inline Unk_1132310_Key Unk_1139900_KeyOf(u32 index) {
    return Unk_1139900_Key(Unk_1306f20(Unk_2419d80[index]));
}

// The object's owner, if it's an Unk_27771c8 (not locked: the handle's
// object as it is).
inline Unk_27771c8* Unk_1139900_Owner(const Unk_1139f10_Self* self) {
    Unk_239a418_Handle* handle = self->field_68.m_ptr;
    if (handle == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(handle->field_60));
}

// An object's weak reference at +0x60, locked as an Unk_27771c8.
Unk_239a418_Ref<Unk_27771c8> Unk_115f700(Unk_239a418* object);

// The owner the object at +0x4f8 has, if it's alive.
inline Unk_239a418_Ref<Unk_27771c8> Unk_1139900_TargetOwner(const Unk_1139f10_Self* self) {
    if (self->field_4f8.m_ptr != nullptr && Unk_115f6b0(self->field_4f8.m_ptr))
        return Unk_115f700(self->field_4f8.m_ptr);
    return Unk_239a418_Ref<Unk_27771c8>();
}

// A count of the object, in what Unk_1139f10.h leaves as padding: a value
// (+0x820) and how many times it can still be taken (+0x828). 0x71011397d0
// sets both, 0x7101139c00 takes from them.
struct Unk_1139c00_Self {
    u8 _0[0x820];
    u32 field_820;
    u64 field_828;
};
PKMN_OFFSET_ASSERT(Unk_1139c00_Self, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_1139c00_Self, field_828, 0x828);

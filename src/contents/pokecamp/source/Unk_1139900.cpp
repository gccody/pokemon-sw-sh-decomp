// Scope: common
// More functions of Unk_1139f10_Self (src/contents/pokecamp/source/
// Unk_1139f10.h): what its owner's Unk_2419ad0 is told by a name of a table,
// a count it takes from, whether the camp's owner is its target's, and
// whether it's busy. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"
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

// What the Unk_2419ad0 is told: an entry's (0x300 bytes, by its key) float
// (0x71011323a0), and a reset of an entry (0x7101132310). The key is a class
// of its own: the original reads it whole, through the address of the name's
// hash or first word (as Unk_136c4d0_Key, src/unsorted/Unk_136c4d0.h).
struct Unk_1132310_Key {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_1132310_Key, 0x8);
void Unk_11323a0(Unk_2419ad0* self, Unk_1132310_Key key, f32 value);
void Unk_1132310(Unk_2419ad0* self, Unk_1132310_Key key);

// The table of names the functions take an index of (0x7102419d80).
extern const Unk_5cfad0_Literal Unk_2419d80[];

// A name of the table as a path's name (0x7101306f20).
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& name);

// The key of a name: its hash, or its first word while it has no characters.
inline const Unk_1132310_Key& Unk_1139900_Key(const Unk_23f4660_Name& name) {
    return name.field_18 != 0 ? reinterpret_cast<const Unk_1132310_Key&>(name.field_8)
                              : reinterpret_cast<const Unk_1132310_Key&>(name.field_0);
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

// 0x7101139900
// NON_MATCHING: register allocation: the original keeps the name's count in
// x9 and the key's address in x8, the other way round here.
void Unk_1139900(Unk_1139f10_Self* self, u32 index, f32 value) {
    Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(self), {});
    Unk_1132310_Key key = Unk_1139900_KeyOf(index);
    Unk_11323a0(found, key, value);
}

// 0x7101139a80
// NON_MATCHING: register allocation: the original keeps the name's count in
// x9 and the key's address in x8, the other way round here.
void Unk_1139a80(Unk_1139f10_Self* self, u32 index) {
    if (index == 0x15)
        return;
    Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(self), {});
    Unk_1132310_Key key = Unk_1139900_KeyOf(index);
    Unk_1132310(found, key);
}

// What 0x7101139c00 reads of the object: a value and how many times it can
// still be taken.
struct Unk_1139c00_Self {
    u8 _0[0x820];
    u32 field_820;
    u64 field_828;
};
PKMN_OFFSET_ASSERT(Unk_1139c00_Self, field_820, 0x820);
PKMN_OFFSET_ASSERT(Unk_1139c00_Self, field_828, 0x828);

// 0x7101139c00: the value (0x55 once the count is used up), taking one of the
// count if `take`.
u32 Unk_1139c00(Unk_1139c00_Self* self, bool take) {
    if (self->field_828 == 0)
        return 0x55;
    u32 value = self->field_820;
    if (take)
        --self->field_828;
    return value;
}

// The types the camp's object (Unk_27ea710) is locked as: their getters are
// inline here, but Unk_2399bf0's (0x7100607750).
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

struct Unk_27d8f98 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

struct Unk_241b428 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};

// The camp's object: Unk_2399bf0's weak reference to its owner (+0x68).
class Unk_27e9f48 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_241b428::Unk_GetType());
        return &type;
    }

    u8 _60[0x8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_27e9f48, field_68, 0x68);

// The camp's type test is out of line in the original (0x710113c6a0).
template <>
bool Unk_IsKind<Unk_27e9f48>(const Unk_239a418_Type* type);

// A weak reference to the camp's object.
extern Unk_239a418_Ref<Unk_239a418_Handle> Unk_27ea710;

// An object's weak reference at +0x60, locked as an Unk_27771c8.
Unk_239a418_Ref<Unk_27771c8> Unk_115f700(Unk_239a418* object);

// The owner the object at +0x4f8 has, if it's alive.
inline Unk_239a418_Ref<Unk_27771c8> Unk_1139c30_Owner(const Unk_1139f10_Self* self) {
    if (self->field_4f8.m_ptr != nullptr && Unk_115f6b0(self->field_4f8.m_ptr))
        return Unk_115f700(self->field_4f8.m_ptr);
    return Unk_239a418_Ref<Unk_27771c8>();
}

// 0x7101139c30: whether the camp's owner is the one of the object at +0x4f8,
// while the timer runs (as SetState starts it).
bool Unk_1139c30(const Unk_1139f10_Self* self) {
    Unk_239a418_Ref<Unk_27e9f48> camp = Unk_1139f10_Lock<Unk_27e9f48>(Unk_27ea710);
    if (camp.m_ptr == nullptr)
        return false;
    Unk_239a418_Ref<Unk_27771c8> owner = Unk_1139f10_Lock<Unk_27771c8>(camp.m_ptr->field_68);
    if (self->field_4f8.m_ptr == nullptr || !Unk_115f6b0(self->field_4f8.m_ptr) ||
        !(self->field_500 == 1 || self->field_500 == 3 || self->field_500 == 4))
        return false;
    return owner.Get() == Unk_1139c30_Owner(self).Get();
}

// The object's current id (0x7101160d60), under its lock.
Unk_241c218_Pair Unk_1160d60(Unk_239a418* self);

// 0x7101139e90
bool Unk_1139e90(Unk_1139f10_Self* self) {
    Unk_241c218_Pair own = Unk_1160d60(self);
    Unk_241c218_Pair other;
    other.field_0 = 0xf037268a5af0b7f7;
    other.field_8 = 0;
    if (Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(&own),
                          reinterpret_cast<const Unk_113e9c0_arg1*>(&other)))
        return true;
    return self->field_500 == 3 || self->field_500 == 4;
}

#pragma once
// An object of Pokemon Camp on gflib3's object, whose non-virtual functions
// are 0x7101139f10-0x710113aea8 (and the leaves of src/unsorted/leaf/
// Unk_1129340.cpp from 0x7101137070 on). It has a state (+0x500) and keeps a
// reference to a target (+0x838) with a timer (+0x844, seconds), set while
// the state is 1, 3 or 4. Its class (vtable) isn't known: its functions are
// written as free functions over this struct. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_1108720;

// Whether both of an object's weak references (+0x60, +0x68) are alive
// (0x710115f6b0).
bool Unk_115f6b0(Unk_239a418* object);

class Unk_1139f10_Self : public Unk_239a418 {
public:
    // The state, and what changing it does: the target goes when the state
    // leaves 2, and the timer starts at 30 s when the object at +0x4f8 is
    // alive and the state is 1, 3 or 4.
    void SetState(u32 state) {
        if (field_500 == 2) {
            field_838.Reset();
            field_844 = 0.0f;
        }
        field_500 = state;
        if (field_4f8.m_ptr != nullptr && Unk_115f6b0(field_4f8.m_ptr) &&
            (field_500 == 1 || field_500 == 3 || field_500 == 4))
            field_844 = 30.0f;
    }

    u8 _60[0x8];
    // What owns it, a weak reference locked as an Unk_27771c8.
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
    u8 _70[0x300];
    u8 field_370[0xe0];
    u8 field_450[0x90];
    Unk_241c218_Self* field_4e0;
    u8 _4e8[0x8];
    Unk_239a418_Ref<Unk_239a418> field_4f0;
    Unk_239a418_Ref<Unk_239a418> field_4f8;
    u32 field_500;
    u32 field_504;
    u32 field_508;
    u8 _50c[0x204];
    Unk_1108720* field_710;
    u8 _718[0x120];
    Unk_239a418_Ref<Unk_239a418> field_838;
    bool field_840;
    bool field_841;
    f32 field_844;
    u32 field_848;
    u32 field_84c;
    bool field_850;
    bool field_851;
};
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_844, 0x844);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_848, 0x848);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_84c, 0x84c);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_1139f10_Self, field_851, 0x851);

// A weak reference locked as a T: none if it has no handle.
template <class T>
inline Unk_239a418_Ref<T> Unk_1139f10_Lock(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr ? Unk_Lock<T>(handle.m_ptr) : Unk_239a418_Ref<T>();
}

// The base's functions (0x7101160d50, 0x7101160e20): its id (+0x180), and
// what it's told with an id.
Unk_241c218_Pair Unk_1160d50(Unk_239a418* self);
class Unk_1161280_Self;
bool Unk_1160e20(Unk_1161280_Self* self, const Unk_241c218_Pair& id, u32 arg);

// What compares two ids (their first words), named by tools/leafgen.py.
struct Unk_113e9c0;
struct Unk_113e9c0_arg1;
bool Unk_113e9c0_check(const Unk_113e9c0* self, const Unk_113e9c0_arg1* value);

// Whether an object's id is `id`.
inline bool Unk_1139f10_IsId(Unk_239a418* object, u64 id) {
    Unk_241c218_Pair own = Unk_1160d50(object);
    Unk_241c218_Pair other;
    other.field_0 = id;
    other.field_8 = 0;
    return Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(&own),
                             reinterpret_cast<const Unk_113e9c0_arg1*>(&other));
}

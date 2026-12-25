#pragma once
// What the camp's functions after Unk_2419fb8 (src/contents/pokecamp/source/
// Unk_113d1e0.cpp, Unk_113d9c0.cpp) see of the owner of the camp's objects
// (the type 0x71027771c8, src/contents/pokecamp/source/Unk_1172690.h): a lock
// (+0xe0) and two lists of the objects it holds (+0x110, +0x140), each object
// kept as its interface at +0x48. Its first object of a type is looked up in
// the +0x140 list, then in the +0x110 one, under the lock (0x7101127360,
// 0x7100bf05e0 are other types'). Placeholder names: rename once the classes
// are known.
//
// Don't include this with contents/pokecamp/source/Unk_1172690.h or
// unsorted/Unk_23e14a8.h: they declare Unk_27771c8 without its members.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "unsorted/Unk_2771620.h"

// Whether an object is a T, through its +0x50 interface (src/contents/common/cast.h).
template <class T>
bool Unk_61a530(Unk_239a498* object);

using Unk_27771c8_List = std::vector<Unk_239a458*, Unk_2771620_Allocator<Unk_239a458*>>;

class Unk_27771c8 : public Unk_239a418 {
public:
    u8 _60[0x80];
    Unk_2778770 field_e0;
    u8 _f8[0x18];
    Unk_27771c8_List field_110;
    Unk_27771c8_List field_140;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_140, 0x140);
PKMN_SIZE_ASSERT(Unk_27771c8, 0x170);

// The type to look for, as an empty argument (src/unsorted/Unk_59bee0.h).
template <class T>
struct Unk_59bee0_Tag;

// The owner's first object that is a T, or null (0x710113d860, 0x710113daf0).
template <class T>
T* Unk_113d860(Unk_27771c8* self, const Unk_59bee0_Tag<T>&) {
    auto isA = [](Unk_239a458* object) {
        Unk_239a498& interface = static_cast<Unk_239a418&>(*object);
        return Unk_61a530<T>(&interface);
    };
    self->field_e0.Lock();
    T* found = nullptr;
    auto it = std::find_if(self->field_140.begin(), self->field_140.end(), isA);
    if (it != self->field_140.end()) {
        found = static_cast<T*>(*it);
    } else {
        it = std::find_if(self->field_110.begin(), self->field_110.end(), isA);
        if (it != self->field_110.end())
            found = static_cast<T*>(*it);
    }
    self->field_e0.Unlock();
    return found;
}

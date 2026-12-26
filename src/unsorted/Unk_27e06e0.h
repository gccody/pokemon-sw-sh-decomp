#pragma once
// Where the field objects' states are kept until something reads them (0x71027e06e0 points to it):
// a list of references, and the allocator the states come from. Placeholder names: rename once
// the classes are known.
#include <algorithm>
#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

using Unk_2433620_Ref = Unk_239a418_Ref<Unk_2433620>;

// The list: a container that grows, with its erase.
struct Unk_27e06e0_List {
    using iterator = Unk_2433620_Ref*;

    iterator begin() { return field_40; }
    iterator end() { return field_40 + field_48; }
    iterator erase(iterator position) {
        std::move(position + 1, end(), position);
        (end() - 1)->~Unk_2433620_Ref();
        --field_48;
        return position;
    }

    u8 _0[0x40];
    Unk_2433620_Ref* field_40;
    u64 field_48;  // how many
    u64 field_50;  // for how many there is room
};
PKMN_OFFSET_ASSERT(Unk_27e06e0_List, field_40, 0x40);

struct Unk_27e06e0_Data {
    u8 _0[0x48];
    Unk_239a418_Allocator* field_48;
    u8 _50[0x40];
    Unk_27e06e0_List field_90;
};
PKMN_OFFSET_ASSERT(Unk_27e06e0_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27e06e0_Data, field_90, 0x90);

extern Unk_27e06e0_Data* Unk_27e06e0;

// Puts a reference at the list's end (0x710139e050).
void Unk_139e050(void* list, void* state);

// The object's state, put in the list too: none without an object, or when its slot 33 says it
// keeps none.
inline Unk_2433620_Ref Unk_SaveState(Unk_23dc940* object, Unk_27e06e0_Data* data) {
    if (object != nullptr && object->vf33()) {
        Unk_2433620_Ref state = object->vf34(data->field_48);
        Unk_139e050(&data->field_90, &state);
        return state;
    }
    return Unk_2433620_Ref();
}

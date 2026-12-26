// Scope: common
// An object's state made anew from a block's entry, and put in the list of states.
// Placeholder names: rename once the classes are known.
#include <cstring>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2433558.h"
#include "unsorted/Unk_27e06e0.h"

static inline Unk_23c1a68_Vec Unk_Vec(const Unk_2433558_Pair& pair) {
    return reinterpret_cast<const Unk_23c1a68_Vec&>(pair);
}

// 0x710139d810
Unk_2433620_Ref Unk_139d810(Unk_27e06e0_Data* self, const Unk_2433558_Entry* entry) {
    if (entry != nullptr) {
        const u64 name = entry->field_0;
        if (name != 0xcbf29ce484222645) {
            Unk_2433620_Ref state(Unk_New().Create<Unk_2433620>(
                self->field_48, name, Unk_Vec(entry->field_10), Unk_Vec(entry->field_20),
                Unk_Vec(entry->field_30), entry->field_40));
            Unk_139e050(&self->field_90, &state);
            return state;
        }
    }
    return Unk_2433620_Ref();
}

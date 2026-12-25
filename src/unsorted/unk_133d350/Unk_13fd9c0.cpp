// Scope: common
//
// Finds an object by its key: among what the entries hold, then in the table.
// Placeholder names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_SpanIterator.h"
#include "unsorted/Unk_6b8610.h"

struct Unk_13fd9c0_Object : public Unk_239a418 {
    u8 _60[0x250];
    u64 field_2b0;
};

struct Unk_13fd9c0_Entry {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_13fd9c0_Object> field_80;
};
PKMN_OFFSET_ASSERT(Unk_13fd9c0_Entry, field_80, 0x80);

struct Unk_13fd9c0_Self {
    typedef Unk_SpanIterator<Unk_13fd9c0_Object*> Iterator;

    Iterator Begin() { return Iterator(field_b0.m_data); }
    Iterator End() { return Iterator(field_b0.m_data + field_b0.m_size); }

    u8 _0[0xb0];
    Unk_6b8610_Table<Unk_13fd9c0_Object*> field_b0;
    std::vector<Unk_13fd9c0_Entry*> field_110;
};
PKMN_OFFSET_ASSERT(Unk_13fd9c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13fd9c0_Self, field_110, 0x110);

// 0x71013fd9c0
Unk_239a418_Ref<Unk_13fd9c0_Object> Unk_13fd9c0(void* a0, void* a1) {
    Unk_13fd9c0_Self* self = static_cast<Unk_13fd9c0_Self*>(a0);
    const u64& key = *static_cast<const u64*>(a1);
    for (auto it = self->field_110.begin(); it != self->field_110.end(); ++it) {
        Unk_239a418_Ref<Unk_13fd9c0_Object> object((*it)->field_80.m_ptr);
        if (object.m_ptr != nullptr && object.m_ptr->field_2b0 == key)
            return object;
    }
    Unk_13fd9c0_Self::Iterator found =
        std::find_if(self->Begin(), self->End(),
                     [&](Unk_13fd9c0_Object* object) { return object->field_2b0 == key; });
    if (found == self->End())
        return Unk_239a418_Ref<Unk_13fd9c0_Object>();
    return Unk_239a418_Ref<Unk_13fd9c0_Object>(*found);
}

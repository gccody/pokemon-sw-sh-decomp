// Scope: common
// Where a document's list has a key. Placeholder names: rename once the class
// is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_eb92e0_Self {
    u8 _0[0x170];
    Unk_1106320_Node field_170;  // the list
};
PKMN_OFFSET_ASSERT(Unk_eb92e0_Self, field_170, 0x170);

bool Unk_1106220(void* node);

// The key of an entry, 0 if there is no document (0x7100eb9240 too).
static inline u64 Unk_KeyAt(Unk_eb92e0_Self* self, s32 index) {
    if (!Unk_1106220(&self->field_170))
        return 0;
    return Unk_1106cd0(self->field_170.Unk_1106320(static_cast<s64>(index)).Unk_11063e0("key"), 0);
}

// 0x7100eb92e0: the index of the entry with the key, -1 if there is none.
s32 Unk_eb92e0(u64 a0, u64 key) {
    Unk_eb92e0_Self* self = reinterpret_cast<Unk_eb92e0_Self*>(a0);
    if (!Unk_1106220(&self->field_170))
        return -1;
    for (u32 i = 0; i < Unk_1106280(self->field_170); ++i) {
        if (Unk_KeyAt(self, i) == key)
            return i;
    }
    return -1;
}

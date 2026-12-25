// Scope: common
// A part of the sort of entries by what they have at +0xa0. The sort itself
// (0x7100644dc0) and its insertion sort (0x7100645630) take no comparator in the
// original: they are only made where the sort is called (0x71006437a0).
// Placeholder names: rename once the class is known.
#include <types.h>
#include <algorithm>

struct Unk_644dc0_Entry {
    u64 _0[0x14];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_644dc0_Entry, field_a0, 0xa0);

struct Unk_644dc0_Less {
    bool operator()(const Unk_644dc0_Entry* a, const Unk_644dc0_Entry* b) const {
        return a->field_a0 < b->field_a0;
    }
};

// 0x7100645430
template unsigned std::__sort5<Unk_644dc0_Less&>(Unk_644dc0_Entry**,
                                                 Unk_644dc0_Entry**,
                                                 Unk_644dc0_Entry**,
                                                 Unk_644dc0_Entry**,
                                                 Unk_644dc0_Entry**,
                                                 Unk_644dc0_Less&);

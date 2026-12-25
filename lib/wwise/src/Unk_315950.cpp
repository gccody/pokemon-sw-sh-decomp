// Scope: common
// Wwise: a music container's rule for going from one segment to another.
// Placeholder names.
#include <types.h>

// A sorted list of IDs.
struct Unk_315950_Keys {
    u32* field_0;
    u32 field_8;
    u32 field_c;

    u32* Unk_Begin() const { return field_0; }
    u32* Unk_End() const { return field_0 + field_8; }

    // The place of the key in the sorted list, or the end.
    u32* Unk_Find(u32 key) const {
        u32* first = field_0;
        if (first != nullptr) {
            u32* last = field_0 + field_8;
            while (first <= last) {
                u32* middle = first + (last - first) / 2;
                if (*middle > key) {
                    last = middle - 1;
                } else if (*middle < key) {
                    first = middle + 1;
                } else {
                    return middle;
                }
            }
        }
        return field_0 + field_8;
    }

    // A list that begins with -1 holds every key.
    bool Unk_Has(u32 key) const { return *field_0 == 0xffffffff || Unk_Find(key) != Unk_End(); }
};
struct Unk_315950_Item {
    Unk_315950_Keys field_0;
    Unk_315950_Keys field_10;
    u8 _20[0x40];
};
PKMN_OFFSET_ASSERT(Unk_315950_Item, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_315950_Item, 0x60);

struct Unk_315950_Rules {
    u8 _0[0xe8];
    Unk_315950_Item* field_e8;
    s32 field_f0;

    Unk_315950_Item* Unk_315950(u32 from, u32 to);
};
PKMN_OFFSET_ASSERT(Unk_315950_Rules, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_315950_Rules, field_f0, 0xf0);

// The last rule for these two; the first one when there's none.
// 0x7100315950
Unk_315950_Item* Unk_315950_Rules::Unk_315950(u32 from, u32 to) {
    for (s32 i = field_f0 - 1; i >= 0; --i) {
        Unk_315950_Item* item = &field_e8[static_cast<u32>(i)];
        if (item->field_0.Unk_Has(from) && item->field_10.Unk_Has(to)) {
            return item;
        }
    }
    return field_e8;
}

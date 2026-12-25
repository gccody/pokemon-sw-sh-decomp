// Scope: common
//
// Looks a name up in a resource's dictionary, a tree over the bits of the names.
#include <string.h>
#include <types.h>

struct Unk_17d5660_String {
    u16 field_0;  // length
    char field_2[1];
};
struct Unk_17d5660_Entry {
    s32 field_0;     // the bit to look at
    u16 field_4[2];  // the entries to go on with
    const Unk_17d5660_String* field_8;
};
struct Unk_17d5660_Dictionary {
    u32 field_0;
    s32 field_4;
    Unk_17d5660_Entry field_8[1];
};
struct Unk_17d5660_View {
    const char* field_0;
    size_t field_8;
    Unk_17d5660_View(const char* s) : field_0(s), field_8(s != nullptr ? strlen(s) : 0) {}
    Unk_17d5660_View(const char* s, size_t n) : field_0(s), field_8(n) {}
    int Unk_Compare(const Unk_17d5660_View& o) const {
        size_t n = o.field_8 < field_8 ? o.field_8 : field_8;
        int r = n == 0 ? 0 : memcmp(field_0, o.field_0, n);
        if (r == 0) {
            if (field_8 > o.field_8)
                r = 1;
            else
                r = field_8 < o.field_8 ? -1 : 0;
        }
        return r;
    }
    size_t Unk_Bit(s32 bit) const {
        size_t i = bit >> 3;
        return i < field_8 ? (static_cast<u8>(field_0[field_8 - i - 1]) >> (bit & 7)) & 1 : 0;
    }
};
struct Unk_17d5660_T {
    u8 _0[8];
    u8 (*field_8)[0x10];
    const Unk_17d5660_Dictionary* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d5660_Dictionary, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17d5660_T, field_10, 0x10);

// 0x71017d5660: the item of that name, null when there is none.
void* Unk_17d5660(const Unk_17d5660_T* self, const char* name) {
    const Unk_17d5660_Dictionary* d = self->field_10;
    if (d == nullptr)
        return nullptr;
    Unk_17d5660_View key(name);
    const Unk_17d5660_Entry* entries = d->field_8;
    size_t next = entries[0].field_4[0];
    const Unk_17d5660_Entry* child = &entries[next];
    s32 bit = child->field_0;
    if (entries[0].field_0 < bit) {
        const Unk_17d5660_Entry* parent;
        do {
            parent = &entries[next];
            next = parent->field_4[key.Unk_Bit(bit)];
            child = &entries[next];
            bit = child->field_0;
        } while (parent->field_0 < bit);
    }
    if (Unk_17d5660_View(child->field_8->field_2, child->field_8->field_0).Unk_Compare(key) != 0)
        return nullptr;
    int index = static_cast<int>(child - &d->field_8[1]);
    if (index == -1)
        return nullptr;
    return self->field_8[index];
}

#pragma once

// The dictionaries of the SDK's binary resources, and how a name is looked up
// in them (0x71017d49e0, 0x71017d5660, gflib3's 0x71005fd8e0). Placeholder
// names: the inline functions have no symbols.
#include <string.h>
#include <types.h>

// A string and its length.
struct Unk_17d49e0_StringView {
    const char* field_0;
    size_t field_8;

    Unk_17d49e0_StringView(const char* data, size_t length) : field_0(data), field_8(length) {}
    explicit Unk_17d49e0_StringView(const char* string) : field_0(string), field_8(strlen(string)) {}

    // The length of a name that may be null: an empty one then.
    static size_t GetLength(const char* name) { return name != nullptr ? strlen(name) : 0; }

    int Compare(const Unk_17d49e0_StringView& other) const {
        size_t n = other.field_8 < field_8 ? other.field_8 : field_8;
        int result = n != 0 ? memcmp(field_0, other.field_0, n) : 0;
        if (result != 0) {
            return result;
        }
        if (field_8 > other.field_8) {
            return 1;
        }
        if (field_8 < other.field_8) {
            return -1;
        }
        return 0;
    }
};

// A string of a binary resource: its length, then its characters.
struct Unk_17d49e0_String {
    u16 field_0;
    char field_2[1];

    Unk_17d49e0_StringView Get() const { return Unk_17d49e0_StringView(field_2, field_0); }
};
PKMN_OFFSET_ASSERT(Unk_17d49e0_String, field_2, 0x2);

// A dictionary of a binary resource, a Patricia tree: node 0 is the root, the
// others are the entries, each with the bit it tests, its two children and its
// key.
struct Unk_17d49e0_DicNode {
    s32 field_0;
    u16 field_4[2];
    const Unk_17d49e0_String* field_8;
};
PKMN_SIZE_ASSERT(Unk_17d49e0_DicNode, 0x10);

struct Unk_17d49e0_Dic {
    u32 field_0;
    s32 field_4;
    Unk_17d49e0_DicNode field_8[1];

    static size_t GetBit(const Unk_17d49e0_StringView& key, int bit) {
        int index = bit >> 3;
        if (static_cast<size_t>(index) < key.field_8) {
            return (key.field_0[key.field_8 - index - 1] >> (bit & 7)) & 1;
        }
        return 0;
    }

    const Unk_17d49e0_DicNode* Find(const Unk_17d49e0_StringView& key) const {
        const Unk_17d49e0_DicNode* parent = &field_8[0];
        const Unk_17d49e0_DicNode* child = &field_8[parent->field_4[0]];
        while (parent->field_0 < child->field_0) {
            parent = child;
            child = &field_8[child->field_4[GetBit(key, child->field_0)]];
        }
        return child;
    }

    // Stores the index of the entry named key; false when there is none.
    bool FindIndex(int* index, const Unk_17d49e0_StringView& key) const {
        const Unk_17d49e0_DicNode* node = Find(key);
        if (node->field_8->Get().Compare(key) != 0) {
            return false;
        }
        *index = static_cast<int>(node - &field_8[1]);
        return true;
    }

    // -1 when there is no entry named key.
    int FindIndex(const Unk_17d49e0_StringView& key) const {
        int index;
        return FindIndex(&index, key) ? index : -1;
    }
};
PKMN_OFFSET_ASSERT(Unk_17d49e0_Dic, field_8, 0x8);

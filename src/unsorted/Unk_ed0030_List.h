#pragma once
// Lists of keys and values: what the classes of the yy_ reports say about themselves (their slot
// 1), each entry a fixed-size key with a number or a text. Placeholder names: rename once the
// classes are known.
#include <string.h>

#include <memory>
#include <new>
#include <utility>
#include <vector>

#include <types.h>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

// A 0x40-byte fixed-size string.
struct Unk_ed0030_Text {
    char str[0x40];
};
PKMN_SIZE_ASSERT(Unk_ed0030_Text, 0x40);

inline Unk_ed0030_Text Unk_ed0030_TextOf(const char* chars) {
    Unk_ed0030_Text text = {};
    memcpy(text.str, chars, strlen(chars));
    return text;
}

// A string that may be missing: copying one copies the string only when it's
// there, and it's marked missing when it goes.
class Unk_ed0030_OptionalText {
public:
    Unk_ed0030_OptionalText() : m_has(false) {}
    Unk_ed0030_OptionalText(const Unk_ed0030_OptionalText& other) : m_has(false) {
        if (other.m_has) {
            ::new (&m_value) Unk_ed0030_Text(other.m_value);
            m_has = true;
        }
    }
    ~Unk_ed0030_OptionalText() { Unk_Drop(); }

    void Unk_Drop() {
        if (m_has)
            m_has = false;
    }
    void Unk_Set(const Unk_ed0030_Text& value) {
        if (m_has) {
            m_value = value;
        } else {
            ::new (&m_value) Unk_ed0030_Text(value);
            m_has = true;
        }
    }

private:
    bool m_has;
    union {
        Unk_ed0030_Text m_value;
    };
};
PKMN_SIZE_ASSERT(Unk_ed0030_OptionalText, 0x41);

// One entry of the list: a key and its value (kind 0: the text at +0x50; kind 1: the number at
// +0x48).
struct Unk_ed0030_Entry {
    Unk_ed0030_Entry(const char* key, u64 value) : field_0(), field_40(0) {
        memcpy(field_0.str, key, strlen(key));
        field_48 = value;
        field_40 = 1;
        field_50.Unk_Drop();
    }
    Unk_ed0030_Entry(const char* key, const char* value) : field_0(), field_40(0) {
        memcpy(field_0.str, key, strlen(key));
        field_40 = 0;
        field_50.Unk_Set(Unk_ed0030_TextOf(value));
    }

    Unk_ed0030_Text field_0;
    u8 field_40;
    u64 field_48;
    Unk_ed0030_OptionalText field_50;
};
PKMN_OFFSET_ASSERT(Unk_ed0030_Entry, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_ed0030_Entry, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed0030_Entry, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_ed0030_Entry, 0x98);

using Unk_ed0030_List = std::vector<Unk_ed0030_Entry, Unk_2771620_Allocator<Unk_ed0030_Entry>>;
PKMN_SIZE_ASSERT(Unk_ed0030_List, 0x30);
using Unk_ed0030_ListPtr = std::unique_ptr<Unk_ed0030_List, Unk_23f4660_Deleter>;

// Allocates a T from `allocator` and constructs it with the allocator current,
// which stays current until the owning pointer is made (as
// src/unsorted/Unk_c00060.cpp's Unk_bff150_Make).
template <class T, class... Args>
std::unique_ptr<T, Unk_23f4660_Deleter> Unk_ed0030_Make(Unk_239a418_Allocator* allocator,
                                                        Args&&... args) {
    void* p = allocator->vf2(sizeof(T), alignof(T));
    Unk_2771620_Scope scope(allocator);
    return std::unique_ptr<T, Unk_23f4660_Deleter>(
        ::new (p) T(std::forward<Args>(args)...),
        Unk_23f4660_Deleter{allocator, sizeof(T), alignof(T)});
}

// An empty list on `allocator`.
inline Unk_ed0030_ListPtr Unk_ed0030_MakeList(Unk_239a418_Allocator* allocator) {
    return Unk_ed0030_Make<Unk_ed0030_List>(allocator,
                                            Unk_2771620_Allocator<Unk_ed0030_Entry>(allocator));
}

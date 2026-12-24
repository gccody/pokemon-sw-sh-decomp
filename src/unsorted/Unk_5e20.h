#pragma once
// gflib3's paths: a string, its name and a flag. A path made from a C string
// outside the "data:/" mount is the mount and the C string joined first. The
// join (two strlens, a buffer on the stack, two strcats, a string from the
// buffer) and the function that makes the path are copied into many TUs
// (src/unsorted/Unk_5e20.cpp, and the ones tools/pathgen.py writes in
// src/unsorted/paths). Placeholder names: rename once the classes are known.
#include <algorithm>

#include <types.h>

#include "unsorted/Unk_d0c0.h"

// A string's hash, characters and count: the static empty string's when it
// has none (as Unk_d0c0_String::Unk_5cfaf0 reads them).
extern const u64 Unk_1b14200;
extern const char* const Unk_236d888;

inline const u64& Unk_5e20_Hash(const Unk_d0c0_String& str) {
    return str.m_ptr ? str.m_ptr->field_58 : Unk_1b14200;
}

inline const char* const& Unk_5e20_Chars(const Unk_d0c0_String& str) {
    return str.m_ptr ? str.m_ptr->field_60 : Unk_236d888;
}

inline u64 Unk_5e20_Length(const Unk_d0c0_String& str) {
    return str.m_ptr ? str.m_ptr->field_68 : 0;
}

// A reference to a string object: added through slot 2 of its +0x48
// interface, dropped through slot 3.
class Unk_5e20_StringRef {
public:
    Unk_5e20_StringRef() : m_ptr(nullptr) {}
    explicit Unk_5e20_StringRef(Unk_2399470* ptr) : m_ptr(ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_5e20_StringRef() {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
    }

    // Holds the string's object too: copy and swap, the old object dropped
    // with the copy.
    Unk_5e20_StringRef& operator=(const Unk_d0c0_String& str) {
        Unk_5e20_StringRef copy(str.m_ptr);
        Unk_2399470* old = m_ptr;
        m_ptr = copy.m_ptr;
        copy.m_ptr = old;
        return *this;
    }

    Unk_2399470* m_ptr;
};
static_assert(sizeof(Unk_5e20_StringRef) == 0x8, "Unk_5e20_StringRef");

// A string's name: its hash, characters and count, and the string object
// that keeps them alive.
class Unk_5e20_Name {
public:
    Unk_5e20_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    Unk_5e20_Name(u64 hash, const char* chars, u64 length, const Unk_d0c0_String& str)
        : field_0(hash), field_8(chars), field_10(length) {
        field_18 = str;
    }

    // Drops up to `count` characters from the start.
    void RemovePrefix(u64 count) {
        count = std::min(count, field_10);
        field_8 += count;
        field_10 -= count;
        field_0 = Hash(field_8, field_10);
    }
    static u64 Hash(const char* chars, u64 length) {
        u64 hash = 0xcbf29ce484222645;
        for (; length != 0; --length)
            hash = (hash ^ static_cast<u8>(*chars++)) * 0x100000001b3;
        return hash;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_5e20_StringRef field_18;
};
static_assert(sizeof(Unk_5e20_Name) == 0x20, "Unk_5e20_Name");

// A path: its string, the string's name and a flag.
class Unk_5e20_Path {
public:
    Unk_5e20_Path() : field_28(0) {}
    Unk_5e20_Path(const Unk_5e20_Path& other);
    explicit Unk_5e20_Path(const char* path, u32 kind = 0)
        : field_0(path),
          field_8(Unk_5e20_Hash(field_0),
                  Unk_5e20_Chars(field_0),
                  Unk_5e20_Length(field_0),
                  field_0),
          field_28(kind) {
        Unk_105b0();
    }
    Unk_5e20_Path(const Unk_d0c0_String& path, u32 kind);  // 0x71005e6180

    void Unk_105b0();  // 0x71000105b0

    Unk_d0c0_String field_0;
    Unk_5e20_Name field_8;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_28, 0x28);

// The "data:/" mount's name.
extern const char Unk_239a578[];

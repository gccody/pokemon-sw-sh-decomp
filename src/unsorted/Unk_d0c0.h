#pragma once
// gflib3's strings and hashed names. A string (Unk_d0c0_String, 0x8 bytes) is
// a reference to a string object (Unk_2399470): its constructor
// (0x710000d0c0) makes one from a C string, or refers to a static empty one.
// A name (Unk_5cfaf0_Name, 0x20 bytes) is a string's hash, characters and
// count, and the string object that keeps them alive; a name in static data
// (Unk_5cfad0_Literal) has no string object. The battle scene's sequence
// functions (src/battle/battle_scene) and the contents' apps (src/contents)
// both use them. Placeholder names: rename once the classes are known.
//
// The string object is on gflib3's other reference-counted base,
// Unk_239a4c0: the constructor's static empty object has its count at +0x50
// and the empty string's hash (Game Freak's FNV-1a basis) at +0x58, and
// references are added and dropped through slots 2 and 3 of its +0x48
// interface (Unk_239a4f8::vf3 and vf4).
#include <cstddef>

#include <utility>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"

// Which constructor the static empty string has.
struct Unk_5e6770_Empty {};

// The string object (vtable 0x7102399470): the characters' hash (as
// Unk_5cfaf0_Name's), the characters and their count.
class Unk_2399470 : public Unk_239a4c0 {
public:
    Unk_2399470() : field_58(0xcbf29ce484222645), field_60(""), field_68(0) {}
    // The static empty string (src/unsorted/Unk_5e6770.h).
    explicit Unk_2399470(Unk_5e6770_Empty);

    void vf2() override;

    u64 field_58;
    const char* field_60;
    u64 field_68;
};
static_assert(sizeof(Unk_2399470) == 0x70, "Unk_2399470");

// A reference to a name's string object, when it's assigned: the other's is held first, then
// swapped in, and the old one goes with the temporary (0x71015052d0).
struct Unk_5cfaf0_String {
    explicit Unk_5cfaf0_String(Unk_2399470* string) : m_ptr(string) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_5cfaf0_String() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }
    Unk_5cfaf0_String& operator=(const Unk_5cfaf0_String& other) {
        Unk_5cfaf0_String held(other.m_ptr);
        std::swap(m_ptr, held.m_ptr);
        return *this;
    }

    Unk_2399470* m_ptr;
};

// A hashed name, 0x20 bytes: its 64-bit FNV-1a hash (from 0xcbf29ce484222645,
// Game Freak's basis), its characters and their count, and the string object
// that keeps them alive (null for a literal). constexpr: one made from a
// literal has its hash folded, one made from a character array (the battle
// sequence's) hashes it inline. Names compare by their hashes.
class Unk_5cfaf0_Name {
public:
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }

    constexpr Unk_5cfaf0_Name()
        : field_0(0xcbf29ce484222645), field_8(""), field_10(0), field_18(nullptr) {}
    template <size_t N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    // Of characters that outlive it (a file's).
    Unk_5cfaf0_Name(const char* str, size_t length)
        : field_0(Hash(str)), field_8(str), field_10(length), field_18(nullptr) {}
    Unk_5cfaf0_Name(const Unk_5cfaf0_Name& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.String()) {
        if (field_18)
            static_cast<Unk_239a4f8*>(field_18)->vf3();
    }
    Unk_5cfaf0_Name(Unk_5cfaf0_Name&& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.Unk_Release()) {}
    ~Unk_5cfaf0_Name() {
        if (field_18) {
            static_cast<Unk_239a4f8*>(field_18)->vf4();
            field_18 = nullptr;
        }
    }

    Unk_2399470* Unk_Release() {
        Unk_2399470* string = field_18;
        field_18 = nullptr;
        return string;
    }

    // The other's name, and its string object too: that reference added,
    // stored, then the old one dropped (Unk_d02860_Object's constructor, which
    // sets Unk_23dcdd0's field_3e0 from a literal: only the drop is left).
    Unk_5cfaf0_Name& operator=(const Unk_5cfaf0_Name& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        reinterpret_cast<Unk_5cfaf0_String&>(field_18) =
            reinterpret_cast<const Unk_5cfaf0_String&>(other.field_18);
        return *this;
    }

    // Takes over the other's name and its string object, its own dropped first
    // (Unk_d789d0).
    void Unk_Take(Unk_5cfaf0_Name& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        if (field_18) {
            static_cast<Unk_239a4f8*>(field_18)->vf4();
            field_18 = nullptr;
        }
        field_18 = other.Unk_Release();
    }

    bool operator==(const Unk_5cfaf0_Name& other) const { return field_0 == other.field_0; }

    // The string object that keeps the characters alive.
    Unk_2399470* String() const { return field_18; }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_2399470* field_18;
};
static_assert(sizeof(Unk_5cfaf0_Name) == 0x20, "Unk_5cfaf0_Name");

// A name in static data, 0x18 bytes: a literal's hash, characters and count.
// constexpr: one made from a literal is a constant.
struct Unk_5cfad0_Literal {
    Unk_5cfad0_Literal() {}
    template <size_t N>
    constexpr Unk_5cfad0_Literal(const char (&str)[N])
        : field_0(Unk_5cfaf0_Name::Hash(str)), field_8(str), field_10(N - 1) {}

    // As a name (0x71005cfad0), without a string object.
    Unk_5cfaf0_Name Unk_5cfad0() const;

    u64 field_0;
    const char* field_8;
    u64 field_10;
};
static_assert(sizeof(Unk_5cfad0_Literal) == 0x18, "Unk_5cfad0_Literal");

class Unk_d0c0_String {
public:
    Unk_d0c0_String() : m_ptr(nullptr) {}
    explicit Unk_d0c0_String(const char* str);  // 0x710000d0c0
    Unk_d0c0_String(const Unk_d0c0_String& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    ~Unk_d0c0_String() { Release(); }

    Unk_d0c0_String& operator=(Unk_d0c0_String&& other) {
        Release();
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }

    // Holds `ptr`: its reference added, then stored, then the old one dropped.
    Unk_d0c0_String& operator=(Unk_2399470* ptr) {
        if (ptr)
            static_cast<Unk_239a4f8*>(ptr)->vf3();
        Unk_2399470* old = m_ptr;
        m_ptr = ptr;
        if (old)
            static_cast<Unk_239a4f8*>(old)->vf4();
        return *this;
    }

    // Drops the reference: released first, then cleared.
    void Release() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    // Its name (0x71005cfaf0): it keeps the string object.
    Unk_5cfaf0_Name Unk_5cfaf0() const;

    Unk_2399470* m_ptr;
};
static_assert(sizeof(Unk_d0c0_String) == 0x8, "Unk_d0c0_String");

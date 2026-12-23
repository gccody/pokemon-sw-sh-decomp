#pragma once
// Unk_239a660 (vtable 0x710239a670, 0x1e0 bytes): a class on Unk_2399fa8
// (its type's parent) whose file is a list of strings. Its slot 7 loads the
// file (Unk_2399fa8's slot 8, 0x71005de240, allocates and fills the buffer)
// and makes a string of each entry, in a vector at +0x1b0: an entry's string
// comes from the string table (Unk_24ba100, 0x71005cff50), or is the static
// empty string (0x71005e6770) when the entry's is empty. The other members
// read the vector: its size, a string by index, a name's index and string.
//
// Unk_2399fa8 is declared by generators on Unk_239a418, and in
// src/unsorted/Unk_637df0.cpp as far as that TU needs it: it's declared here
// with its base the same way. Placeholder names: rename once the classes are
// known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a360.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5e2700_Task.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

// Frees the buffer: hands it back to its allocator with its size and
// alignment.
struct Unk_2399fa8_Deleter {
    void operator()(void* data) const {
        field_0->vf3(reinterpret_cast<u64>(data), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_2399fa8_Deleter, 0x18);

class Unk_2399fa8 : public Unk_239a360 {
public:
    Unk_2399fa8(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_239a360(key, allocator) {}

    // Inline, but too big to inline into the getters of the classes on it:
    // its copy (0x71005e82b0) is emitted with Unk_239a660's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a360::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    virtual nn::Result vf7();
    virtual nn::Result vf8();

    std::unique_ptr<void, Unk_2399fa8_Deleter> field_190;
};
PKMN_SIZE_ASSERT(Unk_2399fa8, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);

// The empty string's hash, what a string without a string object has.
extern const u64 Unk_1b14200;

// A string: a reference to a string object (Unk_2399470), added through
// slot 2 of its +0x48 interface and dropped through slot 3. As the vector's
// element, its copy tests the pointer it stored, and its move isn't noexcept
// (the vector copies its strings when it grows). Unk_d0c0_String
// (src/unsorted/Unk_d0c0.h) is probably the same class; it isn't declared
// copyable there.
class Unk_5e7640_String {
public:
    Unk_5e7640_String() : m_ptr(nullptr) {}
    explicit Unk_5e7640_String(Unk_2399470* ptr) : m_ptr(ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    // The string of `str`: the string table's, or the static empty one when
    // `str` is empty. Inline here (Unk_d0c0_String's, 0x710000d0c0, is the
    // same code out of line).
    explicit Unk_5e7640_String(const char* str);
    Unk_5e7640_String(const Unk_5e7640_String& other) : m_ptr(other.m_ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    Unk_5e7640_String(Unk_5e7640_String&& other) : m_ptr(other.Release()) {}
    ~Unk_5e7640_String() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    // Gives up the reference without dropping it.
    Unk_2399470* Release() {
        Unk_2399470* p = m_ptr;
        m_ptr = nullptr;
        return p;
    }

    // Takes over the other's reference, letting go of its own first.
    Unk_5e7640_String& operator=(Unk_5e7640_String&& other) {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
        m_ptr = other.m_ptr;
        other.m_ptr = nullptr;
        return *this;
    }
    // Holds `ptr`: its reference added, then stored, then the old one
    // dropped.
    Unk_5e7640_String& operator=(Unk_2399470* ptr) {
        if (ptr)
            static_cast<Unk_239a4f8*>(ptr)->vf3();
        Unk_2399470* old = m_ptr;
        m_ptr = ptr;
        if (old)
            static_cast<Unk_239a4f8*>(old)->vf4();
        return *this;
    }

    // The static empty string (its object 0x71005e6770's), kept in a static
    // of its own: the original reaches it through the GOT, as one in an
    // inline function.
    static const Unk_5e7640_String& Empty();

    // The characters' hash: the empty string's without a string object.
    const u64& Hash() const { return m_ptr ? m_ptr->field_58 : Unk_1b14200; }

    Unk_2399470* m_ptr;
};
PKMN_SIZE_ASSERT(Unk_5e7640_String, 0x8);

// 0x71005e6770: the static empty string object.
Unk_2399470* Unk_5e6770();

class Unk_236d838;

// The string table (a unique_ptr, src/unsorted/Unk_5650.cpp): its object.
extern Unk_236d838* Unk_24ba100;

// 0x71005cff50: the string of `str`, from the table.
Unk_5e7640_String Unk_5cff50(Unk_236d838* self, const char* str);

inline Unk_5e7640_String::Unk_5e7640_String(const char* str) : m_ptr(nullptr) {
    if (*str != '\0')
        *this = Unk_5cff50(Unk_24ba100, str);
    else
        *this = Unk_5e6770();
}

inline const Unk_5e7640_String& Unk_5e7640_String::Empty() {
    static const Unk_5e7640_String empty(Unk_5e6770());
    return empty;
}

// An entry of the file: the string's characters at +0xa, their count at +0x8.
// The next entry follows the characters.
struct Unk_239a660_Entry {
    const Unk_239a660_Entry* Next() const {
        return reinterpret_cast<const Unk_239a660_Entry*>(reinterpret_cast<uintptr_t>(this) +
                                                          field_8 + 0xa);
    }

    u64 field_0;
    u16 field_8;
    char field_a[1];
};
PKMN_OFFSET_ASSERT(Unk_239a660_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a660_Entry, field_a, 0xa);

// The file: the number of entries at +0x4, the entries from +0x8.
struct Unk_239a660_File {
    u32 field_0;
    u32 field_4;
    Unk_239a660_Entry field_8;
};
PKMN_OFFSET_ASSERT(Unk_239a660_File, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_239a660_File, field_8, 0x8);

// claims Unk_239a660
class Unk_239a660 : public Unk_2399fa8 {
public:
    Unk_239a660(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator);

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399fa8::Unk_GetType());
        return &type;
    }

    ~Unk_239a660() override;
    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;

    Unk_5e7640_String Unk_5e7a30(const Unk_5cfaf0_Name& name) const;
    s32 Unk_5e7b30(const Unk_5cfaf0_Name& name) const;
    Unk_5e7640_String Unk_5e7b90(u64 index) const;
    u64 Unk_5e7bb0() const;

    std::vector<Unk_5e7640_String, Unk_2771620_Allocator<Unk_5e7640_String>> field_1b0;

private:
    Unk_239a360_Self* Task() { return reinterpret_cast<Unk_239a360_Self*>(this); }
};
PKMN_SIZE_ASSERT(Unk_239a660, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a660, field_1b0, 0x1b0);

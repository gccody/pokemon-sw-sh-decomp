#pragma once
// A weak reference to one of Unk_2398848's values (src/gflib3/Unk_5b2810.h),
// and what reads and sets the value through it (src/gflib3/Unk_5b4370.cpp,
// src/gflib3/Unk_5b4870.cpp). Unk_2398848::vf6 (0x71005b0a20) makes one from
// a name: the object's handle, which of its four vectors has the name (0 the
// u32s, 1 the floats, 2 the bools, 3 the triggers) and the entry's id.
//
// The conditions (src/unsorted/Unk_5b89b0.h) and the move between a motion
// object's children (src/gflib3/Unk_5b79e0.h) keep one too. Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <cstring>

#include <types.h>

#include "gflib3/Unk_5b2810.h"
#include "gflib3/Unk_Lock.h"

// The weak reference: the handle the object's count is in, which vector
// has the value, and the entry's id. Its destructor is declared: it's
// copied, not moved, out of what makes one (the handle's reference added,
// stored, the old one dropped, then the rest copied whole: 0x71005b89f0,
// 0x71005b7360).
struct Unk_5b9680_Weak {
    // One that holds nothing (what slot 6 makes when no vector has the name):
    // value-initialized, it's zeroed whole, tail padding too. A member is
    // given the handle, the vector and the id's flag only.
    Unk_5b9680_Weak() = default;
    Unk_5b9680_Weak(Unk_239a418_Ref<Unk_239a418_Handle> handle, u32 kind, Unk_2398848_Id id);
    ~Unk_5b9680_Weak() = default;

    // The object, if it's still alive.
    Unk_239a418_Ref<Unk_27715a0> Lock() const {
        return field_0.m_ptr != nullptr ? Unk_Lock<Unk_27715a0>(field_0.m_ptr)
                                        : Unk_239a418_Ref<Unk_27715a0>();
    }

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u32 field_8 = 0;
    Unk_2398848_Id field_c;
};
PKMN_SIZE_ASSERT(Unk_5b9680_Weak, 0x18);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_c, 0xc);

// 0x71005b4a50 (src/unsorted/locks/Unk_5b4a50.cpp)
extern template Unk_239a418_Ref<Unk_27715a0> Unk_Lock<Unk_27715a0>(Unk_239a418_Handle*);

// A value kept between two bounds.
template <class T>
inline const T& Unk_Clamp(const T& value, const T& min, const T& max) {
    return std::max(std::min(value, max), min);
}

// A flatbuffers table (as Unk_5b9680_Table, src/unsorted/Unk_5b89b0.h): its
// vtable (the table's start less the offset there), the offsets of its fields
// (0 for one the vtable is too short for or doesn't have) and what they point
// to.
struct Unk_5b4150_Table {
    template <class T>
    static T Read(const u8* p) {
        return *reinterpret_cast<const T*>(p);
    }

    const u8* VTable() const { return field_0 - Read<s32>(field_0); }
    u16 Offset(u16 field) const {
        const u8* vtable = VTable();
        u16 size = Read<u16>(vtable);
        return field < size ? Read<u16>(vtable + field) : 0;
    }
    template <class T>
    T Get(u16 field, T value) const {
        u16 offset = Offset(field);
        return offset != 0 ? Read<T>(field_0 + offset) : value;
    }
    template <class T>
    const T* GetPointer(u16 field) const {
        u16 offset = Offset(field);
        if (offset == 0)
            return nullptr;
        const u8* p = field_0 + offset;
        return reinterpret_cast<const T*>(p + Read<u32>(p));
    }

    u8 field_0[1];
};

// A flatbuffers string: its length, then its characters.
struct Unk_5b4150_String {
    const char* c_str() const { return field_4; }

    u32 field_0;
    char field_4[1];
};

// A hashed name (as Unk_8a9570_Name and Unk_5b3080_Name, src/gflib3/
// Unk_5b2d50.cpp): its hash (64-bit FNV-1a), its characters and their count,
// and a reference. The default one is "". Its copy constructor is written
// out: the vector copies its words one at a time, and the reference holds the
// other's object (its pointer tested once, as Unk_239a418_Ref2's copy).
// Assigned by moving, the old reference is dropped, then the new one taken.
struct Unk_5b4150_Name {
    static u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }

    Unk_5b4150_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}  // the hash of ""
    explicit Unk_5b4150_Name(const char* str) : Unk_5b4150_Name(str, strlen(str)) {}
    Unk_5b4150_Name(const char* str, u64 len) : field_0(Hash(str)), field_8(str), field_10(len) {}
    Unk_5b4150_Name(const Unk_5b4150_Name& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18.m_ptr) {}
    Unk_5b4150_Name(Unk_5b4150_Name&& other) = default;
    Unk_5b4150_Name& operator=(Unk_5b4150_Name&& other) = default;
    // Copied a word at a time, then the reference (0x71005b7910).
    Unk_5b4150_Name& operator=(const Unk_5b4150_Name& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        return *this;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
PKMN_SIZE_ASSERT(Unk_5b4150_Name, 0x20);
PKMN_OFFSET_ASSERT(Unk_5b4150_Name, field_18, 0x18);

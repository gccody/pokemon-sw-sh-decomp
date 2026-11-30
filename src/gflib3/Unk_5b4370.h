#pragma once
// A weak reference to one of Unk_2398848's values (src/gflib3/Unk_5b2810.h),
// and what reads and sets the value through it (src/gflib3/Unk_5b4370.cpp,
// src/gflib3/Unk_5b4870.cpp). Unk_2398848::vf6 (0x71005b0a20) makes one from
// a name: the object's handle, which of its four vectors has the name (0 the
// u32s, 1 the floats, 2 the bools, 3 the triggers) and the entry's id.
//
// The types here are the ones src/unsorted/Unk_5b89b0.h (Unk_5b9680_Weak)
// and src/gflib3/Unk_5b2810.h (Unk_2398848_Id; Unk_27715a0, there without
// its bases) declare, with what these functions need: the weak reference's
// constructor, and the slots of the object's interface at +0x48. Those
// headers can't be included with this one. Placeholder names: rename once
// the classes are known.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_Lock.h"

// What names an entry of one of Unk_2398848's vectors: whether it names one,
// and its index.
struct Unk_2398848_Id {
    bool field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_2398848_Id, 0x8);
PKMN_OFFSET_ASSERT(Unk_2398848_Id, field_4, 0x4);

// Unk_2398848 as the lock gives it: its interface at +0x48 (Unk_2398af8),
// then the one at +0x50. Each vector has five slots: the entry's name, set,
// get, then (the triggers') set and get the flag.
class Unk_27715a0 : public Unk_239a458, public Unk_239a498 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual s32 vf11(const Unk_2398848_Id& id) = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14() = 0;
    virtual void vf15() = 0;
    virtual f32 vf16(const Unk_2398848_Id& id) = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual bool vf21(const Unk_2398848_Id& id) = 0;
    virtual void vf22() = 0;
    virtual void vf23() = 0;
    virtual void vf24() = 0;
    virtual void vf25(const Unk_2398848_Id& id, bool value) = 0;
    virtual bool vf26(const Unk_2398848_Id& id) = 0;
    virtual void vf27(const Unk_2398848_Id& id) = 0;
};

// The weak reference: the handle the object's count is in, which vector
// has the value, and the entry's id.
struct Unk_5b9680_Weak {
    Unk_5b9680_Weak(Unk_239a418_Ref<Unk_239a418_Handle> handle, u32 kind, Unk_2398848_Id id);

    // The object, if it's still alive.
    Unk_239a418_Ref<Unk_27715a0> Lock() const {
        return field_0.m_ptr != nullptr ? Unk_Lock<Unk_27715a0>(field_0.m_ptr)
                                        : Unk_239a418_Ref<Unk_27715a0>();
    }

    Unk_239a418_Ref2<Unk_239a418_Handle> field_0;
    u32 field_8;
    Unk_2398848_Id field_c;
};
PKMN_SIZE_ASSERT(Unk_5b9680_Weak, 0x18);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_c, 0xc);

// 0x71005b4a50 (src/unsorted/locks/Unk_5b4a50.cpp)
extern template Unk_239a418_Ref<Unk_27715a0> Unk_Lock<Unk_27715a0>(Unk_239a418_Handle*);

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
// other's object (its pointer tested once, as Unk_239a418_Ref2's copy). It's
// assigned by moving: the old reference is dropped, then the new one taken.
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
    Unk_5b4150_Name& operator=(Unk_5b4150_Name&& other) = default;

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
PKMN_SIZE_ASSERT(Unk_5b4150_Name, 0x20);
PKMN_OFFSET_ASSERT(Unk_5b4150_Name, field_18, 0x18);

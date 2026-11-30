#pragma once
// gflib3's flatbuffers-driven conditions (0x71005b89b0..0x71005b9070): a
// condition compares a value it finds by name (a weak reference to an int, a
// float, a bool or a trigger) with the one its table gives, and a tree of
// them combines the results. The table, name and weak reference types are
// shared with src/unsorted/Unk_5b9680.cpp. Placeholder names: rename once
// the classes are known.
#include <cstring>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

// A flatbuffers table: its vtable (the table's start less the offset there),
// the offsets of its fields (0 for one the vtable is too short for or
// doesn't have), their values and what they point to.
class Unk_5b9680_Table {
public:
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
struct Unk_5b9680_String {
    const char* c_str() const { return field_4; }

    u32 field_0;
    char field_4[1];
};

// A hashed name: its hash (64-bit FNV-1a, from Game Freak's basis), its
// characters and their count, and the object that keeps them alive. The
// default one is "".
struct Unk_5b9680_Name {
    static u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }

    Unk_5b9680_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}  // the hash of ""
    explicit Unk_5b9680_Name(const char* str) : Unk_5b9680_Name(str, strlen(str)) {}
    Unk_5b9680_Name(const char* str, u64 len) : field_0(Hash(str)), field_8(str), field_10(len) {}

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_5b9680_Name, 0x20);

// A weak reference: the handle the object's count is in, and what's kept of
// it. Its destructor is declared: it's copied, not moved, out of what makes
// one.
struct Unk_5b9680_Weak {
    Unk_5b9680_Weak() : field_8(0), field_c(false) {}
    ~Unk_5b9680_Weak() = default;

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
    u32 field_8;
    bool field_c;
    u32 field_10;
};
PKMN_SIZE_ASSERT(Unk_5b9680_Weak, 0x18);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5b9680_Weak, field_10, 0x10);

// What finds the weak reference (slot 6).
class Unk_5b9680_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual Unk_5b9680_Weak vf6(const Unk_5b9680_Name& name);
};

// Whether the weak reference holds anything; what it gives (an int, a
// float, a bool, a trigger), and
// what sets the bool and resets the trigger.
bool Unk_5b4730(const void* weak);
s32 Unk_5b47f0(const void* weak);
f32 Unk_5b4870(const void* weak);
bool Unk_5b48f0(const void* weak);
bool Unk_5b4970(const void* weak);
void Unk_5b4780(void* weak, bool value);
void Unk_5b49f0(void* weak);

// A condition, from its table: the value's type (field 8: 1 an int, 2 a
// float, 3 a bool, 4 a trigger), the comparison (field 6) and the value
// (field 10, a table whose field 4 is the value), and the name it finds the
// other value by (field 4).
class Unk_5b89f0 {
public:
    Unk_5b89f0(Unk_5b9680_Source* source, const Unk_5b9680_Table* table);

    const Unk_5b9680_Table* field_0;
    Unk_5b9680_Name field_8;
    Unk_5b9680_Weak field_28;
};
PKMN_SIZE_ASSERT(Unk_5b89f0, 0x40);
PKMN_OFFSET_ASSERT(Unk_5b89f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b89f0, field_28, 0x28);

// Whether the condition's value is a trigger.
inline bool Unk_5b89f0_IsTrigger(const Unk_5b89f0* self) {
    return self->field_0->Get<u8>(8, 0) == 4;
}

// A node of the tree of conditions: a condition (kind 0), or two nodes
// combined.
struct Unk_5b89b0_Node {
    u32 field_0;
    std::unique_ptr<Unk_5b89f0, Unk_23f4660_Deleter> field_8;
    std::unique_ptr<Unk_5b89b0_Node, Unk_23f4660_Deleter> field_28;
    std::unique_ptr<Unk_5b89b0_Node, Unk_23f4660_Deleter> field_48;
};
PKMN_OFFSET_ASSERT(Unk_5b89b0_Node, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b89b0_Node, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5b89b0_Node, field_48, 0x48);

void Unk_5b89b0(Unk_5b89b0_Node* node);
bool Unk_5b8b40(const Unk_5b89f0* self);
bool Unk_5b8ff0(const Unk_5b89f0* self);
void Unk_5b9030(Unk_5b89f0* self);
void Unk_5b9070(Unk_5b89f0* self);

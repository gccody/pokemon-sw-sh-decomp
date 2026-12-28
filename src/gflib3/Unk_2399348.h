#pragma once
// Unk_2399348 (vtable 0x7102399358, 0x270 bytes): a file (Unk_2399fa8) with a
// model kept on the CPU (Unk_1114150). Placeholder names: rename once the class
// is known.
#include <flatbuffers/flatbuffers.h>

#include <types.h>

#include "gflib3/Unk_1114150.h"
#include "unsorted/Unk_5e7640.h"

struct Unk_5cd9a0_Points {
    Unk_1114150_Point field_0;
    Unk_1114150_Point field_c;
};
PKMN_SIZE_ASSERT(Unk_5cd9a0_Points, 0x18);

template <class T>
using Unk_5cd9a0_Tables = flatbuffers::Vector<flatbuffers::Offset<T>>;

// The file's tables.
struct Unk_5cdae0_Table : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};

struct Unk_5cdc70_Table : flatbuffers::Table {
    const Unk_5cd9a0_Points* field_4() const { return GetStruct<const Unk_5cd9a0_Points*>(4); }
    const flatbuffers::Vector<u32>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u32>*>(6);
    }
    const Unk_5cd9a0_Tables<Unk_5cdc70_Table>* field_8() const {
        return GetPointer<const Unk_5cd9a0_Tables<Unk_5cdc70_Table>*>(8);
    }
};

struct Unk_5cded0_Part : flatbuffers::Table {
    s32 field_4() const { return GetField<s32>(4, 0); }
    const flatbuffers::Vector<u16>* field_6() const {
        return GetPointer<const flatbuffers::Vector<u16>*>(6);
    }
};

struct Unk_5cded0_Attribute : flatbuffers::Table {
    u32 field_6() const { return GetField<u32>(6, 0); }
    s32 field_8() const { return GetField<s32>(8, 0); }
};

struct Unk_5cded0_Table : flatbuffers::Table {
    const Unk_5cd9a0_Tables<Unk_5cded0_Part>* field_4() const {
        return GetPointer<const Unk_5cd9a0_Tables<Unk_5cded0_Part>*>(4);
    }
    const Unk_5cd9a0_Tables<Unk_5cded0_Attribute>* field_6() const {
        return GetPointer<const Unk_5cd9a0_Tables<Unk_5cded0_Attribute>*>(6);
    }
    const flatbuffers::Vector<u8>* field_8() const {
        return GetPointer<const flatbuffers::Vector<u8>*>(8);
    }
};

struct Unk_5ce4c0_Table : flatbuffers::Table {
    s32 field_4() const { return GetField<s32>(4, 0); }
    const Unk_5cd9a0_Points* field_6() const { return GetStruct<const Unk_5cd9a0_Points*>(6); }
};

struct Unk_5cd9a0_Table : flatbuffers::Table {
    const Unk_5cd9a0_Tables<Unk_5cdae0_Table>* field_4() const {
        return GetPointer<const Unk_5cd9a0_Tables<Unk_5cdae0_Table>*>(4);
    }
    const Unk_5cd9a0_Tables<Unk_5ce4c0_Table>* field_6() const {
        return GetPointer<const Unk_5cd9a0_Tables<Unk_5ce4c0_Table>*>(6);
    }
    const Unk_5cd9a0_Tables<Unk_5cded0_Table>* field_8() const {
        return GetPointer<const Unk_5cd9a0_Tables<Unk_5cded0_Table>*>(8);
    }
    const Unk_5cdc70_Table* field_a() const { return GetPointer<const Unk_5cdc70_Table*>(0xa); }
};

class Unk_2399348 : public Unk_2399fa8 {
public:
    Unk_2399348(const Unk_5e5840_Key& key, Unk_239a418_Allocator* allocator)
        : Unk_2399fa8(key, allocator) {}
    ~Unk_2399348() override;

    static const Unk_239a418_Type* Unk_GetType();

    const Unk_239a418_Type* vf_type() override;
    nn::Result vf7() override;

    Unk_239a418_Allocator* Unk_GetAllocator() const {
        return field_178 != nullptr ? field_178 : field_8;
    }

    void Unk_5cdae0(const Unk_5cd9a0_Tables<Unk_5cdae0_Table>* tables);
    void Unk_5cdc70(const Unk_5cdc70_Table* table);
    void Unk_5cded0(const Unk_5cd9a0_Tables<Unk_5cded0_Table>* tables);
    void Unk_5ce4c0(const Unk_5cd9a0_Tables<Unk_5ce4c0_Table>* tables);

    Unk_1114150 field_1b0;
};
PKMN_SIZE_ASSERT(Unk_2399348, 0x270);
PKMN_OFFSET_ASSERT(Unk_2399348, field_1b0, 0x1b0);

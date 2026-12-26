#pragma once

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The tables that Unk_23e8ee0 (Unk_d250d0.cpp) and others write with
// flatbuffers, with the functions flatc generates to make one: the fields in
// their order, added from the largest to the smallest. Placeholder names, by
// the address of the function that makes the table.

// Nine floats (a position, a rotation and a scale) and three hashes.
struct Unk_d2b260_Table;
// A u32 and ten floats.
struct Unk_d2bdf0_Table;
struct Unk_d2bfc0_Table;
struct Unk_d2c180_Table;
struct Unk_d2c760_Table;
struct Unk_d2d310_Table;
struct Unk_d2a620_Vector;
struct Unk_d2b820_Table;

// 0x7100d2b260
inline flatbuffers::Offset<Unk_d2b260_Table> Unk_d2b260(flatbuffers::FlatBufferBuilder& builder,
                                                        float field_4 = 0.0f,
                                                        float field_6 = 0.0f,
                                                        float field_8 = 0.0f,
                                                        float field_a = 0.0f,
                                                        float field_c = 0.0f,
                                                        float field_e = 0.0f,
                                                        float field_10 = 0.0f,
                                                        float field_12 = 0.0f,
                                                        float field_14 = 0.0f,
                                                        u64 field_16 = 0,
                                                        u64 field_18 = 0,
                                                        u64 field_1a = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u64>(0x1a, field_1a, 0);
    builder.AddElement<u64>(0x18, field_18, 0);
    builder.AddElement<u64>(0x16, field_16, 0);
    builder.AddElement<float>(0x14, field_14, 0.0f);
    builder.AddElement<float>(0x12, field_12, 0.0f);
    builder.AddElement<float>(0x10, field_10, 0.0f);
    builder.AddElement<float>(0xe, field_e, 0.0f);
    builder.AddElement<float>(0xc, field_c, 0.0f);
    builder.AddElement<float>(0xa, field_a, 0.0f);
    builder.AddElement<float>(8, field_8, 0.0f);
    builder.AddElement<float>(6, field_6, 0.0f);
    builder.AddElement<float>(4, field_4, 0.0f);
    return builder.EndTable(start);
}

// 0x7100d2bdf0
inline flatbuffers::Offset<Unk_d2bdf0_Table> Unk_d2bdf0(flatbuffers::FlatBufferBuilder& builder,
                                                        u32 field_4 = 0,
                                                        float field_6 = 0.0f,
                                                        float field_8 = 0.0f,
                                                        float field_a = 0.0f,
                                                        float field_c = 0.0f,
                                                        float field_e = 0.0f,
                                                        float field_10 = 0.0f,
                                                        float field_12 = 0.0f,
                                                        float field_14 = 0.0f,
                                                        float field_16 = 0.0f,
                                                        float field_18 = 0.0f) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<float>(0x18, field_18, 0.0f);
    builder.AddElement<float>(0x16, field_16, 0.0f);
    builder.AddElement<float>(0x14, field_14, 0.0f);
    builder.AddElement<float>(0x12, field_12, 0.0f);
    builder.AddElement<float>(0x10, field_10, 0.0f);
    builder.AddElement<float>(0xe, field_e, 0.0f);
    builder.AddElement<float>(0xc, field_c, 0.0f);
    builder.AddElement<float>(0xa, field_a, 0.0f);
    builder.AddElement<float>(8, field_8, 0.0f);
    builder.AddElement<float>(6, field_6, 0.0f);
    builder.AddElement<u32>(4, field_4, 0);
    return builder.EndTable(start);
}

// 0x7100d2bfc0
inline flatbuffers::Offset<Unk_d2bfc0_Table> Unk_d2bfc0(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<Unk_d2b260_Table> field_4 = 0,
    u64 field_6 = 0,
    u64 field_8 = 0,
    u64 field_a = 0,
    flatbuffers::Offset<Unk_d2bdf0_Table> field_c = 0,
    bool field_e = false,
    u64 field_10 = 0,
    flatbuffers::Offset<Unk_d2bdf0_Table> field_12 = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u64>(0x10, field_10, 0);
    builder.AddElement<u64>(0xa, field_a, 0);
    builder.AddElement<u64>(8, field_8, 0);
    builder.AddElement<u64>(6, field_6, 0);
    builder.AddOffset(0x12, field_12);
    builder.AddOffset(0xc, field_c);
    builder.AddOffset(4, field_4);
    builder.AddElement<u8>(0xe, static_cast<u8>(field_e), 0);
    return builder.EndTable(start);
}

// A table that holds one table and nothing else.
template <class T>
struct Unk_d2cf90_Table;
template <class T>
inline flatbuffers::Offset<Unk_d2cf90_Table<T>> Unk_d2cf90_Make(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<T> field_4 = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddOffset(4, field_4);
    return builder.EndTable(start);
}

// 0x7100d2c180
inline flatbuffers::Offset<Unk_d2c180_Table> Unk_d2c180(flatbuffers::FlatBufferBuilder& builder,
                                                        bool field_4 = false,
                                                        bool field_6 = false,
                                                        bool field_8 = false,
                                                        u32 field_a = 0,
                                                        u64 field_c = 0,
                                                        bool field_e = false,
                                                        bool field_10 = false,
                                                        u64 field_12 = 0,
                                                        u32 field_14 = 0,
                                                        u32 field_16 = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u64>(0x12, field_12, 0);
    builder.AddElement<u64>(0xc, field_c, 0);
    builder.AddElement<u32>(0x16, field_16, 0);
    builder.AddElement<u32>(0x14, field_14, 0);
    builder.AddElement<u32>(0xa, field_a, 0);
    builder.AddElement<u8>(0x10, static_cast<u8>(field_10), 0);
    builder.AddElement<u8>(0xe, static_cast<u8>(field_e), 0);
    builder.AddElement<u8>(8, static_cast<u8>(field_8), 0);
    builder.AddElement<u8>(6, static_cast<u8>(field_6), 0);
    builder.AddElement<u8>(4, static_cast<u8>(field_4), 0);
    return builder.EndTable(start);
}

// 0x7100d2c760
inline flatbuffers::Offset<Unk_d2c760_Table> Unk_d2c760(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<Unk_d2cf90_Table<Unk_d2bfc0_Table>> field_4 = 0,
    u32 field_6 = 0,
    u64 field_8 = 0,
    u64 field_a = 0,
    flatbuffers::Offset<Unk_d2d310_Table> field_c = 0,
    u64 field_e = 0,
    bool field_10 = false,
    bool field_12 = false,
    u32 field_14 = 0,
    u32 field_16 = 0,
    float field_18 = 0.0f,
    flatbuffers::Offset<Unk_d2c180_Table> field_1a = 0,
    u32 field_1c = 0,
    u32 field_1e = 0,
    u32 field_20 = 0,
    u32 field_22 = 0,
    u32 field_24 = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u64>(0xe, field_e, 0);
    builder.AddElement<u64>(0xa, field_a, 0);
    builder.AddElement<u64>(8, field_8, 0);
    builder.AddElement<u32>(0x24, field_24, 0);
    builder.AddElement<u32>(0x22, field_22, 0);
    builder.AddElement<u32>(0x20, field_20, 0);
    builder.AddElement<u32>(0x1e, field_1e, 0);
    builder.AddElement<u32>(0x1c, field_1c, 0);
    builder.AddOffset(0x1a, field_1a);
    builder.AddElement<float>(0x18, field_18, 0.0f);
    builder.AddElement<u32>(0x16, field_16, 0);
    builder.AddElement<u32>(0x14, field_14, 0);
    builder.AddOffset(0xc, field_c);
    builder.AddElement<u32>(6, field_6, 0);
    builder.AddOffset(4, field_4);
    builder.AddElement<u8>(0x12, static_cast<u8>(field_12), 0);
    builder.AddElement<u8>(0x10, static_cast<u8>(field_10), 0);
    return builder.EndTable(start);
}

// Three floats (inlined in 0x7100d2a620).
inline flatbuffers::Offset<Unk_d2a620_Vector> Unk_d2a620_Make(
    flatbuffers::FlatBufferBuilder& builder,
    float field_4 = 0.0f,
    float field_6 = 0.0f,
    float field_8 = 0.0f) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<float>(8, field_8, 0.0f);
    builder.AddElement<float>(6, field_6, 0.0f);
    builder.AddElement<float>(4, field_4, 0.0f);
    return builder.EndTable(start);
}

// 0x7100d2b820
inline flatbuffers::Offset<Unk_d2b820_Table> Unk_d2b820(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<Unk_d2b260_Table> field_4 = 0,
    u64 field_6 = 0,
    u32 field_8 = 0,
    u32 field_a = 0,
    bool field_c = false,
    flatbuffers::Offset<flatbuffers::Vector<flatbuffers::Offset<Unk_d2a620_Vector>>> field_e = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u64>(6, field_6, 0);
    builder.AddOffset(0xe, field_e);
    builder.AddElement<u32>(0xa, field_a, 0);
    builder.AddElement<u32>(8, field_8, 0);
    builder.AddOffset(4, field_4);
    builder.AddElement<u8>(0xc, static_cast<u8>(field_c), 0);
    return builder.EndTable(start);
}

// A place, a name and a number.
struct Unk_d250d0_Table;
inline flatbuffers::Offset<Unk_d250d0_Table> Unk_d250d0_Make(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<Unk_d2b260_Table> field_4 = 0,
    flatbuffers::Offset<flatbuffers::String> field_6 = 0,
    u32 field_8 = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u32>(8, field_8, 0);
    builder.AddOffset(6, field_6);
    builder.AddOffset(4, field_4);
    return builder.EndTable(start);
}

struct Unk_e52610_Table;
struct Unk_e52390_Table;
// 0x7100e52390
inline flatbuffers::Offset<Unk_e52390_Table> Unk_e52390(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<Unk_d2b260_Table> field_4 = 0,
    flatbuffers::Offset<flatbuffers::String> field_6 = 0,
    flatbuffers::Offset<flatbuffers::String> field_8 = 0,
    float field_a = 0.0f,
    float field_c = 0.0f,
    flatbuffers::Offset<flatbuffers::String> field_e = 0,
    flatbuffers::Offset<flatbuffers::String> field_10 = 0,
    float field_12 = 0.0f,
    float field_14 = 0.0f,
    float field_16 = 0.0f,
    float field_18 = 0.0f,
    flatbuffers::Offset<Unk_d2bdf0_Table> field_1a = 0,
    bool field_1c = false,
    flatbuffers::Offset<Unk_d2bdf0_Table> field_1e = 0,
    flatbuffers::Offset<Unk_e52610_Table> field_20 = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddOffset(0x20, field_20);
    builder.AddOffset(0x1e, field_1e);
    builder.AddOffset(0x1a, field_1a);
    builder.AddElement<float>(0x18, field_18, 0.0f);
    builder.AddElement<float>(0x16, field_16, 0.0f);
    builder.AddElement<float>(0x14, field_14, 0.0f);
    builder.AddElement<float>(0x12, field_12, 0.0f);
    builder.AddOffset(0x10, field_10);
    builder.AddOffset(0xe, field_e);
    builder.AddElement<float>(0xc, field_c, 0.0f);
    builder.AddElement<float>(0xa, field_a, 0.0f);
    builder.AddOffset(8, field_8);
    builder.AddOffset(6, field_6);
    builder.AddOffset(4, field_4);
    builder.AddElement<u8>(0x1c, static_cast<u8>(field_1c), 0);
    return builder.EndTable(start);
}

struct Unk_da0390_Table;
struct Unk_da0390_First;
struct Unk_da0390_Second;
struct Unk_da0390_Third;
// 0x7100da0390
inline flatbuffers::Offset<Unk_da0390_Table> Unk_da0390(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<Unk_da0390_First> field_4 = 0,
    u64 field_6 = 0,
    u64 field_8 = 0,
    u64 field_a = 0,
    u64 field_c = 0,
    float field_e = 0.0f,
    float field_10 = 0.0f,
    float field_12 = 0.0f,
    float field_14 = 0.0f,
    flatbuffers::Offset<Unk_da0390_Second> field_16 = 0,
    bool field_18 = false,
    flatbuffers::Offset<Unk_da0390_Third> field_1a = 0,
    u64 field_1c = 0) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u64>(0x1c, field_1c, 0);
    builder.AddElement<u64>(0xc, field_c, 0);
    builder.AddElement<u64>(0xa, field_a, 0);
    builder.AddElement<u64>(8, field_8, 0);
    builder.AddElement<u64>(6, field_6, 0);
    builder.AddOffset(0x1a, field_1a);
    builder.AddOffset(0x16, field_16);
    builder.AddElement<float>(0x14, field_14, 0.0f);
    builder.AddElement<float>(0x12, field_12, 0.0f);
    builder.AddElement<float>(0x10, field_10, 0.0f);
    builder.AddElement<float>(0xe, field_e, 0.0f);
    builder.AddOffset(4, field_4);
    builder.AddElement<u8>(0x18, static_cast<u8>(field_18), 0);
    return builder.EndTable(start);
}

struct Unk_da0960_Table;
struct Unk_da0960_First;
// 0x7100da0960
inline flatbuffers::Offset<Unk_da0960_Table> Unk_da0960(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<Unk_da0390_Table> field_4 = 0,
    flatbuffers::Offset<Unk_d2cf90_Table<Unk_d2bfc0_Table>> field_6 = 0,
    s32 field_8 = 0,
    s32 field_a = 0,
    s32 field_c = 0,
    bool field_e = false,
    u32 field_10 = 0,
    u64 field_12 = 0,
    u64 field_14 = 0,
    u64 field_16 = 0,
    flatbuffers::Offset<Unk_da0960_First> field_18 = 0,
    float field_1a = 0.0f,
    flatbuffers::Offset<Unk_d2c180_Table> field_1c = 0,
    u32 field_1e = 0,
    u32 field_20 = 0,
    bool field_22 = false) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u64>(0x16, field_16, 0);
    builder.AddElement<u64>(0x14, field_14, 0);
    builder.AddElement<u64>(0x12, field_12, 0);
    builder.AddElement<u32>(0x20, field_20, 0);
    builder.AddElement<u32>(0x1e, field_1e, 0);
    builder.AddOffset(0x1c, field_1c);
    builder.AddElement<float>(0x1a, field_1a, 0.0f);
    builder.AddOffset(0x18, field_18);
    builder.AddElement<u32>(0x10, field_10, 0);
    builder.AddElement<s32>(0xc, field_c, 0);
    builder.AddElement<s32>(0xa, field_a, 0);
    builder.AddElement<s32>(8, field_8, 0);
    builder.AddOffset(6, field_6);
    builder.AddOffset(4, field_4);
    builder.AddElement<u8>(0x22, static_cast<u8>(field_22), 0);
    builder.AddElement<u8>(0xe, static_cast<u8>(field_e), 0);
    return builder.EndTable(start);
}

// The hash of an empty string (64-bit FNV-1's start).
constexpr u64 Unk_d2ac00_kEmpty = 0xcbf29ce484222645;

// A name: its hash, its characters and their count, and a reference.
struct Unk_d250d0_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
};
PKMN_SIZE_ASSERT(Unk_d250d0_Name, 0x20);

// An object with the builder of its data (its constructor: 0x7100d2dcc0).
struct Unk_23e8ee0_View {
    u8 field_0[8];
    Unk_239a418_Allocator* field_8;
    u8 field_10[0x68];
    flatbuffers::FlatBufferBuilder* field_78;

    // The table that was made last, in the builder's buffer.
    template <class T>
    T* Get(flatbuffers::Offset<T> offset) {
        return flatbuffers::GetMutableTemporaryPointer(*field_78, offset);
    }
};
PKMN_OFFSET_ASSERT(Unk_23e8ee0_View, field_78, 0x78);

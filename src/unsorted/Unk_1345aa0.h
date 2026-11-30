#pragma once
// The block store's writes of one fixed-size value (src/unsorted/families/
// Unk_13471e0.h), as src/unsorted/Unk_1365e80.cpp writes a u64: a block of a
// type byte and then the value's bytes. Each instance is five functions:
// - the write, adding the block if it's not there (the store's Unk_13456e0
//   for one value), which tests an existing block's type first;
// - the test of a block's type (its header's first byte, Unk_13477b0);
// - the write over an existing block (the store's Unk_1347350);
// - the write of a new block (the store's Unk_13475a0);
// - the writer's write of the type byte and the value (the writer's
//   Unk_1347af0).
// The test and the writer's write are one function per type (several
// instances call them); the others are one per instance. They're free
// functions (the store's and the writer's classes are declared in a shared
// header): tools/scalargen.py writes them in src/unsorted/scalars. The types
// are 8 to 17, the fixed-size ones (src/unsorted/Unk_1396c50.cpp): an s32 is
// 10, the types of 1, 2, 4 and 8 bytes are 8-11 and 12-15, and 16 has 4. The
// C++ types of the values are the width's unsigned type, unless a caller's
// name says otherwise. Placeholder names: rename once the classes are known.
#include "unsorted/families/Unk_13471e0.h"

// What Unk_13477b0 reads of a block's header (as src/unsorted/Unk_1396c50.cpp
// declares it): its kind or type, the type of an array's elements and its
// count or size.
struct Unk_13477b0_Header {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_13477b0_Header, 0x8);
PKMN_OFFSET_ASSERT(Unk_13477b0_Header, field_4, 0x4);

// 0x71013477b0: reads a block's header.
Unk_13477b0_Header Unk_13477b0(Unk_2431910* self);

// Whether there's room for `size` bytes at the writer's position.
static inline bool Unk_1345aa0_CanWrite(Unk_24319f0* self, u64 size) {
    Unk_2431940* stream = self->vf3();
    return stream->vf5()->vf3(size, stream->field_8);
}

// Writes `size` bytes at the writer's position and moves it past them.
static inline void Unk_1345aa0_Write(Unk_24319f0* self, const void* src, u64 size) {
    Unk_2431940* stream = self->vf2();
    if (src != nullptr && stream->vf5()->vf3(size, stream->field_8))
        stream->vf3(src, size, 0);
    self->vf2()->field_8 += size;
}

template <class T>
static inline void Unk_1345aa0_WriteValue(Unk_24319f0* self, T value) {
    Unk_1345aa0_Write(self, &value, sizeof(value));
}

// A block's type: its header's first byte. Read through this function (not
// compared where it's read), the compare is the original's 32-bit one.
static inline u8 Unk_1345aa0_TypeOf(const Unk_13471e0_Entry* entry) {
    Unk_2431910 reader = Unk_13471e0_Store::Unk_Reader(entry);
    return Unk_13477b0(&reader).field_0;
}

// What a read of one value returns: whether it read the value, and the value
// (src/battle/battle_engine/Unk_137af00.h's Unk_2432ba8_Value, the same).
template <class T>
struct Unk_1345aa0_Value {
    u8 field_0;
    T field_value;
};

// Reads `size` bytes at the reader's position and moves it past them.
static inline bool Unk_1345aa0_Read(Unk_2431910* self, void* dst, u64 size) {
    bool ok = false;
    Unk_2431940* stream = self->vf3();
    if (dst != nullptr && stream->vf5()->vf2(size, stream->field_8))
        ok = stream->vf2(dst, size, 0);
    self->vf2()->field_8 += size;
    return ok;
}

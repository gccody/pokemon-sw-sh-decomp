#pragma once
// What moves a gflib3 motion object (src/gflib3/Unk_5b6340.h) from one child
// to another: one of the parent's moves (its +0xc0), 0xd8 bytes. Laid out
// from its constructor (0x71005b7360), what its functions read
// (0x71005b7910..0x71005b8180) and what its destroy (0x71005b5590)
// releases: its flatbuffers table, what it tells when it starts and ends
// (+0x8), its name and value (+0x10, +0x30: 0x71005b7910 sets them), its
// name from the table (field 4), the tree of conditions it waits for (+0x58,
// src/unsorted/Unk_5b89b0.h: made from field 16, 0x71005b81d0), the
// children it moves from and to (+0x78, +0x80), how far it is (+0x88),
// whether its conditions have triggers (+0x8c) and three values found by
// name (fields 24, 26 and 28) that stand for fields 8, 10 and 12 when
// they're there. Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_23f4660.h"

class Unk_5b57a0;
struct Unk_5b89b0_Node;

// A callable, 0x80 bytes (as Unk_5b4ee0_Callable, src/gflib3/Unk_5b4870.h):
// four functions, then the storage. The first calls it, with its storage
// and the argument.
class Unk_5b8120_Callable {
public:
    struct Header {
        void (*field_0)(void* storage, void* arg);
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    };

    explicit operator bool() const { return header.field_0 != nullptr; }
    void operator()(void* arg) { header.field_0(storage, arg); }

    Header header;
    alignas(16) u8 storage[0x60];
};
PKMN_SIZE_ASSERT(Unk_5b8120_Callable, 0x80);

// What the move tells when it starts (+0x0) and when it ends (+0x80).
struct Unk_5b8120_Listener {
    Unk_5b8120_Callable field_0;
    Unk_5b8120_Callable field_80;
};
PKMN_OFFSET_ASSERT(Unk_5b8120_Listener, field_80, 0x80);

class Unk_239a418_Allocator;
class Unk_5b9680_Source;

class Unk_5b8120 {
public:
    // 0x71005b7360: from its table, finding its values through `source`.
    Unk_5b8120(Unk_239a418_Allocator* allocator,
               Unk_5b9680_Source* source,
               const Unk_5b4150_Table* table);

    const Unk_5b4150_Table* field_0;
    Unk_5b8120_Listener* field_8;
    Unk_5b4150_Name field_10;
    // The value: an Unk_2398848_Id, it seems (the constructor clears its
    // first byte only), but it's passed on as a u64 (0x71005b6340,
    // 0x71005b7910 and the events, 0x71005b9580 and 0x71005b9600).
    u64 field_30;
    Unk_5b4150_Name field_38;
    std::unique_ptr<Unk_5b89b0_Node, Unk_23f4660_Deleter> field_58;
    Unk_5b57a0* field_78;
    Unk_5b57a0* field_80;
    f32 field_88;
    bool field_8c;
    Unk_5b9680_Weak field_90;
    Unk_5b9680_Weak field_a8;
    Unk_5b9680_Weak field_c0;
};
PKMN_SIZE_ASSERT(Unk_5b8120, 0xd8);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5b8120, field_c0, 0xc0);

// Whether the weak reference holds anything, and its float
// (src/gflib3/Unk_5b4370.cpp, src/gflib3/Unk_5b4870.cpp).
bool Unk_5b4730(const void* weak);
f32 Unk_5b4870(const void* weak);

// The value found by name if there's one, else the table's field.
inline f32 Unk_5b8120_Value(const Unk_5b8120* move, const Unk_5b9680_Weak& weak, u16 field) {
    if (Unk_5b4730(&weak))
        return Unk_5b4870(&weak);
    return move->field_0->Get<f32>(field, 0.0f);
}

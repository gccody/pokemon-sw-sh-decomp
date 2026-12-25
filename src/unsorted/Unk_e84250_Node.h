#pragma once
// The nodes of a view's lists and menus, as the states that set them up see them: a node calls a
// callable of its owner's for each thing that happens to it. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

struct Unk_23f4760;

// A callable's functions are local to the file that makes it.
#define UNK_LOCAL __attribute__((visibility("hidden")))

// What a view finds by a name's hash (0x7100e84250).
struct Unk_e84250_Node {
    u8 _0[0xc0];
    Unk_add740_Callable field_c0;
    u8 _140[0x80];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x4e2];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_e84250_Node, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e84250_Node, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e84250_Node, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_e84250_Node, field_7a2, 0x7a2);

Unk_e84250_Node* Unk_e84250(void* view, void* name);

inline Unk_e84250_Node* Unk_e84250_Find(void* view, u64 name) {
    return Unk_e84250(view, &name);
}

// A list's: a callable for each thing that happens to it, and the sound it makes when it scrolls.
struct Unk_14e6bc0_Node {
    u8 _0[0xb0];
    Unk_add740_Callable field_b0;
    Unk_add740_Callable field_130;
    u8 _1b0[0x228];
    u64 field_3d8;
    u8 _3e0[0x68];
    u64 field_448;
    const char* field_450;
    u64 field_458;
};
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Node, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Node, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Node, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Node, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_14e6bc0_Node, field_458, 0x458);

// An entry's name, and its second name when it has one.
struct Unk_14e6bc0_Names {
    explicit Unk_14e6bc0_Names(u64 name) : field_0(name), field_8(0xcbf29ce484222645) {}

    u64 field_0;
    u64 field_8;
};

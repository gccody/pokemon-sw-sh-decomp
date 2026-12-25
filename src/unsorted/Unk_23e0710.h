#pragma once
// The object that runs the symbol encounters' script (vtable 0x71023e0710,
// 0x2c0 bytes; made by Unk_23f10b8, src/field/content/Unk_dedfa0.cpp): a holder
// of the script's file and two of what 0x7100c94910 sets up from a heap and a
// size. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_236d3d8.h"

struct Unk_c94910_Arg1;

// An allocation: its address, its heap, its size and its alignment.
struct Unk_c94910_Buffer {
    void* field_0 = nullptr;
    void* field_8 = nullptr;
    u64 field_10 = 0;
    u64 field_18 = 0;
};

// What 0x7100c94910 fills in: the heap it's given, an allocation of it, and the
// size.
struct Unk_c94910_Self {
    void* field_0 = nullptr;
    Unk_c94910_Buffer field_8;
    Unk_c94910_Buffer field_28;
    u32 field_48 = 0;
};
PKMN_SIZE_ASSERT(Unk_c94910_Self, 0x50);

class Unk_23e0710 : public Unk_239a4c0 {
public:
    Unk_23e0710(Unk_c94910_Arg1* arg1, u32 arg2, Unk_c94910_Arg1* arg3, u32 arg4);  // 0x7100c947c0
    ~Unk_23e0710() override;

    Unk_236d618 field_60;
    Unk_c94910_Buffer field_170;
    Unk_23d4470_Callable field_190;
    Unk_c94910_Self field_210;
    Unk_c94910_Self field_260;
    bool field_2b0;
    bool field_2b1;
};
PKMN_OFFSET_ASSERT(Unk_23e0710, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23e0710, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23e0710, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23e0710, field_2b0, 0x2b0);
PKMN_SIZE_ASSERT(Unk_23e0710, 0x2c0);

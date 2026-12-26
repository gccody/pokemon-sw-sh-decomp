#pragma once
// What the functions that set a row's texts fill in (src/unsorted/Unk_bbd240.cpp, Unk_12ad690.cpp).
// Placeholder names: rename once the classes are known.
#include <types.h>

#include <initializer_list>

// A pane with its state, and the panes in it.
struct Unk_bbd240_State {
    void* field_0;
    void* field_8;
    bool field_10;
    bool field_11;
    bool field_12;
};
PKMN_OFFSET_ASSERT(Unk_bbd240_State, field_12, 0x12);
struct Unk_bbd240_Panes {
    // The members' values are written first, then the pointers cleared.
    Unk_bbd240_Panes() {
        for (void*& pane : field_0)
            pane = nullptr;
    }
    void Unk_Set(std::initializer_list<void*> list) {
        u32 count = 0;
        for (void* pane : list)
            field_0[count++] = pane;
    }
    void* field_0[7];
    bool field_38 = true;
    u16 field_3a = 0xffff;
    u16 field_3c = 0;
};
PKMN_OFFSET_ASSERT(Unk_bbd240_Panes, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bbd240_Panes, field_3a, 0x3a);

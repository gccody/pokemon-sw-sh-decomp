#pragma once
// A table of 12 named counters (placeholder names: the free functions'
// argument types, as lib/pia/common/Unk_174b5e0.cpp declares them). Each
// entry keeps the smallest, largest and last value it was given and how many
// it was given, while it's enabled. The table behind Unk_27fb008 is created
// by Unk_165d660 and destroyed by Unk_165d780.
#include <types.h>

#include "pia/common/Unk_165e060.h"

struct Unk_165d9b0_arg0 {
    Unk_165d9b0_arg0();

    s64 m_Min;
    s64 m_Max;
    s64 m_Last;
    s64 m_Count;
    bool m_Enabled;
    char m_Name[64];
};
PKMN_OFFSET_ASSERT(Unk_165d9b0_arg0, m_Count, 0x18);
PKMN_OFFSET_ASSERT(Unk_165d9b0_arg0, m_Enabled, 0x20);
PKMN_OFFSET_ASSERT(Unk_165d9b0_arg0, m_Name, 0x21);
PKMN_SIZE_ASSERT(Unk_165d9b0_arg0, 0x68);

struct Unk_165d8e0_arg0 {
    Unk_165d8e0_arg0();

    Unk_165d9b0_arg0 m_Entries[12];
};
PKMN_SIZE_ASSERT(Unk_165d8e0_arg0, 0x4e0);

Unk_165d9b0_arg0* Unk_165d8e0(Unk_165d8e0_arg0* self, s32 index);
void Unk_165d9b0(Unk_165d9b0_arg0* self, const char* name);
// The table's destructor: its entries' (Unk_165da10_update, which does
// nothing), last first.
void Unk_165d860(Unk_165d8e0_arg0* self);

extern Unk_165d8e0_arg0* Unk_27fb008;  // the table
extern u8* Unk_27fb010;                // the memory it's in

#pragma once
// What the session starts the mesh with (Unk_16a5a60, lib/pia/Unk_16a44d0.cpp): the players of this
// station and the settings.
#include "pia/common/Unk_23a2c98.h"

namespace nn {
namespace pia {
namespace common {

// Empties it (FixedString<20>'s is 0x71006af650: gflnet3 keeps it).
template <u32 N>
void FixedString<N>::vf3() {
    for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
        m_Buffer[i] = '\0';
    }
    field_14 = 0;
    field_18 = 0;
}

}  // namespace common
}  // namespace pia
}  // namespace nn

// An address as a packet handler keeps it (lib/pia/common/Unk_173b080.cpp):
// a value and 16 bytes.
struct Unk_1652940 {
    Unk_1652940();

    u32 field_0;
    u8 field_4[0x10];
};
PKMN_SIZE_ASSERT(Unk_1652940, 0x14);

// The entries of the mesh's (placeholder): a name and two values.
struct Unk_17273b0_entry {
    Unk_17273b0_entry() { Clear(); }

    void Clear() {
        field_0.vf3();
        field_70 = 0xff;
        field_78 = 0;
        field_80 = 0;
    }

    nn::pia::common::FixedString<20> field_0;
    u8 field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17273b0_entry, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17273b0_entry, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_17273b0_entry, 0x88);

// What the mesh is started with (placeholder, Unk_16a5a60's second argument).
struct Unk_16a5a60_arg1 {
    u32 field_0;
    u32 field_4;
    bool field_8;
    Unk_17273b0_entry* field_10;
    u8 field_18;
    bool field_19;
    u64* field_20;
    Unk_1652940* field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    bool field_3c;
    u8* field_40;
    bool field_48;
};
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a5a60_arg1, field_48, 0x48);
PKMN_SIZE_ASSERT(Unk_16a5a60_arg1, 0x50);

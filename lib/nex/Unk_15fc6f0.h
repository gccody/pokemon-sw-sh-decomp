#pragma once
// NEX: the packets that were sent and may have to be again, by their sequence IDs. Placeholder names.
#include <map>

#include <nn/nex/MemAllocator.h>

#include "Unk_2451a60.h"

// How many packets of each message aren't there yet.
typedef std::map<u32, u32, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u32>>> Unk_16000c0_Counts;

struct Unk_15fc6f0_Self : nn::nex::Unk_15b6dc0_Object {
    Unk_15fc6f0_Self(u16 a, u64 most) {
        field_20 = a;
        field_28.field_8 = 1;
        field_38.field_8 = 1;
        field_48.field_8 = 1;
        field_58 = 0;
        field_60 = most;
    }

    bool Unk_15fc6f0(Unk_2451a60* packet);
    void Unk_15f90d0();
    Unk_2451a60* Unk_15fff90(Unk_2452af8 id);
    void Unk_16000c0(Unk_2452af8 id, Unk_16000c0_Counts& counts);

    u64 field_0;
    Unk_2452af8_Map<Unk_2451a60*> field_8;
    u16 field_20;
    Unk_2452af8 field_28;  // the next packet's
    Unk_2452af8 field_38;
    Unk_2452af8 field_48;
    u32 field_58;  // how many of type 2
    u8 _5c[0x4];
    u64 field_60;  // how many there may be
};
PKMN_OFFSET_ASSERT(Unk_15fc6f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15fc6f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15fc6f0_Self, field_60, 0x60);

#pragma once
// Who sits where: eight players at most, each with a place of their own.
#include <algorithm>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// A player and their place; no player if the first is 0.
struct Unk_1000410_Seat {
    Unk_1000410_Seat() : field_0(0), field_8(0) {}

    u64 field_0;
    u8 field_8;
};

struct Unk_1000410_Seats {
    Unk_1000410_Seat* begin() { return field_0; }
    Unk_1000410_Seat* end() { return field_0 + 8; }
    const Unk_1000410_Seat* begin() const { return field_0; }
    const Unk_1000410_Seat* end() const { return field_0 + 8; }

    // The end if there's none.
    Unk_1000410_Seat* Unk_FindPlayer(const u64& player) {
        return std::find_if(begin(), end(), [&](const Unk_1000410_Seat& seat) {
            return seat.field_0 != 0 && seat.field_0 == player;
        });
    }
    Unk_1000410_Seat* Unk_FindPlace(u8 place) {
        return std::find_if(begin(), end(), [place](const Unk_1000410_Seat& seat) {
            return seat.field_0 != 0 && seat.field_8 == place;
        });
    }
    Unk_1000410_Seat* Unk_FindEmpty() {
        return std::find_if(begin(), end(),
                            [](const Unk_1000410_Seat& seat) { return seat.field_0 == 0; });
    }

    void Unk_Clear() {
        for (Unk_1000410_Seat& seat : *this) {
            seat.field_0 = 0;
            seat.field_8 = 0;
        }
    }

    Unk_1000410_Seat field_0[8];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1000410_Seats, field_80, 0x80);

struct Unk_1000a80_Self {
    u8 _0[0x278];
    Unk_1000410_Seats field_278;
    Unk_239a418_Handle* field_300;
};
PKMN_OFFSET_ASSERT(Unk_1000a80_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_1000a80_Self, field_278, 0x278);

void Unk_1000410(Unk_1000410_Seats* self, const Unk_1000410_Seat& player);

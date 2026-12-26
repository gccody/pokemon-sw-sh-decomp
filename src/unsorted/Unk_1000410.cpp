// Scope: common
// Who sits where: eight players at most, each with a place of their own.
#include <algorithm>

#include <types.h>

// A player and their place; no player if the first is 0.
struct Unk_1000410_Seat {
    u64 field_0;
    u8 field_8;
};

struct Unk_1000410_Seats {
    Unk_1000410_Seat* begin() { return field_0; }
    Unk_1000410_Seat* end() { return field_0 + 8; }
    const Unk_1000410_Seat* begin() const { return field_0; }
    const Unk_1000410_Seat* end() const { return field_0 + 8; }

    // The end if there's none.
    Unk_1000410_Seat* Unk_FindPlayer(u64 player) {
        return std::find_if(begin(), end(), [player](const Unk_1000410_Seat& seat) {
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

    Unk_1000410_Seat field_0[8];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1000410_Seats, field_80, 0x80);

struct Unk_1000a80_Self {
    u8 _0[0x278];
    Unk_1000410_Seats field_278;
};
PKMN_OFFSET_ASSERT(Unk_1000a80_Self, field_278, 0x278);

// Seats a player: one who has a seat swaps with whoever has the place, and a new one takes
// it from them.
// 0x7101000410
void Unk_1000410(void* a0, void* a1) {
    Unk_1000410_Seats* self = static_cast<Unk_1000410_Seats*>(a0);
    const Unk_1000410_Seat& player = *static_cast<const Unk_1000410_Seat*>(a1);
    Unk_1000410_Seat* seat = self->Unk_FindPlayer(player.field_0);
    if (seat != self->end() && seat != nullptr) {
        const u8 left = seat->field_8;
        Unk_1000410_Seat* taken = self->Unk_FindPlace(player.field_8);
        if (taken != self->end())
            taken->field_8 = left;
        seat->field_8 = player.field_8;
        return;
    }
    seat = self->Unk_FindEmpty();
    if (seat != self->end() && seat != nullptr) {
        Unk_1000410_Seat* taken = self->Unk_FindPlace(player.field_8);
        if (taken != self->end()) {
            taken->field_8 = 0;
            taken->field_0 = 0;
        }
        *seat = player;
    }
}

// Whether everyone is there: two players, or four in a battle of teams.
// 0x7101000a80
bool Unk_1000a80(void* a0) {
    const Unk_1000410_Seats& seats = static_cast<Unk_1000a80_Self*>(a0)->field_278;
    const u64 needed = seats.field_80 == 0 ? 2 : 4;
    u64 count = 0;
    for (const Unk_1000410_Seat& seat : seats)
        count += seat.field_0 != 0;
    return needed == count;
}

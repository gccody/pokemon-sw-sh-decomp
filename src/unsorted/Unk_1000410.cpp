// Scope: common
#include "unsorted/Unk_1000410.h"

// Seats a player: one who has a seat swaps with whoever has the place, and a new one takes
// it from them.
// 0x7101000410
void Unk_1000410(Unk_1000410_Seats* self, const Unk_1000410_Seat& player) {
    Unk_1000410_Seat* seat = self->Unk_FindPlayer(player.field_0);
    if (seat != self->end() && seat != nullptr) {
        const u8 place = player.field_8;
        const u8 left = seat->field_8;
        Unk_1000410_Seat* taken = self->Unk_FindPlace(place);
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
// NON_MATCHING: the first two seats' tests are swapped in the sum (and so are their loads).
bool Unk_1000a80(void* a0) {
    const Unk_1000410_Seats& seats = static_cast<Unk_1000a80_Self*>(a0)->field_278;
    const u64 needed = seats.field_80 == 0 ? 2 : 4;
    u64 count = 0;
    for (const Unk_1000410_Seat& seat : seats)
        count += seat.field_0 != 0;
    return needed == count;
}

// Scope: common
// Drops the players without a user's ID, and those already on the list of the ones met, from the
// ones found nearby. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_10473b0.h"

// The list of the players met (src/unsorted/Unk_1047180.cpp).
void Unk_10466c0_call(void* self);
bool Unk_1047180(void* self, const Unk_eaa040_Return& user);

struct Unk_1047180_Records {
    void* field_0;
};

struct Unk_fd9f20_Self {
    u8 _0[0x58];
    Unk_239a418_Allocator* field_58;
    u8 _60[0xef8];
    Unk_10473b0_List field_f58;
};
PKMN_OFFSET_ASSERT(Unk_fd9f20_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_fd9f20_Self, field_f58, 0xf58);

// 0x7100fd9f20
bool Unk_fd9f20(Unk_fd9f20_Self* self) {
    Unk_1047180_Records records;
    Unk_10466c0_call(&records);
    Unk_10473b0_List players((Unk_2771620_Allocator<Unk_10473b0>(self->field_58)));
    for (Unk_10473b0& player : self->field_f58) {
        const Unk_eaa040_Return& user = player.field_20;
        if (user.Unk_IsValid() && !Unk_1047180(&records, user))
            players.push_back(player);
    }
    self->field_f58 = players;
    return !players.empty();
}

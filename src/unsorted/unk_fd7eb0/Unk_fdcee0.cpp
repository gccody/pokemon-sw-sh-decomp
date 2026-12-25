// Scope: common
#include <types.h>

#include "unsorted/Unk_136af10.h"
#include "unsorted/unk_fd7eb0/Unk_fd7eb0.h"

struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b770;
struct Unk_fd8130;

// What Unk_1052c50 (src/unsorted/Unk_1052c50.cpp) points to: a player's data.
struct Unk_fdcee0_Player {
    u64 field_0;
    Unk_2432540* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fdcee0_Player, field_8, 0x8);

class Unk_1052c50_Return {
public:
    Unk_1052c50_Return(const Unk_1052c50_Return& other) : field_0(other.field_0) {}

    Unk_fdcee0_Player* field_0;
};

struct Unk_fdcee0_Self {
    u8 _0[0x98];
    Unk_fd7eb0* field_98;
};
PKMN_OFFSET_ASSERT(Unk_fdcee0_Self, field_98, 0x98);

extern void* Unk_27f0358;

Unk_1052c50_Return Unk_1052c50(void* a0, u8 index);
u8 Unk_136b580_getField105(const Unk_136b580*);
u8 Unk_136b590_getField107(const Unk_136b590*);
u8 Unk_136b770_getField12c(const Unk_136b770*);
bool Unk_fd8130_check(const Unk_fd8130*);
void Unk_fd84f0_setSlot(Unk_fd7eb0* self, u8 index, const u16* name, u8 value, u8 a, u8 b);

// Fills the slots, two or four, from the players' names; false once a
// player's data is missing.
// 0x7100fdcee0
bool Unk_fdcee0(void* a0) {
    Unk_fdcee0_Self* self = static_cast<Unk_fdcee0_Self*>(a0);
    s32 count = Unk_fd8130_check(reinterpret_cast<const Unk_fd8130*>(self->field_98)) ? 4 : 2;
    void* players = Unk_27f0358;
    for (u8 i = 0; i < count; ++i) {
        Unk_1052c50_Return player = Unk_1052c50(players, i);
        if (player.field_0 == nullptr || player.field_0->field_8 == nullptr)
            return false;
        u16 name[13];
        player.field_0->field_8->Unk_136b530(name);
        u8 value =
            Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(player.field_0->field_8));
        Unk_fd84f0_setSlot(
            self->field_98, i, name, value,
            Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(player.field_0->field_8)),
            Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(player.field_0->field_8)));
    }
    return true;
}

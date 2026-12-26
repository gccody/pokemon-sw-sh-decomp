// Scope: common
// Adds the player a view shows to the save data's list of players (src/unsorted/Unk_10466d0.cpp),
// with the time it is. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_10473b0.h"
#include "unsorted/Unk_136af10.h"

struct Unk_136b590;
u8 Unk_136b590_getField107(const Unk_136b590* self);
struct Unk_136b770;
u8 Unk_136b770_getField12c(const Unk_136b770* self);
struct Unk_136b580;
u8 Unk_136b580_getField105(const Unk_136b580* self);
struct Unk_eadcf0;
u64 Unk_eadcf0_getField50(const Unk_eadcf0* self);
tm Unk_eadb10(u64 time);
void* Unk_1046880(u64 a0, void* player);
extern void* Unk_24ba588;

struct Unk_1266030_Source {
    Unk_eaa040_Return field_0;
    Unk_2432540* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1266030_Source, field_10, 0x10);

struct Unk_1266030_Self {
    u8 _0[0x78];
    const Unk_1266030_Source* field_78;
    u8 _80[0xb8 - 0x80];
    u8 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_1266030_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1266030_Self, field_b8, 0xb8);

// The time it is, in its parts.
inline tm Unk_1266030_Now() {
    const tm& now = Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
    return now;
}

// 0x7101266030
void Unk_1266030(void* a0) {
    Unk_1266030_Self* self = static_cast<Unk_1266030_Self*>(a0);
    Unk_10473b0 player;
    self->field_78->field_10->Unk_136b530(player.field_2);
    player.field_0 =
        Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(self->field_78->field_10));
    player.field_30 =
        Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(self->field_78->field_10));
    player.field_31 =
        Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(self->field_78->field_10));
    player.field_20 = self->field_78->field_0;
    player.field_38 = Unk_1266030_Now();
    Unk_1046880(reinterpret_cast<u64>(&self->field_b8), &player);
}

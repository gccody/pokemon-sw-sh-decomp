// Scope: common
// The Poke Balls' models, and the archives they are in, by the kind a trainer's ball has:
// Unk_9fb5d0 (src/unsorted/lifted/Unk_9f9080.cpp) loads one from the other. Kinds without one of
// their own get the plain ball's. Placeholder names.
#include <types.h>

#include "unsorted/Unk_14bb6b0.h"

Unk_14bb6b0_Path Unk_955c70(const char* path);
Unk_14bb6b0_Path Unk_955da0(const char* path);
Unk_14bb6b0_Path Unk_955ed0(const char* path);
Unk_14bb6b0_Path Unk_956000(const char* path);
Unk_14bb6b0_Path Unk_956130(const char* path);
Unk_14bb6b0_Path Unk_956260(const char* path);
Unk_14bb6b0_Path Unk_956780(const char* path);
Unk_14bb6b0_Path Unk_9568b0(const char* path);
Unk_14bb6b0_Path Unk_9569e0(const char* path);

struct Unk_955880_Self {
    u8 _0[0x1740];
    s32 field_1740[4];  // each trainer's kind of ball
};
PKMN_OFFSET_ASSERT(Unk_955880_Self, field_1740, 0x1740);

// 0x7100955880
Unk_14bb6b0_Path Unk_955880(u64 a0, u32 trainer) {
    const Unk_955880_Self* self = reinterpret_cast<const Unk_955880_Self*>(a0);
    Unk_14bb6b0_Path path;
    switch (self->field_1740[static_cast<s32>(trainer)]) {
        case 1:
            path = Unk_955c70("bin/chara/data/ob/ob0201_00_masterball/mdl/ob0201_00.gfbmdl");
            break;
        case 2:
            path = Unk_955da0("bin/chara/data/ob/ob0202_00_ultraball/mdl/ob0202_00.gfbmdl");
            break;
        case 3:
            path = Unk_955da0("bin/chara/data/ob/ob0203_00_greatball/mdl/ob0203_00.gfbmdl");
            break;
        case 4:
        default:
            path = Unk_955ed0("bin/chara/data/ob/ob0204_00_monsterball/mdl/ob0204_00.gfbmdl");
            break;
        case 5:
            path = Unk_955c70("bin/chara/data/ob/ob0205_00_safariball/mdl/ob0205_00.gfbmdl");
            break;
        case 6:
            path = Unk_956000("bin/chara/data/ob/ob0206_00_netball/mdl/ob0206_00.gfbmdl");
            break;
        case 7:
            path = Unk_956130("bin/chara/data/ob/ob0207_00_diveball/mdl/ob0207_00.gfbmdl");
            break;
        case 8:
            path = Unk_956130("bin/chara/data/ob/ob0208_00_nestball/mdl/ob0208_00.gfbmdl");
            break;
        case 9:
            path = Unk_955c70("bin/chara/data/ob/ob0209_00_repeatball/mdl/ob0209_00.gfbmdl");
            break;
        case 10:
            path = Unk_955da0("bin/chara/data/ob/ob0210_00_timerball/mdl/ob0210_00.gfbmdl");
            break;
        case 11:
            path = Unk_955c70("bin/chara/data/ob/ob0211_00_luxuryball/mdl/ob0211_00.gfbmdl");
            break;
        case 12:
            path = Unk_955ed0("bin/chara/data/ob/ob0212_00_premierball/mdl/ob0212_00.gfbmdl");
            break;
        case 13:
            path = Unk_956130("bin/chara/data/ob/ob0213_00_duskball/mdl/ob0213_00.gfbmdl");
            break;
        case 14:
            path = Unk_956130("bin/chara/data/ob/ob0214_00_healball/mdl/ob0214_00.gfbmdl");
            break;
        case 15:
            path = Unk_955da0("bin/chara/data/ob/ob0215_00_quickball/mdl/ob0215_00.gfbmdl");
            break;
        case 16:
            path = Unk_955ed0("bin/chara/data/ob/ob0216_00_cherishball/mdl/ob0216_00.gfbmdl");
            break;
        case 17:
            path = Unk_956130("bin/chara/data/ob/ob0217_00_fastball/mdl/ob0217_00.gfbmdl");
            break;
        case 18:
            path = Unk_955da0("bin/chara/data/ob/ob0218_00_levelball/mdl/ob0218_00.gfbmdl");
            break;
        case 19:
            path = Unk_956130("bin/chara/data/ob/ob0219_00_lureball/mdl/ob0219_00.gfbmdl");
            break;
        case 20:
            path = Unk_955da0("bin/chara/data/ob/ob0220_00_heavyball/mdl/ob0220_00.gfbmdl");
            break;
        case 21:
            path = Unk_956130("bin/chara/data/ob/ob0221_00_loveball/mdl/ob0221_00.gfbmdl");
            break;
        case 22:
            path = Unk_955c70("bin/chara/data/ob/ob0222_00_friendball/mdl/ob0222_00.gfbmdl");
            break;
        case 23:
            path = Unk_956130("bin/chara/data/ob/ob0223_00_moonball/mdl/ob0223_00.gfbmdl");
            break;
        case 24:
            path = Unk_955da0("bin/chara/data/ob/ob0224_00_sportball/mdl/ob0224_00.gfbmdl");
            break;
        case 25:
            path = Unk_955da0("bin/chara/data/ob/ob0225_00_dreamball/mdl/ob0225_00.gfbmdl");
            break;
        case 26:
            path = Unk_956260("bin/chara/data/ob/ob0226_00_parallelball/mdl/ob0226_00.gfbmdl");
            break;
    }
    return path;
}

// 0x7100956390
Unk_14bb6b0_Path Unk_956390(u64 a0, u32 trainer) {
    const Unk_955880_Self* self = reinterpret_cast<const Unk_955880_Self*>(a0);
    Unk_14bb6b0_Path path;
    switch (self->field_1740[static_cast<s32>(trainer)]) {
        case 1:
            path = Unk_956000("bin/archive/chara/data/ob/mdl/ob0201_00_masterball.gfpak");
            break;
        case 2:
            path = Unk_956780("bin/archive/chara/data/ob/mdl/ob0202_00_ultraball.gfpak");
            break;
        case 3:
            path = Unk_956780("bin/archive/chara/data/ob/mdl/ob0203_00_greatball.gfpak");
            break;
        case 4:
        default:
            path = Unk_956130("bin/archive/chara/data/ob/mdl/ob0204_00_monsterball.gfpak");
            break;
        case 5:
            path = Unk_956000("bin/archive/chara/data/ob/mdl/ob0205_00_safariball.gfpak");
            break;
        case 6:
            path = Unk_9568b0("bin/archive/chara/data/ob/mdl/ob0206_00_netball.gfpak");
            break;
        case 7:
            path = Unk_9569e0("bin/archive/chara/data/ob/mdl/ob0207_00_diveball.gfpak");
            break;
        case 8:
            path = Unk_9569e0("bin/archive/chara/data/ob/mdl/ob0208_00_nestball.gfpak");
            break;
        case 9:
            path = Unk_956000("bin/archive/chara/data/ob/mdl/ob0209_00_repeatball.gfpak");
            break;
        case 10:
            path = Unk_956780("bin/archive/chara/data/ob/mdl/ob0210_00_timerball.gfpak");
            break;
        case 11:
            path = Unk_956000("bin/archive/chara/data/ob/mdl/ob0211_00_luxuryball.gfpak");
            break;
        case 12:
            path = Unk_956130("bin/archive/chara/data/ob/mdl/ob0212_00_premierball.gfpak");
            break;
        case 13:
            path = Unk_9569e0("bin/archive/chara/data/ob/mdl/ob0213_00_duskball.gfpak");
            break;
        case 14:
            path = Unk_9569e0("bin/archive/chara/data/ob/mdl/ob0214_00_healball.gfpak");
            break;
        case 15:
            path = Unk_956780("bin/archive/chara/data/ob/mdl/ob0215_00_quickball.gfpak");
            break;
        case 16:
            path = Unk_956130("bin/archive/chara/data/ob/mdl/ob0216_00_cherishball.gfpak");
            break;
        case 17:
            path = Unk_9569e0("bin/archive/chara/data/ob/mdl/ob0217_00_fastball.gfpak");
            break;
        case 18:
            path = Unk_956780("bin/archive/chara/data/ob/mdl/ob0218_00_levelball.gfpak");
            break;
        case 19:
            path = Unk_9569e0("bin/archive/chara/data/ob/mdl/ob0219_00_lureball.gfpak");
            break;
        case 20:
            path = Unk_956780("bin/archive/chara/data/ob/mdl/ob0220_00_heavyball.gfpak");
            break;
        case 21:
            path = Unk_9569e0("bin/archive/chara/data/ob/mdl/ob0221_00_loveball.gfpak");
            break;
        case 22:
            path = Unk_956000("bin/archive/chara/data/ob/mdl/ob0222_00_friendball.gfpak");
            break;
        case 23:
            path = Unk_9569e0("bin/archive/chara/data/ob/mdl/ob0223_00_moonball.gfpak");
            break;
        case 24:
            path = Unk_956780("bin/archive/chara/data/ob/mdl/ob0224_00_sportball.gfpak");
            break;
        case 25:
            path = Unk_956780("bin/archive/chara/data/ob/mdl/ob0225_00_dreamball.gfpak");
            break;
        case 26:
            path = Unk_955da0("bin/archive/chara/data/ob/mdl/ob0226_00_parallelball.gfpak");
            break;
    }
    return path;
}

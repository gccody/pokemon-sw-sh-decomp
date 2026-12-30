// Scope: common
// Tells a pokemon of the camp which player it's with, and why (0x7101141100). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1142ae0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"

void* Unk_1142ae0(void* self, u32 id);
bool Unk_11611a0(u64 object);
struct Unk_1139180;
u32 Unk_1139180_getField500(const Unk_1139180* self);
void Unk_1139190(Unk_1139f10_Self* self);
bool Unk_1139e90(Unk_1139f10_Self* self);
bool Unk_11390c0(void* self, Unk_239a418_Ref<Unk_27771c8> player);
struct Unk_113ae90;
bool Unk_113ae90_check(const Unk_113ae90* self);
struct Unk_115bb40;
bool Unk_115bb40_getField3b1(const Unk_115bb40* self);
bool Unk_1136450(void* self);
void Unk_11393a0(Unk_1139f10_Self* self);
void Unk_113a7b0(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target);
void Unk_1138c70(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target);
struct Unk_113a8d0;
void Unk_113a8d0_clearField84c(Unk_113a8d0* self);

// A player: what owns it.
struct Unk_1141100_Player {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;

    Unk_239a418_Ref<Unk_27771c8> Owner() const { return Unk_1139f10_Lock<Unk_27771c8>(field_68); }
    bool Is3b1() const {
        return Unk_115bb40_getField3b1(reinterpret_cast<const Unk_115bb40*>(this));
    }
};
PKMN_OFFSET_ASSERT(Unk_1141100_Player, field_68, 0x68);

inline Unk_241c218_Pair Unk_1141100_Id(u64 value) {
    Unk_241c218_Pair id;
    id.field_0 = value;
    id.field_8 = 0;
    return id;
}

// Whether it's this reason, and the player is one of those (asked either way).
inline bool Unk_1141100_IsFor(u32 reason, u32 kind, const Unk_1141100_Player* player) {
    return (reason == kind) & player->Is3b1();
}

// 0x7101141100 (Shield 0x7101141130)
bool Unk_1141100(Unk_241a068* self, u32 id, u64 station, u32 reason, u32 kept) {
    Unk_1139f10_Self* pokemon = static_cast<Unk_1139f10_Self*>(Unk_1142ae0(self, id));
    if (pokemon == nullptr)
        return false;
    if (!Unk_11611a0(reinterpret_cast<u64>(pokemon)))
        return false;
    if (kept == 0 && Unk_1139180_getField500(reinterpret_cast<const Unk_1139180*>(pokemon)) == 5)
        Unk_1139190(pokemon);
    if (self->field_94 == 4 || Unk_1139e90(pokemon))
        return false;
    const Unk_1141100_Player* player =
        static_cast<const Unk_1141100_Player*>(self->FindPlayer(station));
    if (station != 0) {
        if (player == nullptr)
            return false;
        if (Unk_11390c0(pokemon, player->Owner()))
            return true;
        if (Unk_113ae90_check(reinterpret_cast<const Unk_113ae90*>(pokemon)) && player->Is3b1())
            return true;
        if (Unk_1141100_IsFor(reason, 3, player)) {
            Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(pokemon),
                        Unk_1141100_Id(0x37be5030d519b6d2), 0);
            return true;
        }
        if (Unk_1141100_IsFor(reason, 4, player)) {
            Unk_113a7b0(pokemon, player->Owner());
            for (void* other : self->field_3a0) {
                if (other != nullptr && Unk_11611a0(reinterpret_cast<u64>(other)))
                    Unk_113a8d0_clearField84c(static_cast<Unk_113a8d0*>(other));
            }
            return true;
        }
        Unk_1138c70(pokemon, player->Owner());
    } else if (Unk_1136450(pokemon)) {
        Unk_11393a0(pokemon);
    }
    return true;
}

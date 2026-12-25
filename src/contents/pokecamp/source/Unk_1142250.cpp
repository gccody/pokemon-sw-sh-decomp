// Scope: common
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1142ae0.h"

namespace pb = contents::pokecamp::pb;

class Unk_1108730;
class Unk_1134fa0;
class Unk_1139f10_Self;
class Unk_765ac0;
class Unk_241a1f8 : public Unk_239a418 {};
class Unk_2418a20 : public Unk_239a418 {};

bool Unk_11611a0(u64 pokemon);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
const Unk_765ac0* Unk_1108730_getField58(const Unk_1108730* self);
void Unk_765ac0_call(const Unk_765ac0* self, u32 value);
void Unk_1139f10(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_27771c8>& player);
void Unk_1148a70(void* self, u32 timezone);
void Unk_1115490(void* self, u32 weather);
extern template Unk_239a418_Ref<Unk_241a1f8> Unk_113e530<Unk_241a1f8>();
extern template Unk_239a418_Ref<Unk_2418a20> Unk_113e530<Unk_2418a20>();

struct Unk_1142250_Player {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418_Handle> field_68;
};
PKMN_OFFSET_ASSERT(Unk_1142250_Player, field_68, 0x68);

// Has a pokemon come to a player.
inline void Unk_1142250_Come(void* pokemon, Unk_239a418_Ref<Unk_27771c8> player) {
    Unk_1139f10(static_cast<Unk_1139f10_Self*>(pokemon), player);
}

// Takes over the state of the camp: which player each pokemon is with, what
// the players do, the time and the weather.
// 0x7101142250
// NON_MATCHING: the last two members of the status that's kept are stored as
// a pair; the original stores each on its own.
void Unk_1142250(Unk_241a068* self, const pb::KwSyncData& data) {
    for (const pb::KwSyncData_PokemonStatusData& status : data.pokemonstatusdata()) {
        void* pokemon = Unk_1142ae0(self, status.pokemonid());
        if (pokemon != nullptr && Unk_11611a0(reinterpret_cast<u64>(pokemon))) {
            Unk_765ac0_call(Unk_1108730_getField58(static_cast<const Unk_1108730*>(
                                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(pokemon)))),
                            status.sick());
            u64 station = status.nowkwplayer();
            if (station == 0)
                continue;
            if (void* player = self->FindPlayer(station)) {
                Unk_1142250_Come(pokemon, Unk_1139f10_Lock<Unk_27771c8>(
                                              static_cast<Unk_1142250_Player*>(player)->field_68));
                continue;
            }
        }
        u32 id = status.pokemonid();
        u32 reason = status.kwreason();
        Unk_11434c0(self, {id, status.nowkwplayer(), reason, status.sick()});
    }
    for (const pb::KwSyncData_PlayerInfoData& info : data.playerinfodata())
        Unk_11428f0(self, info);
    if (data.pokecampenvdata_size() == 1) {
        pb::KwSyncData_PokeCampEnvData env = data.pokecampenvdata(0);
        Unk_1148a70(Unk_113e530<Unk_241a1f8>().m_ptr, env.timezone());
        Unk_1115490(Unk_113e530<Unk_2418a20>().m_ptr, env.weather());
    }
    self->field_92 = true;
}

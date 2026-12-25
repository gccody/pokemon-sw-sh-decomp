// Scope: common
#include <algorithm>
#include <iterator>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1142ae0.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "unsorted/Unk_59bee0.h"

namespace pb = contents::pokecamp::pb;

class Unk_1108730;
class Unk_1134fa0;
class Unk_113ae90;
class Unk_27e9f48;
class Unk_765ab0;

bool Unk_11611a0(u64 pokemon);
u8 Unk_1061800_call(void* self, u64 peer);
extern void* Unk_27d1048;
bool Unk_113ae90_check(const Unk_113ae90* self);
Unk_239a418_Ref<Unk_27771c8> Unk_1136fc0(const Unk_1139f10_Self* self);
bool Unk_11390c0(void* self, void* player);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
const Unk_765ab0* Unk_1108730_getField58(const Unk_1108730* self);
u32 Unk_765ab0_call(const Unk_765ab0* self);
extern template Unk_27e9f48* Unk_59bee0<Unk_27e9f48>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_27e9f48>&);

// The station of a player.
inline u64 Unk_1140af0_StationOf(const Unk_239a418_Ref<Unk_27771c8>& player) {
    return Unk_115a6e0_getField308(reinterpret_cast<const Unk_115a6e0*>(
        Unk_59bee0(player.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>())));
}

// Whether a pokemon came to a player.
inline bool Unk_1140af0_IsWith(void* pokemon, Unk_239a418_Ref<Unk_27771c8> player) {
    return Unk_11390c0(pokemon, &player);
}

// Sends which player each pokemon came to.
// 0x7101140af0
void Unk_1140af0(Unk_241a068* self) {
    if (self->field_94 == 4)
        return;
    Unk_6b8ad0_Message<pb::KwSyncData> message(self->field_8);
    message->set_messagetype(pb::KwSyncData_MessageType_StatusData);
    for (void* pokemon : self->field_3a0) {
        if (pokemon == nullptr || !Unk_11611a0(reinterpret_cast<u64>(pokemon)))
            continue;
        void* session = Unk_27d1048;
        const auto& kept = self->field_158.field_0;
        if (std::any_of(
                std::begin(kept), std::end(kept),
                [session, pokemon](const Unk_11434c0_Status& status) {
                    return status.field_0 ==
                               Unk_1136910_getField368(static_cast<const Unk_1136910*>(pokemon)) &&
                           Unk_1061800_call(session, static_cast<u8>(status.field_8)) != 0xfd;
                }))
            continue;
        if (Unk_113ae90_check(static_cast<const Unk_113ae90*>(pokemon)))
            continue;
        u64 station = 0;
        {
            Unk_239a418_Ref<Unk_27771c8> player =
                Unk_1136fc0(static_cast<const Unk_1139f10_Self*>(pokemon));
            if (player.m_ptr != nullptr) {
                if (Unk_1140af0_IsWith(pokemon, player))
                    station = Unk_1140af0_StationOf(player);
            }
        }
        pb::KwSyncData_PokemonStatusData* status = message->add_pokemonstatusdata();
        status->set_pokemonid(Unk_1136910_getField368(static_cast<const Unk_1136910*>(pokemon)));
        status->set_nowkwplayer(station);
        status->set_kwreason(pb::KwSyncData_PokemonStatusData_KwReason_ComeNear);
        status->set_sick(Unk_765ab0_call(Unk_1108730_getField58(static_cast<const Unk_1108730*>(
            *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(pokemon))))));
    }
    self->field_70.Get()->Unk_1149550(*message.get());
}

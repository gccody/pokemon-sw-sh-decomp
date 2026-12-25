// Scope: common
#include <utility>
#include <vector>

#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "kw_sync_data.pb.h"

namespace pb = contents::pokecamp::pb;

// The session's side of the camp: sends a message to its host, or to everyone.
class Unk_241a2a8 : public Unk_239a418 {
public:
    bool Unk_11493a0(const pb::KwSyncData& data);
    void Unk_1149550(const pb::KwSyncData& data) const;
};

const Unk_239a418_Type* Unk_1146270();

// The camp.
class Unk_241a068 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_1146270(); }

    u8 _60[0x10];
    Unk_239a418_Ref<Unk_241a2a8> field_70;
    u8 _78[0x1c];
    u32 field_94;
    u8 _98[0x308];
    u64 field_3a0[9];
};
PKMN_OFFSET_ASSERT(Unk_241a068, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241a068, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_241a068, field_3a0, 0x3a0);

// What keeps a weak reference to the camp.
class Unk_241a148 : public Unk_239a418 {
public:
    Unk_113e530_Weak<Unk_241a068> field_60;
};
PKMN_OFFSET_ASSERT(Unk_241a148, field_60, 0x60);
extern template Unk_239a418_Ref<Unk_241a148> Unk_113e530<Unk_241a148>();

using Unk_1146eb0_Message = Unk_6b8ad0_Message<pb::KwSyncData>;

class Unk_1142fd0_Pokemon {
public:
    u8 _0[0x14];
    u32 field_14;
    u32 field_18;
};
struct Unk_1142fd0_Self {
    Unk_241a068* field_0;
    Unk_1142fd0_Pokemon* field_8;
};

// Why a player has the Pokemon.
inline pb::KwSyncData_PokemonStatusData_KwReason Unk_1142fd0_Reason(
    const Unk_1142fd0_Pokemon* pokemon) {
    switch (pokemon->field_14) {
        case 1:
            return pb::KwSyncData_PokemonStatusData_KwReason_ComeNear;
        case 4:
            return pb::KwSyncData_PokemonStatusData_KwReason_Move;
        case 5:
            return pb::KwSyncData_PokemonStatusData_KwReason_Monohiroi;
        case 7:
            return pb::KwSyncData_PokemonStatusData_KwReason_Place;
        default:
            return pb::KwSyncData_PokemonStatusData_KwReason_None;
    }
}

// 0x7101142fd0
void Unk_1142fd0(Unk_1142fd0_Self* self, u64 player, u32 sick) {
    Unk_241a068* owner = self->field_0;
    Unk_1146eb0_Message message(owner->field_8);
    message->set_messagetype(pb::KwSyncData_MessageType_StatusData);
    pb::KwSyncData_PokemonStatusData* status = message->add_pokemonstatusdata();
    status->set_pokemonid(self->field_8->field_18);
    status->set_nowkwplayer(player);
    status->set_kwreason(Unk_1142fd0_Reason(self->field_8));
    status->set_sick(sick);
    owner->field_70.Get()->Unk_1149550(*message.get());
}

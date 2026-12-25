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
};

const Unk_239a418_Type* Unk_1146270();
class Unk_1136910;
u32 Unk_1136910_getField368(const Unk_1136910* self);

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

// A Pokemon's number (none has 0).
inline u32 Unk_1147170_IdOf(const Unk_1136910* pokemon) {
    return pokemon != nullptr ? Unk_1136910_getField368(pokemon) : 0;
}

struct Unk_1147170_Self {
    const Unk_1136910* field_0;
    s32 field_8;
    Unk_241a148* field_10;
};

// 0x7101147170
void Unk_1147170(void* a0) {
    Unk_1147170_Self* self = static_cast<Unk_1147170_Self*>(a0);
    Unk_1146eb0_Message message(Unk_113e530<Unk_241a148>().m_ptr->field_8);
    message->set_messagetype(pb::KwSyncData_MessageType_NotifyPokemonChangeParam);
    pb::KwSyncData_PokemonChangeParamData* param = message->add_pokemonchangeparamdata();
    param->set_pokemonid(Unk_1147170_IdOf(self->field_0));
    param->set_reason(self->field_8);
    const Unk_239a418_Ref<Unk_241a2a8>& channel = self->field_10->field_60.Lock().m_ptr->field_70;
    channel.Get()->Unk_11493a0(*message.get());
}

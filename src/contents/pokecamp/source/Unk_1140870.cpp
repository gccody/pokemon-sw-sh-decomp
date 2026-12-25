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

bool Unk_11611a0(u64 self);
class Unk_1134fa0;
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
class Unk_1108720;
u32 Unk_1108720_call(const Unk_1108720* self);
u32 Unk_1108960(void* self);
u32 Unk_1108a50(void* self);
class Unk_110ca90;
u32 Unk_110ca90_getField124(const Unk_110ca90* self);
class Unk_110ca80;
u32 Unk_110ca80_getField120(const Unk_110ca80* self);

// 0x7101140870
void Unk_1140870(Unk_241a068* self) {
    if (self->field_94 == 4)
        return;
    Unk_1146eb0_Message message(self->field_8);
    message->set_messagetype(pb::KwSyncData_MessageType_ParamData);
    for (u64 id : self->field_3a0) {
        Unk_1134fa0* pokemon = reinterpret_cast<Unk_1134fa0*>(id);
        if (pokemon == nullptr || !Unk_11611a0(id))
            continue;
        pb::KwSyncData_PokemonParamData* param = message->add_pokemonparamdata();
        param->set_pokemonid(
            Unk_1136910_getField368(reinterpret_cast<const Unk_1136910*>(pokemon)));
        param->set_daisuki(Unk_1108720_call(
            static_cast<const Unk_1108720*>(*Unk_1134fa0_getField710Ptr(pokemon))));
        param->set_friendship(Unk_1108960(*Unk_1134fa0_getField710Ptr(pokemon)));
        param->set_enjoy(Unk_1108a50(*Unk_1134fa0_getField710Ptr(pokemon)));
        param->set_exp(Unk_110ca90_getField124(
            static_cast<const Unk_110ca90*>(*Unk_1134fa0_getField710Ptr(pokemon))));
        param->set_mealexp(Unk_110ca80_getField120(
            static_cast<const Unk_110ca80*>(*Unk_1134fa0_getField710Ptr(pokemon))));
    }
    self->field_70.Get()->Unk_1149550(*message.get());
}

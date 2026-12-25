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
class Unk_115a6e0;
u64 Unk_115a6e0_getField308(const Unk_115a6e0* self);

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

struct Unk_1147580_Self {
    const Unk_115a6e0* field_0;
    pb::KwSyncData_PlayerInfoData_Status field_8;
    Unk_241a148* field_10;
};

// 0x7101147580
void Unk_1147580(void* a0) {
    Unk_1147580_Self* self = static_cast<Unk_1147580_Self*>(a0);
    Unk_1146eb0_Message message(Unk_113e530<Unk_241a148>().m_ptr->field_8);
    message->set_messagetype(pb::KwSyncData_MessageType_PlayerInfo);
    pb::KwSyncData_PlayerInfoData* info = message->add_playerinfodata();
    info->set_stationid(Unk_115a6e0_getField308(self->field_0));
    info->set_type(pb::KwSyncData_PlayerInfoData_Type_UpdateStatus);
    info->set_status(self->field_8);
    const Unk_239a418_Ref<Unk_241a2a8>& channel = self->field_10->field_60.Lock().m_ptr->field_70;
    channel.Get()->Unk_1149550(*message.get());
}

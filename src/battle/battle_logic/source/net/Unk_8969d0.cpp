// Scope: common
//
// The battle's net peer (Unk_8974a0.h): sending a TrainerAction to every peer,
// and whether a client's came. Part of the segment 0x7100891a20-0x7100898dd0
// (one or more TUs). Placeholder names: rename once the classes are known.
#include "battle/battle_logic/source/net/Unk_8974a0.h"

#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "gflnet3/src/p2p/Unk_6d7ab0.h"

// The battle's command channel (Unk_89bca0.cpp), with what's used here.
class Unk_23b84d0 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<pb::BtlCmdDataHolder>;

    Message Unk_89d460(const pb::RaidAction& raidAction, Unk_239a418_Allocator* heap);
    Message Unk_89d700(const pb::TrainerAction& trainerAction, Unk_239a418_Allocator* heap);
    Message Unk_89d830(const pb::BattleCommand& battleCommand, Unk_239a418_Allocator* heap);
    Message Unk_89d960(const pb::Timer& timer, Unk_239a418_Allocator* heap);
};

namespace {

// A BattleCommand sent to one peer through the channel at +0x2b0 (inlined: the peer is read
// before the message is built).
bool SendBattleCommand(Unk_23b7ee8_148* self, const pb::BattleCommand& battleCommand, u64 peer) {
    Unk_23b84d0* channel = self->field_2b0;
    if (channel == nullptr)
        return false;
    return channel->Unk_6b89b0(channel->Unk_89d830(battleCommand, self->field_78), peer);
}

}  // namespace

// 0x7100895a30
bool Unk_23b7ee8::Unk_895a30(const Unk_23b7ee8_3e0* commands, const u64& stationId) {
    return SendBattleCommand(field_148, *commands->field_8, stationId);
}

// 0x7100896890
bool Unk_23b7ee8_148::Unk_896890(const pb::RaidAction& raidAction) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23b84d0* channel = field_2b0;
        Unk_23b84d0::Message message = channel->Unk_89d460(raidAction, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x71008969d0
bool Unk_23b7ee8::Unk_8969d0(u32 clientId) {
    if (field_148 == nullptr)
        return false;
    Unk_6b8ad0_Message<pb::TrainerAction> trainerAction(field_80);
    trainerAction->set_clientid(clientId);
    return field_148->Unk_896b10(*trainerAction.get());
}

// 0x7100896b10
bool Unk_23b7ee8_148::Unk_896b10(const pb::TrainerAction& trainerAction) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23b84d0* channel = field_2b0;
        Unk_23b84d0::Message message = channel->Unk_89d700(trainerAction, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x7100896c30
bool Unk_896c30(u64 peer, u32 clientId) {
    const Unk_23b7ee8* self = reinterpret_cast<const Unk_23b7ee8*>(peer);
    if (clientId < 8)
        return self->field_360[clientId] != 0;
    return false;
}

// 0x71008984b0
bool Unk_23b7ee8_148::Unk_8984b0(const pb::BattleCommand& battleCommand) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23b84d0* channel = field_2b0;
        Unk_23b84d0::Message message = channel->Unk_89d830(battleCommand, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

// 0x7100898740
bool Unk_23b7ee8_148::Unk_898740(const pb::Timer& timer) {
    if (field_2b0 == nullptr)
        return false;
    const Unk_6d7ab0_120* session =
        Unk_6d7ab0_getField120Ptr(reinterpret_cast<Unk_6d7ab0*>(field_2a0));
    for (u64 peer : session->field_40) {
        Unk_23b84d0* channel = field_2b0;
        Unk_23b84d0::Message message = channel->Unk_89d960(timer, field_78);
        channel->Unk_6b89b0(message, peer);
    }
    return true;
}

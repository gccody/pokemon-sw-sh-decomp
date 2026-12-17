#pragma once
// The link battle's channels (prog/network/net_contents/source/battle/nbr): one for NbrDataHolder
// messages and one for NbrAsyncDataHolder messages, on gflnet3's p2p channel
// (src/gflnet3/src/p2p/Unk_23a3578.h); their functions: Unk_ff91e0.cpp. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "nbr_async_data_holder.pb.h"
#include "nbr_data_holder.pb.h"

namespace pb = net_contents::battle::nbr::protocol_buffers;

// What the link battle's channel hands the messages it receives to, with the
// peer they're from.
class Unk_24071f8_Listener {
public:
    virtual void vf0(const pb::AcceptPrivilege& acceptPrivilege, u64 peer);
    virtual void vf1(const pb::SendBattleTeam& sendBattleTeam, u64 peer);
    virtual void vf2(const pb::BattleTeamCheckResult& battleTeamCheckResult, u64 peer);
    virtual void vf3(const pb::Bgm& bgm, u64 peer);
    virtual void vf4(const pb::ContinueRequest& continueRequest, u64 peer);
    virtual void vf5(const pb::Empty& empty, u64 peer);
    virtual void vf6(const pb::PassAction& passAction, u64 peer);
    virtual void vf7(const pb::PlayerPosition& playerPosition, u64 peer);
    virtual void vf8(const pb::ConfirmPlayerPosition& confirmPlayerPosition, u64 peer);
    virtual void vf9(const pb::WaitConfirmPlayerPosition& waitConfirmPlayerPosition, u64 peer);
    virtual void vf10(const pb::SendRefusalForRegulation& sendRefusalForRegulation, u64 peer);
    virtual void vf11(const pb::AcceptRefusalForRegulation& acceptRefusalForRegulation, u64 peer);
    virtual void vf12(const pb::RegulationCheckResult& regulationCheckResult, u64 peer);
    virtual void vf13(const pb::ShareRegulation& shareRegulation, u64 peer);
};

// The link battle's channel (vtable 0x7102407208).
class Unk_24071f8 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<pb::NbrDataHolder>;

    void vf8(const void* data, int size, u64 peer) override;

    Message Unk_1009710(const pb::Empty& empty, Unk_239a418_Allocator* heap);
    Message Unk_1009840(const pb::AcceptPrivilege& acceptPrivilege, Unk_239a418_Allocator* heap);
    Message Unk_1009970(const pb::ShareRegulation& shareRegulation, Unk_239a418_Allocator* heap);
    Message Unk_1009aa0(const pb::PassAction& passAction, Unk_239a418_Allocator* heap);
    Message Unk_1009bd0(const pb::RegulationCheckResult& regulationCheckResult,
                        Unk_239a418_Allocator* heap);
    Message Unk_1009d00(const pb::SendBattleTeam& sendBattleTeam, Unk_239a418_Allocator* heap);
    Message Unk_1009e30(const pb::SendRefusalForRegulation& sendRefusalForRegulation,
                        Unk_239a418_Allocator* heap);
    Message Unk_1009f60(const pb::AcceptRefusalForRegulation& acceptRefusalForRegulation,
                        Unk_239a418_Allocator* heap);
    Message Unk_100a090(const pb::BattleTeamCheckResult& battleTeamCheckResult,
                        Unk_239a418_Allocator* heap);
    Message Unk_100a580(const pb::WaitConfirmPlayerPosition& waitConfirmPlayerPosition,
                        Unk_239a418_Allocator* heap);
    Message Unk_100a6b0(const pb::ConfirmPlayerPosition& confirmPlayerPosition,
                        Unk_239a418_Allocator* heap);
    Message Unk_100a910(const pb::Bgm& bgm, Unk_239a418_Allocator* heap);
    Message Unk_100aa40(const pb::ContinueRequest& continueRequest, Unk_239a418_Allocator* heap);

    Unk_24071f8_Listener* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24071f8, field_168, 0x168);

// What the link battle's async channel hands the messages it receives to, with the
// peer they're from.
class Unk_24072b8_Listener {
public:
    virtual void vf0(const pb::PlayerPositionAsync& playerPositionAsync, u64 peer);
    virtual void vf1(const pb::PlayerReadyAsync& playerReadyAsync, u64 peer);
    virtual void vf2(const pb::WillLeftAsync& willLeftAsync, u64 peer);
};

// The link battle's async channel (vtable 0x71024072c8).
class Unk_24072b8 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<pb::NbrAsyncDataHolder>;

    void vf8(const void* data, int size, u64 peer) override;

    Message Unk_100a2e0(const pb::PlayerReadyAsync& playerReadyAsync, Unk_239a418_Allocator* heap);
    Message Unk_100a7e0(const pb::PlayerPositionAsync& playerPositionAsync,
                        Unk_239a418_Allocator* heap);

    Unk_24072b8_Listener* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24072b8, field_168, 0x168);

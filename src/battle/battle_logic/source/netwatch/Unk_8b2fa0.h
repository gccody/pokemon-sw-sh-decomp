#pragma once
// The battle watch's data holder channels, on gflnet3's p2p channel
// (src/gflnet3/src/p2p/Unk_23a3578.h): BtlwatchDataHolder, BtlwatchAsyncDataHolder
// (their functions: Unk_8b2fa0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "btlwatch_async_data_holder.pb.h"
#include "btlwatch_data_holder.pb.h"
#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"

namespace pb = btl::net::watch::protocol_buffers;

// What the battle watch's channel hands the messages it receives to, with the
// peer they're from.
class Unk_23b9f40_Listener {
public:
    virtual void vf0(const pb::WatchCmd& watchCmd, u64 peer);
};

// The battle watch's channel (vtable 0x71023b9f50).
class Unk_23b9f40 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<pb::BtlwatchDataHolder>;

    void vf8(const void* data, int size, u64 peer) override;

    Unk_23b9f40_Listener* field_168;
};
PKMN_OFFSET_ASSERT(Unk_23b9f40, field_168, 0x168);

// What the battle watch's async channel hands the messages it receives to, with
// the peer they're from.
class Unk_23ba000_Listener {
public:
    virtual void vf0(const pb::WatchBody& watchBody, u64 peer);
    virtual void vf1(const pb::WatchClientTimer& watchClientTimer, u64 peer);
    virtual void vf2(const pb::WatchCommand& watchCommand, u64 peer);
    virtual void vf3(const pb::WatchParty& watchParty, u64 peer);
    virtual void vf4(const pb::WatchSeq& watchSeq, u64 peer);
    virtual void vf5(const pb::WatchTargetParty& watchTargetParty, u64 peer);
    virtual void vf6(const pb::WatchTimer& watchTimer, u64 peer);
    virtual void vf7(const pb::WatchWinLose& watchWinLose, u64 peer);
};

// The battle watch's async channel (vtable 0x71023ba010).
class Unk_23ba000 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<pb::BtlwatchAsyncDataHolder>;

    void vf8(const void* data, int size, u64 peer) override;

    Message Unk_8b3fb0(const pb::WatchSeq& watchSeq, Unk_239a418_Allocator* heap);
    Message Unk_8b4250(const pb::WatchBody& watchBody, Unk_239a418_Allocator* heap);
    Message Unk_8b4380(const pb::WatchParty& watchParty, Unk_239a418_Allocator* heap);
    Message Unk_8b44b0(const pb::WatchTargetParty& watchTargetParty, Unk_239a418_Allocator* heap);
    Message Unk_8b45e0(const pb::WatchCommand& watchCommand, Unk_239a418_Allocator* heap);
    Message Unk_8b4710(const pb::WatchTimer& watchTimer, Unk_239a418_Allocator* heap);
    Message Unk_8b4840(const pb::WatchClientTimer& watchClientTimer, Unk_239a418_Allocator* heap);
    Message Unk_8b4970(const pb::WatchWinLose& watchWinLose, Unk_239a418_Allocator* heap);

    Unk_23ba000_Listener* field_168;
};
PKMN_OFFSET_ASSERT(Unk_23ba000, field_168, 0x168);

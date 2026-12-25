#pragma once
// gflnet3's framework channel, on gflnet3's p2p channel
// (src/gflnet3/src/p2p/Unk_23a3578.h): it sends and receives
// gflnet::p2p::framework::pb::SequenceDataHolder messages and hands what it
// receives to its listener. Its functions are emitted in game/battle_logic's
// TU (src/battle/battle_logic/source/net/Unk_89c760.cpp), the first to use
// it; every instance of the framework's object (Unk_23b8128.h) calls those.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "sequence_data_holder.pb.h"

// What the channel hands the messages it receives to, with the peer they're
// from.
class Unk_23b8590_Listener {
public:
    virtual void vf0(const gflnet::p2p::framework::pb::CancelAccepted& cancelAccepted, u64 peer);
    virtual void vf1(const gflnet::p2p::framework::pb::RequestCancel& requestCancel, u64 peer);
    virtual void vf2(const gflnet::p2p::framework::pb::RequestCancelAll& requestCancelAll,
                     u64 peer);
    virtual void vf3(const gflnet::p2p::framework::pb::RequestForcedProceed& requestForcedProceed,
                     u64 peer);
};

// The channel (vtable 0x71023b85a0).
class Unk_23b8590 : public Unk_23a3578 {
public:
    using Message = Unk_6b8ad0_Message<gflnet::p2p::framework::pb::SequenceDataHolder>;

    explicit Unk_23b8590(u16 id) : Unk_23a3578(id), field_168(nullptr) {}
    void vf8(const void* data, int size, u64 peer) override;

    Message Unk_89a920(const gflnet::p2p::framework::pb::CancelAccepted& cancelAccepted,
                       Unk_239a418_Allocator* heap);
    // Sends a CancelAccepted to one peer.
    bool Unk_89a730(const gflnet::p2p::framework::pb::CancelAccepted& cancelAccepted, u64 peer);

    Unk_23b8590_Listener* field_168;
};
PKMN_OFFSET_ASSERT(Unk_23b8590, field_168, 0x168);

// Scope: common
//
// The ping channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "gflnet3/src/p2p/Unk_6b89b0.h"
#include "sync_ping_data_holder.pb.h"

// 0x71006bb3f0
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<gflnet::p2p::sync::ping::pb::SyncPingDataHolder>& message,
    u64 peer);

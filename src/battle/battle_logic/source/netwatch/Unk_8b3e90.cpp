// Scope: common
//
// The battle watch's async channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "btlwatch_async_data_holder.pb.h"
#include "gflnet3/src/p2p/Unk_6b89b0.h"

// 0x71008b3e90
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<btl::net::watch::protocol_buffers::BtlwatchAsyncDataHolder>& message,
    u64 peer);

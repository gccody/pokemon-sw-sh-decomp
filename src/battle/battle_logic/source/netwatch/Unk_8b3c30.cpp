// Scope: common
//
// The battle watch's channel's message serialized (src/gflnet3/src/p2p/Unk_6b8c00.h).
#include "btlwatch_data_holder.pb.h"
#include "gflnet3/src/p2p/Unk_6b8c00.h"

// 0x71008b3c30
template Unk_6b8c00_Buffer Unk_23a3578::Unk_6b8c00(
    const Unk_6b8ad0_Message<btl::net::watch::protocol_buffers::BtlwatchDataHolder>& message);

// Scope: common
//
// The sync channel's message serialized (src/gflnet3/src/p2p/Unk_6b8c00.h).
#include "gflnet3/src/p2p/Unk_6b8c00.h"
#include "sync_data_holder.pb.h"

// 0x71006d3aa0
template Unk_6b8c00_Buffer Unk_23a3578::Unk_6b8c00(
    const Unk_6b8ad0_Message<gflnet::p2p::sync::pb::SyncDataHolder>& message);

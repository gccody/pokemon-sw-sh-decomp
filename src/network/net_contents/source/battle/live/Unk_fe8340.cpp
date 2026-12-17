// Scope: common
//
// The live battle's channel's message serialized (src/gflnet3/src/p2p/Unk_6b8c00.h).
#include "gflnet3/src/p2p/Unk_6b8c00.h"
#include "net_live_data_holder.pb.h"

// 0x7100fe8340 (Shield 0x7100fe8370)
template Unk_6b8c00_Buffer Unk_23a3578::Unk_6b8c00(
    const Unk_6b8ad0_Message<net_contents::battle::live::protocol_buffers::NetLiveDataHolder>&
        message);

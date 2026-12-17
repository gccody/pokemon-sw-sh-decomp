// Scope: common
//
// The live battle's channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "gflnet3/src/p2p/Unk_6b89b0.h"
#include "net_live_data_holder.pb.h"

// 0x7100fe8220 (Shield 0x7100fe8250)
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<net_contents::battle::live::protocol_buffers::NetLiveDataHolder>&
        message,
    u64 peer);

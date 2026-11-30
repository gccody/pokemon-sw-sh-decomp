// Scope: common
//
// The battle command channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "btl_cmd_data_holder.pb.h"
#include "gflnet3/src/p2p/Unk_6b89b0.h"

// 0x710089d340
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<btl::net::protocol_buffers::BtlCmdDataHolder>& message,
    u64 peer);

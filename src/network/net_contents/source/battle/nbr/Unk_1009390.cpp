// Scope: common
//
// The link battle's channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "gflnet3/src/p2p/Unk_6b89b0.h"
#include "nbr_data_holder.pb.h"

// 0x7101009390 (Shield 0x71010093c0)
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<net_contents::battle::nbr::protocol_buffers::NbrDataHolder>& message,
    u64 peer);

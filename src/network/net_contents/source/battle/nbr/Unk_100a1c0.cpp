// Scope: common
//
// The link battle's async channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "gflnet3/src/p2p/Unk_6b89b0.h"
#include "nbr_async_data_holder.pb.h"

// 0x710100a1c0 (Shield 0x710100a1f0)
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<net_contents::battle::nbr::protocol_buffers::NbrAsyncDataHolder>&
        message,
    u64 peer);

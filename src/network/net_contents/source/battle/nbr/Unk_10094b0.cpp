// Scope: common
//
// The link battle's channel's message serialized (src/gflnet3/src/p2p/Unk_6b8c00.h).
#include "gflnet3/src/p2p/Unk_6b8c00.h"
#include "nbr_data_holder.pb.h"

// 0x71010094b0 (Shield 0x71010094e0)
template Unk_6b8c00_Buffer Unk_23a3578::Unk_6b8c00(
    const Unk_6b8ad0_Message<net_contents::battle::nbr::protocol_buffers::NbrDataHolder>& message);

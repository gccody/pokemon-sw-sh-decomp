// Scope: common
//
// The trade's sync save channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "gflnet3/src/p2p/Unk_6b89b0.h"
#include "sync_save_data_holder.pb.h"

// 0x7101041690 (Shield 0x71010416c0)
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<
        net_contents::trade::common::sync_save::protocol_buffers::SyncSaveDataHolder>& message,
    u64 peer);

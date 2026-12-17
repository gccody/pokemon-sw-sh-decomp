// Scope: common
//
// The box trade's sync state channel's message sent to one peer (src/gflnet3/src/p2p/Unk_6b89b0.h).
#include "box_sync_state_data_holder.pb.h"
#include "gflnet3/src/p2p/Unk_6b89b0.h"

// 0x7101035100 (Shield 0x7101035130)
template bool Unk_23a3578::Unk_6b89b0(
    const Unk_6b8ad0_Message<
        net_contents::trade::box::box_sync_state::protocol_buffers::BoxSyncStateDataHolder>&
        message,
    u64 peer);

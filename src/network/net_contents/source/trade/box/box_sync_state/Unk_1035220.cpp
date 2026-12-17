// Scope: common
//
// The box trade's sync state channel's message serialized (src/gflnet3/src/p2p/Unk_6b8c00.h).
#include "box_sync_state_data_holder.pb.h"
#include "gflnet3/src/p2p/Unk_6b8c00.h"

// 0x7101035220 (Shield 0x7101035250)
template Unk_6b8c00_Buffer Unk_23a3578::Unk_6b8c00(
    const Unk_6b8ad0_Message<
        net_contents::trade::box::box_sync_state::protocol_buffers::BoxSyncStateDataHolder>&
        message);

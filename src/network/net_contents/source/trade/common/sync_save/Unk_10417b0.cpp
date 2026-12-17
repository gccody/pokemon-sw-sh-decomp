// Scope: common
//
// The trade's sync save channel's message serialized (src/gflnet3/src/p2p/Unk_6b8c00.h).
#include "gflnet3/src/p2p/Unk_6b8c00.h"
#include "sync_save_data_holder.pb.h"

// 0x71010417b0 (Shield 0x71010417e0)
template Unk_6b8c00_Buffer Unk_23a3578::Unk_6b8c00(
    const Unk_6b8ad0_Message<
        net_contents::trade::common::sync_save::protocol_buffers::SyncSaveDataHolder>& message);

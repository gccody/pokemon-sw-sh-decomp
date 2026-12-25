// Scope: common
#include <mutex>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"
#include "kw_sync_data.pb.h"
#include "unsorted/Unk_2771620.h"

// What the camp object keeps in its vector at +0xc8: who sent it, and the
// message with the heap it was made from.
struct Unk_113f020_Entry {
    u64 field_0;
    Unk_6b8ad0_Message<contents::pokecamp::pb::KwSyncData> field_8;
};
PKMN_SIZE_ASSERT(Unk_113f020_Entry, 0x30);
// 0x7101146170
template class std::__vector_base<Unk_113f020_Entry, Unk_2771620_Allocator<Unk_113f020_Entry>>;

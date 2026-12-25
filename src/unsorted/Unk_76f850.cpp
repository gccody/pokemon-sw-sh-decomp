// Scope: common
#include <cstring>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"

struct Unk_76f850_Data {
    u32 field_0[0x52];
};
PKMN_SIZE_ASSERT(Unk_76f850_Data, 0x148);

// 0x710076f850
std::unique_ptr<Unk_76f850_Data, Unk_23f4660_Deleter> Unk_76f850(void* heap) {
    auto data =
        Unk_6b8ad0_Message<Unk_76f850_Data>::Make(static_cast<Unk_239a418_Allocator*>(heap));
    std::memset(data.get(), 0, sizeof(*data));
    return data;
}

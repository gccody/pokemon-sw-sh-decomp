// Scope: common
#include <cstring>
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflnet3/src/p2p/Unk_6b8ad0.h"

struct Unk_770860_Data {
    u16 field_0[8];
};
PKMN_SIZE_ASSERT(Unk_770860_Data, 0x10);

void Unk_770af0(void* data, u32 size, u32 a2);

// 0x7100770860
std::unique_ptr<Unk_770860_Data, Unk_23f4660_Deleter> Unk_770860(void* heap, u32 a1) {
    auto data =
        Unk_6b8ad0_Message<Unk_770860_Data>::Make(static_cast<Unk_239a418_Allocator*>(heap));
    std::memset(data.get(), 0, sizeof(*data));
    Unk_770af0(data.get(), sizeof(*data), a1);
    return data;
}

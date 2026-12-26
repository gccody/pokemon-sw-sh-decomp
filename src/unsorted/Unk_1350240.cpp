// Scope: common
// Swaps two slots of the boxes through a block of the given allocator
// Placeholder names: rename once the classes are known.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"

namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, int);
}
}  // namespace diag
}  // namespace nn

// The boxes and their slots (as src/unsorted/Unk_1350900.cpp's).
struct Unk_1350240_Slot {
    u64 field_0[0x2b];
};
PKMN_SIZE_ASSERT(Unk_1350240_Slot, 0x158);
struct Unk_1350240_Box {
    Unk_1350240_Slot field_0[30];
};
struct Unk_1350240_Boxes {
    u8 _0[0x60];
    Unk_1350240_Box field_60[32];
};

// 0x7101350240
void Unk_1350240(u64 a0, u32 box, u32 index, u32 toBox, u32 toIndex, void* a5) {
    Unk_1350240_Boxes* self = reinterpret_cast<Unk_1350240_Boxes*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a5);
    if (box > 31 || index > 29 || toBox > 31 || toIndex > 29)
        return;
    void* from = &self->field_60[box].field_0[index];
    void* to = &self->field_60[toBox].field_0[toIndex];
    void* kept = allocator->vf2(0x158, 8);
    if (kept == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    std::memcpy(kept, from, 0x158);
    std::memcpy(from, to, 0x158);
    std::memcpy(to, kept, 0x158);
    allocator->vf3(reinterpret_cast<u64>(kept), 0x158, 8);
}

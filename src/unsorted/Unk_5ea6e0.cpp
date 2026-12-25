// Scope: common
#include <cstdlib>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_59e880.h"
struct Unk_5f23c0 {
    Unk_5f23c0();

    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_5f23c0, 0x18);
struct Unk_5ea6e0_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    std::unique_ptr<Unk_5f23c0, Unk_23f4660_Deleter> field_10[2];
};
// 0x71005ea6e0
Unk_5f23c0* Unk_5ea6e0(Unk_5ea6e0_Self* self, u32 index) {
    if (index >= 2)
        abort();
    auto& slot = self->field_10[static_cast<s32>(index)];
    slot = Unk_59e880_MakeUnique<Unk_5f23c0>(self->field_8);
    return slot.get();
}

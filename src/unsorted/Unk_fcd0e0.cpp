// Scope: common
#include <types.h>
#include <functional>
#include "gflib3/Unk_239a418.h"

using Unk_fcd0e0_Callback = std::function<void(Unk_239a418_Ref<Unk_239a418>)>;
struct Unk_fcd0e0_Item {
    u32 field_0;
    Unk_fcd0e0_Callback field_10;
};
PKMN_SIZE_ASSERT(Unk_fcd0e0_Item, 0x40);
struct Unk_24034f8;
struct Unk_fcd0e0_Self {
    u8 _0[0x600];
    Unk_fcd0e0_Item field_600[1];
};
PKMN_OFFSET_ASSERT(Unk_fcd0e0_Self, field_600, 0x600);

// 0x7100fcd0e0
void Unk_fcd0e0(Unk_24034f8* a0, s32 a1, Unk_fcd0e0_Callback a2) {
    Unk_fcd0e0_Item& item = reinterpret_cast<Unk_fcd0e0_Self*>(a0)->field_600[a1];
    item.field_0 = a1;
    item.field_10 = a2;
}

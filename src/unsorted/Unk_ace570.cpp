// Scope: common
#include <types.h>
#include <functional>
#include "gflib3/Unk_239a418.h"

using Unk_ace570_Callback = std::function<void(Unk_239a418_Ref<Unk_239a418>)>;
struct Unk_ace570_Item {
    u32 field_0;
    Unk_ace570_Callback field_10;
};
PKMN_SIZE_ASSERT(Unk_ace570_Item, 0x40);
struct Unk_ace570_Self {
    u8 _0[0x640];
    Unk_ace570_Item field_640[1];
};
PKMN_OFFSET_ASSERT(Unk_ace570_Self, field_640, 0x640);

// 0x7100ace570
void Unk_ace570(void* a0, u32 a1, Unk_ace570_Callback a2) {
    Unk_ace570_Item& item = static_cast<Unk_ace570_Self*>(a0)->field_640[static_cast<u8>(a1)];
    item.field_0 = a1;
    item.field_10 = a2;
}

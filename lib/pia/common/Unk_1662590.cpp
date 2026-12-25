// Scope: common
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

void Unk_167ad20(void*, void*);  // copies an item

struct Unk_1662590_Item {
    u8 _0[0x268];
};
struct Unk_1662590_Self {
    u8 _0[0x1c8];
    Unk_1662590_Item field_1c8[2];
    u32 field_698;
};
PKMN_OFFSET_ASSERT(Unk_1662590_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_1662590_Self, field_698, 0x698);

// 0x7101662590
Unk_165e060 Unk_1662590(Unk_1662590_Self* self, Unk_1662590_Item* items, u32 count) {
    if (count > 2) {
        return Unk_165e060Value<0x10c07>();
    }
    if (items == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    for (u32 i = 0; i < count; ++i) {
        void* source = &items[i];
        void* item = &self->field_1c8[i];
        Unk_167ad20(item, source);
    }
    self->field_698 = count;
    return Unk_165e060Value<0>();
}

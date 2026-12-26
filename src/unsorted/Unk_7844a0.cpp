// Scope: common
// Swaps two of six references and follows the selected one.
// Placeholder names.
#include "gflib3/Unk_239a418.h"

void Unk_7843b0(void* self);

struct Unk_7844a0_Self {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58[6];
    u8 field_88;
    u8 field_89;
};
PKMN_OFFSET_ASSERT(Unk_7844a0_Self, field_89, 0x89);

// 0x71007844a0
void Unk_7844a0(Unk_7844a0_Self* self, u8 a, u8 b) {
    u32 x = a;
    u32 y = b;
    if (x == y)
        return;
    if (x > 5 || y > 5)
        return;
    u8 low = a > b ? b : a;
    u8 high = a > b ? a : b;
    std::swap(self->field_58[low], self->field_58[high]);
    Unk_7843b0(self);
    if (self->field_89 == low)
        self->field_89 = high;
    else if (self->field_89 == high)
        self->field_89 = low;
}

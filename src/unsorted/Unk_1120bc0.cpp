// Scope: common
#include <types.h>

#include <algorithm>
#include <vector>

#include "gflib3/Unk_239a418.h"

struct Unk_1120bc0_Entry {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u32 field_8;
    bool field_c;
    u32 field_10;
    u8 field_14;
};
PKMN_SIZE_ASSERT(Unk_1120bc0_Entry, 0x18);
struct Unk_1120bc0_Self {
    u8 _0[0x68];
    Unk_1120bc0_Entry field_68[4];
};
PKMN_OFFSET_ASSERT(Unk_1120bc0_Self, field_68, 0x68);

// 0x7101120bc0
bool Unk_1120bc0(void* a0) {
    const Unk_1120bc0_Self* self = static_cast<const Unk_1120bc0_Self*>(a0);
    return std::count_if(self->field_68, self->field_68 + 4,
                         [](Unk_1120bc0_Entry entry) { return entry.field_c; }) != 0;
}

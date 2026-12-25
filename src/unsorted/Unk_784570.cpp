// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"
struct Unk_784570_Self {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58[6];
    u8 field_88;
    u8 field_89;
};
PKMN_OFFSET_ASSERT(Unk_784570_Self, field_88, 0x88);
// 0x7100784570
void Unk_784570(void* a0, void* a1) {
    Unk_784570_Self* self = static_cast<Unk_784570_Self*>(a0);
    const u8* order = static_cast<const u8*>(a1);
    Unk_239a418_Ref<Unk_239a418> refs[6];
    for (u32 i = 0; i < self->field_88; ++i)
        refs[i] = std::move(self->field_58[i]);
    bool found = false;
    for (u32 i = 0; i < self->field_88; ++i) {
        self->field_58[i] = std::move(refs[order[i]]);
        if (!found && order[i] == self->field_89) {
            self->field_89 = i;
            found = true;
        }
    }
}

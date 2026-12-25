// Scope: common
//
// Empties the battle spot's data that 0x7100ac4880 finds: two numbers and three references.
// Placeholder names: rename once the class is known.
#include "gflib3/Unk_239a418.h"

struct Unk_abc3e0_Data {
    u8 _0[0x60];
    u64 field_60;
    u32 field_68;
    u8 _6c[0x98 - 0x6c];
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_abc3e0_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_abc3e0_Data, field_98, 0x98);

// 0x7100abc3e0
void Unk_abc3e0(void* a0) {
    Unk_abc3e0_Data* self = static_cast<Unk_abc3e0_Data*>(a0);
    self->field_60 = 0;
    self->field_68 = 0;
    self->field_98.Reset();
    self->field_a0.Reset();
    self->field_a8.Reset();
}

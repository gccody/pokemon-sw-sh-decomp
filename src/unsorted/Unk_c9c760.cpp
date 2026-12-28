// Scope: common
//
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_Random128.h"

struct Unk_c9c760_Data {
    u8 _0[0x6c];
    u32 field_6c;
    u32 field_70;
    u32 field_74;
    u32 field_78;
    u32 field_7c;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_c9c760_Data, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_c9c760_Data, field_80, 0x80);
extern Unk_c9c760_Data Unk_23e0878;

struct Unk_c9c760_Self {
    u8 _0[0x84];
    u32 field_84;
    u8 _88[0xe3 - 0x88];
    u8 field_e3;
    u8 _e4[0xe8 - 0xe4];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c9c760_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_c9c760_Self, field_e3, 0xe3);
PKMN_OFFSET_ASSERT(Unk_c9c760_Self, field_e8, 0xe8);

// 0x7100c9c760
void Unk_c9c760(void* a0) {
    Unk_c9c760_Self* self = static_cast<Unk_c9c760_Self*>(a0);
    if (self->field_e3 != 0) {
        self->field_84 = Unk_23e0878.field_7c + Unk_RandomUpTo(Unk_23e0878.field_80);
    } else if (self->field_e8 == 2) {
        self->field_84 = Unk_23e0878.field_74 + Unk_RandomUpTo(Unk_23e0878.field_78);
    } else {
        self->field_84 = Unk_23e0878.field_6c + Unk_RandomUpTo(Unk_23e0878.field_70);
    }
}

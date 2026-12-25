// Scope: common
// Font: puts a character at the cursor and moves the cursor.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_17793d0_Glyph {
    u8 _0[8];
    s16 field_8;
    u16 field_a;
    u16 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17793d0_Glyph, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17793d0_Glyph, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_17793d0_Glyph, field_c, 0xc);

struct Unk_17793d0_T {
    u8 _0[0xc];
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    u8 _1c[4];
    f32 field_20;
    u8 _24[0x14];
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_17793d0_T, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17793d0_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17793d0_T, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17793d0_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17793d0_T, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17793d0_T, field_38, 0x38);

void Unk_1779480(Unk_17793d0_T*, Unk_17793d0_Glyph*, f32);
// 0x71017793d0
f32 Unk_17793d0(Unk_17793d0_T* self, Unk_17793d0_Glyph* glyph) {
    f32 left;
    f32 width;
    if (self->field_38) {
        width = self->field_20;
        left = (width - static_cast<f32>(glyph->field_c) * self->field_c) * 0.5f + static_cast<f32>(glyph->field_8) * self->field_c;
    } else {
        width = static_cast<f32>(glyph->field_c) * self->field_c;
        left = static_cast<f32>(glyph->field_8) * self->field_c;
    }
    Unk_1779480(self, glyph, left + self->field_14);
    self->field_14 = width + self->field_14;
    return width;
}


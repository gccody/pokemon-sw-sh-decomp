// Scope: common
// Font: the widths of a character. A hyphen that doesn't break is a hyphen.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_177d460_Glyph {
    u8 _0[0x38];
    u8 field_38;
    u8 _39[0xf];
    u8 field_48;
    u8 _49[3];
    u8 field_4c;
    u8 _4d;
    u8 field_4e;
};
PKMN_OFFSET_ASSERT(Unk_177d460_Glyph, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_177d460_Glyph, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_177d460_Glyph, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_177d460_Glyph, field_4e, 0x4e);

struct Unk_177d460_Widths {
    u8 field_0;
    u8 field_1;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_177d460_Widths, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_177d460_Widths, field_2, 0x2);

struct Unk_177d460_T {
    u8 _0[0x10];
    void* field_10;
    u32 field_18;
    u8 _1c[0x13];
    u8 field_2f;
    bool field_30;
    u8 _31;
    u16 field_32;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_177d460_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177d460_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_177d460_T, field_2f, 0x2f);
PKMN_OFFSET_ASSERT(Unk_177d460_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_177d460_T, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_177d460_T, field_34, 0x34);

Unk_177d460_Glyph* Unk_1781520(void*, u32, u32, u16);
bool Unk_1780a10(void*, u32, u16);
u32 Unk_1780c10(void*, u32, u32, u16);
// 0x710177d460
Unk_177d460_Widths Unk_177d460(Unk_177d460_T* self, u32 code) {
    if (self->field_30 && code == 0x2011)
        code = 0x2d;
    Unk_177d460_Glyph* glyph = Unk_1781520(self->field_10, code, self->field_18, self->field_32);
    if (glyph == nullptr || (glyph->field_38 & 0x42) != 0) {
        if (self->field_2f != 2 && Unk_1780a10(self->field_10, code, self->field_32)) {
            u8 width = Unk_1780c10(self->field_10, code, self->field_18, self->field_32);
            Unk_177d460_Widths r = {0, width, width};
            return r;
        }
        glyph = Unk_1781520(self->field_10, self->field_34, self->field_18, self->field_32);
    }
    Unk_177d460_Widths r = {glyph->field_4e, glyph->field_48, glyph->field_4c};
    return r;
}


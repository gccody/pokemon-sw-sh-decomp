#pragma once
// A text of a layout that has two colors (what 0x71007a3a10 finds by its name
// among a layout's parts), and how the menus color the one that is chosen:
// five callables of five menus, called with the index that was chosen and the
// one that is now (0x71007a6940, 0x7100e3f210, 0x7100f2c250, 0x71012be140,
// 0x71012c3020). Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;

struct Unk_7a3a10_Color {
    bool operator!=(const Unk_7a3a10_Color& other) const {
        return r != other.r || g != other.g || b != other.b || a != other.a;
    }

    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct Unk_7a3a10_Text {
    bool Unk_Changed(bool changed) {
        u8 dirty = field_114_2;
        dirty |= changed;
        field_114_2 = dirty;
        return changed;
    }
    void Unk_SetColors(const Unk_7a3a10_Color& top, const Unk_7a3a10_Color& bottom) {
        if (Unk_Changed(field_e8 != top) || Unk_Changed(field_ec != bottom)) {
            field_e8 = top;
            field_ec = bottom;
        }
        field_114_2 = true;
    }
    void Unk_SetColor(const Unk_7a3a10_Color& color) { Unk_SetColors(color, color); }

    u8 _0[0xe8];
    Unk_7a3a10_Color field_e8;
    Unk_7a3a10_Color field_ec;
    u8 _f0[0x24];
    u16 field_114_0 : 2;
    u16 field_114_2 : 1;  // whether the text has to be made again
    u16 field_114_3 : 13;
};
PKMN_OFFSET_ASSERT(Unk_7a3a10_Text, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_7a3a10_Text, field_ec, 0xec);

Unk_7a3a10_Text* Unk_7a3a10(const Unk_14aaec0_Parts* parts, const u64& name);

// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: what a text box tells the font about how to draw its text.
#include <types.h>

constexpr f32 Unk_Scale = 1.0f / 255.0f;
struct Unk_17b6150_Bits {
    u32 field_0 : 2;
    u32 field_2 : 2;
    u32 field_4 : 2;
    u32 field_6 : 3;
    u32 field_9 : 1;
    u32 field_a : 2;
    u32 field_c : 1;
    u32 field_d : 2;
    u32 field_f : 1;
    u32 : 16;
};
struct Unk_17b6150_Color {
    f32 field_0, field_4, field_8, field_c;
};
struct Unk_17b6150_Byte {
    u8 field_0[4];
};
struct Unk_17b6150_Shadow {
    u8 field_0[3];
    u8 field_3[4];
};
struct Unk_17b6150_Material {
    Unk_17b6150_Color Unk_White() const {
        if (field_49_4)
            return Unk_Colors()[1];
        return {field_8[1].field_0[0] * Unk_Scale, field_8[1].field_0[1] * Unk_Scale,
                field_8[1].field_0[2] * Unk_Scale, field_8[1].field_0[3] * Unk_Scale};
    }
    const Unk_17b6150_Shadow* Unk_Shadow() const {
        return reinterpret_cast<const Unk_17b6150_Shadow*>(field_18 + Unk_Offset());
    }
    // How much each kind of entry takes of the memory at field_18, and where the next kind starts
    u64 Unk_Size0() const { return field_10.field_0 * 0x10; }
    u64 Unk_Size2() const { return field_10.field_2 * 0x14; }
    u64 Unk_Size4() const { return field_10.field_4 * 0x10; }
    u64 Unk_Size6() const { return field_10.field_6 * 4; }
    u64 Unk_Size9() const { return field_10.field_9 * 8; }
    u64 Unk_Sizea() const { return field_10.field_a * 4; }
    u64 Unk_Sizec() const { return field_10.field_c * 0xc; }
    u64 Unk_Sized() const { return field_10.field_d * 0x14; }

    u64 Unk_Offset9() const { return Unk_Size0() + Unk_Size2() + Unk_Size4(); }
    u64 Unk_Offseta() const { return Unk_Offset9() + Unk_Size9(); }
    u64 Unk_Offsetc() const { return Unk_Offseta() + Unk_Sizea(); }
    u64 Unk_Offset6() const { return Unk_Offsetc() + Unk_Sizec(); }
    u64 Unk_Offsetd() const { return Unk_Offset6() + Unk_Size6(); }
    u64 Unk_Offset() const { return Unk_Offsetd() + Unk_Sized(); }

    u64 field_0;
    const Unk_17b6150_Color* Unk_Colors() const {
        return *reinterpret_cast<const Unk_17b6150_Color* const*>(field_8);
    }
    Unk_17b6150_Byte field_8[2];
    Unk_17b6150_Bits field_10;
    u8 _14[4];
    const u8* field_18;
    u8 _20[0x29];
    u8 field_49_0 : 3;
    u8 field_49_3 : 1;
    u8 field_49_4 : 1;
};
PKMN_OFFSET_ASSERT(Unk_17b6150_Material, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b6150_Material, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b6150_Material, field_18, 0x18);
struct Unk_17b6150_Lines {
    u64 field_0;
    void* field_8;
    u8 field_10;
    u8 field_11;
    u8 _12[2];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17b6150_Lines, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b6150_Lines, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b6150_Lines, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_17b6150_Lines, field_14, 0x14);
struct Unk_17b6150_Self {
    u8 _0[0x5a];
    u8 field_5a;
    u8 _5b[0xb9];
    u16 field_114_0 : 4;
    u16 field_114_4 : 1;
    u16 field_114_5 : 2;
    u16 field_114_7 : 1;
    u16 field_114_8 : 8;
    u8 _116[0x2a];
    const Unk_17b6150_Material* field_140;
    u8 _148[8];
    const Unk_17b6150_Lines* field_150;
};
PKMN_OFFSET_ASSERT(Unk_17b6150_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_17b6150_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_17b6150_Self, field_150, 0x150);
struct Unk_17b6150_Info {
    u64 field_0;
    void* field_8;
    u32 field_10;
    u32 field_14;
    u8 _18[0x10];
    f32 field_28[3];
    f32 field_34;
    Unk_17b6150_Color field_38;
    u8 field_48;
    u8 _49[3];
    Unk_17b6150_Color field_4c;
    Unk_17b6150_Color field_5c;
    u8 field_6c;
    u8 _6d[3];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_17b6150_Info, field_70, 0x70);
// 0x71017b6150: how the text is drawn: its material's colours, its shadow's and its lines
void Unk_17b6150(const Unk_17b6150_Self* self, Unk_17b6150_Info* info) {
    if (self->field_114_4)
        info->field_70 |= 1;
    const Unk_17b6150_Material* material = self->field_140;
    Unk_17b6150_Color white = material->Unk_White();
    f32 r, g, b;
    if (material->field_49_3) {
        r = material->Unk_Colors()->field_0;
        g = material->Unk_Colors()->field_4;
        b = material->Unk_Colors()->field_8;
    } else {
        r = material->field_8[0].field_0[0] * Unk_Scale;
        g = material->field_8[0].field_0[1] * Unk_Scale;
        b = material->field_8[0].field_0[2] * Unk_Scale;
    }
    info->field_28[0] = r;
    info->field_28[1] = g;
    info->field_28[2] = b;
    info->field_34 = 0.0f;
    info->field_38 = white;
    info->field_48 = self->field_5a;
    material = self->field_140;
    if (material->field_10.field_f) {
        const Unk_17b6150_Shadow* shadow = material->Unk_Shadow();
        const u8 r = shadow->field_0[0], g = shadow->field_0[1], b = shadow->field_0[2];
        info->field_4c.field_0 = r * Unk_Scale;
        info->field_4c.field_4 = g * Unk_Scale;
        info->field_4c.field_8 = b * Unk_Scale;
        info->field_4c.field_c = 0.0f;
        const u8 r1 = shadow->field_3[0], g1 = shadow->field_3[1], b1 = shadow->field_3[2],
                 a1 = shadow->field_3[3];
        info->field_5c.field_0 = r1 * Unk_Scale;
        info->field_5c.field_4 = g1 * Unk_Scale;
        info->field_5c.field_8 = b1 * Unk_Scale;
        info->field_5c.field_c = a1 * Unk_Scale;
        info->field_6c = self->field_5a;
    } else {
        const u8 alpha = self->field_5a;
        info->field_4c = Unk_17b6150_Color{0.0f, 0.0f, 0.0f, 0.0f};
        info->field_5c = Unk_17b6150_Color{1.0f, 1.0f, 1.0f, 1.0f};
        info->field_6c = alpha;
    }
    if (self->field_114_7) {
        info->field_8 = self->field_150->field_8;
        info->field_10 = self->field_150->field_11;
        info->field_14 = self->field_150->field_14;
    }
}

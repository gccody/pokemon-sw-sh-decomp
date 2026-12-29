// Scope: common
// NintendoWare's 2D user interface: the components of a material's colours, by their number in an
// animation: four for each of its two own colours, and for each of the five that one of the
// entries in its memory has. Placeholder names.
#include <types.h>

#include "nx_middleware/ui2d/Unk_17a5e40.h"

struct Unk_1797390_Color {
    u8 r, g, b, a;
};
PKMN_SIZE_ASSERT(Unk_1797390_Color, 0x4);

struct Unk_1797390_Colors {
    u8 _0[8];
    Unk_1797390_Color field_8[2];
};
PKMN_OFFSET_ASSERT(Unk_1797390_Colors, field_8, 0x8);

// Two of the kinds of entries in the material's memory
struct Unk_1797390_Entry10 {
    u32 field_0;
    Unk_1797390_Color field_4[5];
    u32 field_18;

    const Unk_1797390_Color& Unk_Color(u32 index) const { return field_4[index % 5]; }
};
PKMN_SIZE_ASSERT(Unk_1797390_Entry10, 0x1c);

struct Unk_1797390_Entry11 {
    u8 _0[0x60];
    Unk_1797390_Color field_60[5];

    const Unk_1797390_Color& Unk_Color(u32 index) const { return field_60[index % 5]; }
};
PKMN_SIZE_ASSERT(Unk_1797390_Entry11, 0x74);

static inline u32& Unk_1797390_Bits(Unk_1797390_Color& color) {
    return reinterpret_cast<u32&>(color);
}
static inline u32 Unk_1797390_Bits(const Unk_1797390_Color& color) {
    return reinterpret_cast<const u32&>(color);
}

static inline Unk_1797390_Entry10* Unk_1797390_Entry10Of(const Unk_17a5e40_Material* material) {
    return Unk_At<Unk_1797390_Entry10>(material->field_18, material->Unk_Offset10());
}
static inline Unk_1797390_Entry11* Unk_1797390_Entry11Of(const Unk_17a5e40_Material* material) {
    return Unk_At<Unk_1797390_Entry11>(material->field_18, material->Unk_Offset11());
}

static inline u32 Unk_1797390_Part(Unk_1797390_Color color, int part) {
    switch (part) {
    case 0:
        return color.r;
    case 1:
        return color.g;
    case 2:
        return color.b;
    case 3:
        return color.a;
    }
    return 0;
}

static inline bool Unk_1797630_Has(int index, bool has) {
    return index <= 4 && has;
}

Unk_1797390_Color Unk_1797630(const Unk_17a5e40_Material* material, int index);

static inline u8 Unk_1797390_Get(const Unk_17a5e40_Material* material, int kind) {
    if (kind <= 0x1b) {
        u32 index = kind / 4;
        if (index < 2) {
            const Unk_1797390_Colors* own = reinterpret_cast<const Unk_1797390_Colors*>(material);
            switch (kind % 4) {
            case 0:
                return own->field_8[index].r;
            case 1:
                return own->field_8[index].g;
            case 2:
                return own->field_8[index].b;
            case 3:
                return own->field_8[index].a;
            }
            return 0;
        }
        if (index <= 6) {
            if (material->field_10.field_10)
                return Unk_1797390_Part(Unk_1797630(material, index - 2), kind % 4);
            if (material->field_10.field_11)
                return Unk_1797390_Part(
                    Unk_1797390_Entry11Of(material)->Unk_Color(static_cast<u8>(index - 2)), kind % 4);
        }
    }
    return 0xff;
}

// 0x7101797390
u32 Unk_1797390(const Unk_17a5e40_Material* material, int kind) {
    return Unk_1797390_Get(material, kind);
}

// One of the five colours; white for a material without them
// 0x7101797630
Unk_1797390_Color Unk_1797630(const Unk_17a5e40_Material* material, int index) {
    Unk_1797390_Color r = {255, 255, 255, 255};
    if (Unk_1797630_Has(index, material->field_10.field_10))
        r = Unk_1797390_Entry10Of(material)->Unk_Color(index);
    else if (Unk_1797630_Has(index, material->field_10.field_11))
        r = Unk_1797390_Entry11Of(material)->Unk_Color(index);
    return r;
}

// Sets one
// 0x7101797780
void Unk_1797780(void* a0, s32 kind, s32 value) {
    Unk_17a5e40_Material* material = static_cast<Unk_17a5e40_Material*>(a0);
    if (kind > 0x1b)
        return;
    u32 index = kind / 4;
    if (index < 2) {
        Unk_1797390_Colors* own = reinterpret_cast<Unk_1797390_Colors*>(material);
        switch (kind % 4) {
        case 0:
            own->field_8[index].r = value;
            break;
        case 1:
            own->field_8[index].g = value;
            break;
        case 2:
            own->field_8[index].b = value;
            break;
        case 3:
            own->field_8[index].a = value;
            break;
        }
        return;
    }
    if (index > 6)
        return;
    if (material->field_10.field_10) {
        u32 color = Unk_1797390_Bits(
            Unk_1797390_Entry10Of(material)->Unk_Color(static_cast<u8>(index - 2)));
        u8 r = color;
        u8 g = color >> 8;
        u8 b = color >> 16;
        u8 a = color >> 24;
        switch (kind % 4) {
        case 0:
            r = value;
            break;
        case 1:
            g = value;
            break;
        case 2:
            b = value;
            break;
        case 3:
            a = value;
            break;
        }
        Unk_1797390_Bits(Unk_1797390_Entry10Of(material)->field_4[index - 2]) =
            r | g << 8 | b << 16 | a << 24;
    } else if (material->field_10.field_11) {
        Unk_1797390_Color color =
            Unk_1797390_Entry11Of(material)->Unk_Color(static_cast<u8>(index - 2));
        switch (kind % 4) {
        case 0:
            color.r = value;
            break;
        case 1:
            color.g = value;
            break;
        case 2:
            color.b = value;
            break;
        case 3:
            color.a = value;
            break;
        }
        u32 bits = Unk_1797390_Bits(color);
        Unk_1797390_Bits(Unk_1797390_Entry11Of(material)->field_60[index - 2]) = bits;
    }
}

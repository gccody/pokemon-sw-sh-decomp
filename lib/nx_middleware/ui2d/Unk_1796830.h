#pragma once

// NintendoWare's 2D user interface: an animation's content, as it is in the resource: infos by
// their kind, each with its curves. Placeholder names.
#include <types.h>

template <class T>
static inline const T* Unk_1796830_At(const void* p, u32 offset) {
    return reinterpret_cast<const T*>(static_cast<const u8*>(p) + offset);
}

// One curve: the number it is for, and its keys.
struct Unk_1796830_Curve {
    u8 field_0;
    u8 field_1;
    u8 field_2;  // 3: its value is that of the section the frame is in
    u8 _3;
    u16 field_4;
    u8 _6[2];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1796830_Curve, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1796830_Curve, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1796830_Curve, field_8, 0x8);

struct Unk_1796830_Info {
    u32 field_0;
    u8 field_4;
    u8 _5[3];
    u32 field_8[1];
};
PKMN_OFFSET_ASSERT(Unk_1796830_Info, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1796830_Info, field_8, 0x8);

struct Unk_1796830_Content {
    const u32* Unk_Infos() const {
        return Unk_1796830_At<u32>(this, field_1d == 4 || field_1d == 2 ? field_20 : 0x20);
    }
    u8 _0[0x1c];
    u8 field_1c;
    u8 field_1d;
    u8 _1e[2];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1796830_Content, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_1796830_Content, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_1796830_Content, field_20, 0x20);

struct Unk_1796130_Texture {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6() const;
};

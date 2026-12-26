// Scope: common
// One update of a fade: the alpha of a pane's colour by the frames gone by, and a second pass in
// the fade's own colour (src/unsorted/lifted/Unk_12e0a00.cpp starts it). Placeholder names: rename
// once the class is known.
#include <types.h>

struct Unk_63bec0;
struct Unk_63bec0_arg1;
void Unk_63bec0_set(Unk_63bec0* self, const Unk_63bec0_arg1* value);
struct Unk_63bf10;
struct Unk_63bf10_arg1;
void Unk_63bf10_set(Unk_63bf10* self, const Unk_63bf10_arg1* value);
void Unk_63d1b0(void* self, const u32* index);

// A colour's four bytes in a word.
inline u32 Unk_12e1760_Pack(u8 r, u8 g, u8 b, u8 a) {
    return r | g << 8 | b << 16 | a << 24;
}

struct Unk_12e1760_Pane {
    u8 _0[0xb0];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12e1760_Pane, field_b0, 0xb0);

struct Unk_12e1760_Self {
    bool field_0;
    u8 _1[0x20 - 0x1];
    f32 field_20;
    u8 _24[0x34 - 0x24];
    f32 field_34;
    f32 field_38;
    f32 field_3c;
    u8 _40[0x44 - 0x40];
    u32 field_44;
    u8 _48[0x70 - 0x48];
    Unk_12e1760_Pane* field_70;
    u32 field_78;
    u32 field_7c;
    u32 field_80;
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_12e1760_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12e1760_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_12e1760_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_12e1760_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12e1760_Self, field_84, 0x84);

inline void Unk_12e1760_SetColor(Unk_12e1760_Pane* pane, const u32& color) {
    Unk_63bec0_set(static_cast<Unk_63bec0*>(pane->field_b0),
                   reinterpret_cast<const Unk_63bec0_arg1*>(&color));
}

inline void Unk_12e1760_SetColor(void* object, f32 r, f32 g, f32 b, f32 a) {
    const u32 color = Unk_12e1760_Pack(static_cast<s32>(r * 255.0f), static_cast<s32>(g * 255.0f),
                                       static_cast<s32>(b * 255.0f), static_cast<s32>(a * 255.0f));
    Unk_63bec0_set(static_cast<Unk_63bec0*>(object),
                   reinterpret_cast<const Unk_63bec0_arg1*>(&color));
}

inline void Unk_12e1760_SetWidth(Unk_12e1760_Pane* pane, const f32& width) {
    Unk_63bf10_set(static_cast<Unk_63bf10*>(pane->field_b0),
                   reinterpret_cast<const Unk_63bf10_arg1*>(&width));
}

// 0x71012e1760
void Unk_12e1760(void* a0) {
    Unk_12e1760_Self* self = static_cast<Unk_12e1760_Self*>(a0);
    u32 alpha = 0xff;
    if (self->field_80 <= self->field_44) {
        const f32 most = self->field_20;
        alpha = static_cast<f32>(self->field_80) / static_cast<f32>(self->field_44) * most * 255.0f;
        ++self->field_80;
    }
    if (self->field_84)
        alpha = 0xff - alpha;
    Unk_12e1760_SetColor(self->field_70, Unk_12e1760_Pack(0xff, 0xff, 0xff, alpha));
    Unk_63d1b0(self->field_70->field_b0, &self->field_78);
    if (self->field_0) {
        Unk_12e1760_SetWidth(self->field_70, 2.5f);
        const f32 r = self->field_34;
        const f32 g = self->field_38;
        const f32 b = self->field_3c;
        const f32 a = static_cast<f32>(alpha) / 255.0f;
        Unk_12e1760_SetColor(self->field_70->field_b0, r, g, b, a);
        Unk_63d1b0(self->field_70->field_b0, &self->field_7c);
    }
}

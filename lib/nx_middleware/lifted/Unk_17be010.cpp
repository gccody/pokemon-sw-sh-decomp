// Scope: common
// ui2d: draws a pane's frame, moved and sized by what its corners stick out.
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

struct Unk_17be010_Vec2 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17be010_Vec2, field_4, 0x4);

struct Unk_17be010_Rect {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17be010_Rect, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17be010_Rect, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17be010_Rect, field_c, 0xc);

struct Unk_17a7450;
struct Unk_17a7450_arg1;
void* Unk_17a7450_get(const Unk_17a7450*, const Unk_17a7450_arg1*);
void Unk_179a340(void*, void*, void*, void*, u32, u64);
struct Unk_17be010_T {
    u8 _0[0x50];
    Unk_17be010_Vec2 field_50;
    u8 _58[0x7a];
    s16 field_d2;
    s16 field_d4;
    s16 field_d6;
    s16 field_d8;
    u8 _da[0x1f];
    u8 field_f9;
    u8 _fa[6];
    u64 field_100;
    u8 _108[2];
    u8 field_10a;
    u8 _10b[0xd];
    const Unk_17a7450* field_118;
};
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_d2, 0xd2);
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_d6, 0xd6);
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_f9, 0xf9);
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_10a, 0x10a);
PKMN_OFFSET_ASSERT(Unk_17be010_T, field_118, 0x118);

// 0x71017be010
void Unk_17be010(Unk_17be010_T* self, void* buffer, const Unk_17be010_Vec2* at, const Unk_17be010_Rect* frame) {
    Unk_17be010_Vec2 position = {at->field_0 + frame->field_0, at->field_4 - frame->field_8};
    f32 width = self->field_50.field_0 - frame->field_0 - frame->field_4;
    f32 height = self->field_50.field_4 - frame->field_8 - frame->field_c;
    Unk_17be010_Vec2 size = {width, height};
    if (self->field_10a & 8) {
        f32 left = static_cast<f32>(self->field_d2) * 0.0625f;
        f32 right = static_cast<f32>(self->field_d4) * 0.0625f;
        f32 top = static_cast<f32>(self->field_d6) * 0.0625f;
        f32 bottom = static_cast<f32>(self->field_d8) * 0.0625f;
        position.field_0 -= left;
        position.field_4 += top;
        size.field_0 += left + right;
        size.field_4 += top + bottom;
    }
    void* material = Unk_17a7450_get(self->field_118, static_cast<const Unk_17a7450_arg1*>(buffer));
    Unk_179a340(buffer, material, &position, &size, self->field_f9, self->field_100);
}


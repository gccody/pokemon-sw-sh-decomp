// Scope: common
//
// A view shows a picture's part: where it is on a full HD screen, as fractions of its size.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

struct Unk_1503210_Picture {
    u8 _0[0x30];
    f32 field_30;
    f32 field_34;
    u8 _38[0x18];
    f32 field_50;
    f32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1503210_Picture, field_50, 0x50);

struct Unk_1503210_Material {
    u8 _0[0xf0];
    float32x4_t field_f0;
};
struct Unk_1503210_Model {
    u8 _0[0xa0];
    Unk_1503210_Material* field_a0;
};
struct Unk_1503210_Pane {
    u8 _0[0x1a8];
    Unk_1503210_Model* field_1a8;
};
struct Unk_1503210_Self {
    u8 _0[0x180];
    Unk_1503210_Pane* field_180;
    u8 _188[0x38];
    Unk_1503210_Picture* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_1503210_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1503210_Self, field_1c0, 0x1c0);

// 0x7101503210
// NON_MATCHING: the registers of the last two sizes the picture is divided by.
void Unk_1503210(void* a0, void* a1) {
    Unk_1503210_Self* self = static_cast<Unk_1503210_Self*>(a0);
    Unk_1503210_Picture* picture = static_cast<Unk_1503210_Picture*>(a1);
    self->field_1c0 = picture;
    if (picture == nullptr || self->field_180 == nullptr)
        return;
    f32 a = picture->field_30;
    f32 b = picture->field_34;
    f32 x = a / 960.0f;
    f32 y = b / 540.0f;
    f32 c = picture->field_50;
    f32 d = picture->field_54;
    f32 w = c / 1920.0f;
    f32 h = d / 1080.0f;
    self->field_180->field_1a8->field_a0->field_f0 = float32x4_t{x, y, w, h};
}

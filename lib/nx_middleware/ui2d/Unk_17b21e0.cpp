// Scope: common
// NintendoWare ui2d: a pane's effect, drawn as a copy of the pane moved by a distance at an angle,
// and the constant buffer it is drawn with.
// Placeholder names.
#include <string.h>
#include <types.h>

namespace nn {
namespace util {
namespace detail {
extern const f32 FloatPi;
extern const f32 FloatDegree180;
}  // namespace detail
}  // namespace util
}  // namespace nn

extern "C" f32 cosf(f32);

extern "C" f32 sinf(f32);

struct Unk_17ab140_Vector2 {
    f32 x;
    f32 y;
};

struct Unk_17b1ec0_Pane {
    u8 _0[0x50];
    Unk_17ab140_Vector2 size;
    u8 _58[2];
    u8 field_5a;
    u8 _5b[0x96];
    u8 field_f1;
    u8 _f2[6];
    void* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_17b1ec0_Pane, field_f8, 0xf8);

struct Unk_17b1ec0_Settings {
    u8 _0[4];
    u8 _4_0 : 4;
    u8 field_4_4 : 1;
    u8 field_4_5 : 1;
    u8 field_4_6 : 1;
    u8 field_4_7 : 1;
    u8 _5[5];
    u8 field_a;
    u8 field_b;
    u8 _c[0xc4];
    f32 field_d0[4];
    f32 field_e0;
    f32 field_e4;
    f32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_17b1ec0_Settings, field_e8, 0xe8);

struct Unk_17b1ec0_Shape {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x24];
    f32 field_7c;
    f32 field_80;
    f32 field_84;
    f32 field_88;
    f32 field_8c;
    f32 field_90[4];
    f32 field_a0[4];
    u8 _b0[0xc];
    f32 field_bc;
    f32 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_17b1ec0_Shape, field_c0, 0xc0);

struct Unk_17b25e0_Buffer {
    u8 _0[0xd0];
    f32 field_d0[4];
    u8 _e0[0x150];
};
PKMN_OFFSET_ASSERT(Unk_17b25e0_Buffer, field_d0, 0xd0);

struct Unk_17b25e0_Allocator {
    u8 _0[0x38];
    u8* field_38;
};

struct Unk_17a7450;

struct Unk_17a7450_arg1 {
    u8 _0[0xc8];
    Unk_17b25e0_Allocator* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_17a7450_arg1, field_c8, 0xc8);

struct Unk_17b25e0_Offsets {
    u8 _0[0xc];
    s32 field_c;
    s32 field_10;
};

void Unk_17b9db0(void* value, f32 low, f32 high);  // clamps
Unk_17a7450* Unk_17ac6a0(void*);

void* Unk_17a7450_get(const Unk_17a7450* material, const Unk_17a7450_arg1* info);
Unk_17ab140_Vector2 Unk_17ab140(void*);

void Unk_179a350(void*, void*, void*, void*, u32, u64, f32, f32);
f32 Unk_17b1ec0(const Unk_17b1ec0_Pane* pane,
                Unk_17b1ec0_Shape* shape,
                const Unk_17b1ec0_Settings* settings);

// 0x71017b21e0
void Unk_17b21e0(const Unk_17b1ec0_Pane* pane,
                 Unk_17b1ec0_Shape* shape,
                 f32 radius,
                 bool a2,
                 bool a3,
                 f32 size,
                 u32 a4,
                 f32 angle,
                 f32 distance,
                 const f32* color,
                 s32 index,
                 bool a7) {
    if (a2) {
        Unk_17b9db0(&size, 0.0f, 100.0f);
        shape->field_80 = size / radius + 0.00001f;
        shape->field_54 = a4;
        Unk_17b9db0(&distance, 0.0f, 100.0f);
        f32 radian = angle * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
        shape->field_84 = cosf(radian) * (distance / pane->size.x) * 2.0f;
        shape->field_88 = sinf(radian) * (distance / pane->size.y) * -2.0f;
        for (int i = 0; i < 4; ++i) {
            shape->field_90[i] = color[i] / 255.0f;
            shape->field_a0[i] = 0.0f;
        }
        shape->field_a0[index] = 1.0f;
        shape->field_8c = 0.0f;
        if (a7) {
            shape->field_8c = a3 ? 2.0f : 1.0f;
            shape->field_90[3] *= pane->field_5a / 255.0f;
        }
    } else {
        shape->field_90[3] = 0.0f;
    }
}

// 0x71017b25e0
void Unk_17b25e0(Unk_17b1ec0_Pane* pane,
                 Unk_17a7450_arg1* info,
                 const Unk_17b1ec0_Settings* settings,
                 const Unk_17b25e0_Offsets* offsets) {
    Unk_17b25e0_Buffer* buffer =
        reinterpret_cast<Unk_17b25e0_Buffer*>(info->field_c8->field_38 + offsets->field_c);
    memcpy(buffer, Unk_17a7450_get(Unk_17ac6a0(pane), info), sizeof(Unk_17b25e0_Buffer));
    Unk_17ab140_Vector2 position = Unk_17ab140(pane);
    f32 distance = settings->field_e4;
    Unk_17b9db0(&distance, 0.0f, 100.0f);
    f32 x = 0.0f;
    f32 y = 0.0f;
    if (settings->field_e4 > 0.0f) {
        f32 radian =
            settings->field_e0 * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
        x = -(cosf(radian) * distance);
        position.x += x;
        y = -(sinf(radian) * distance);
        position.y += y;
    }
    f32 u = x / pane->size.x;
    f32 v = -y / pane->size.y;
    Unk_179a350(info, buffer, &position, &pane->size, pane->field_f1,
                reinterpret_cast<u64>(pane->field_f8), u, v);
    for (int i = 0; i < 4; ++i) {
        buffer->field_d0[i] = 1.0f;
    }
    Unk_17b1ec0_Shape* shape =
        reinterpret_cast<Unk_17b1ec0_Shape*>(info->field_c8->field_38 + offsets->field_10);
    f32 radius = Unk_17b1ec0(pane, shape, settings);
    shape->field_7c = 0.0f;
    Unk_17b21e0(pane, shape, radius, settings->field_4_4, settings->field_4_5, settings->field_e8,
                settings->field_a, settings->field_e0, settings->field_e4, settings->field_d0,
                settings->field_b, true);
    shape->field_bc = 0.0f;
    shape->field_c0 = -1.0f;
}

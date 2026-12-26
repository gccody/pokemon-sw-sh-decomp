// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's 2D user interface: a gradient's colours and direction.
#include <arm_neon.h>
#include <math.h>
#include <nn/util.h>
#include <string.h>
#include <types.h>

void Unk_17ccc10(const char*, ...);

struct Unk_17b2390_Color {
    f32 field_0, field_4, field_8, field_c;
};
struct Unk_17b2390_Colors {
    f32 field_0[4];
    Unk_17b2390_Color field_10[4];
};
struct Unk_17b2390_Resource {
    u8 _0[4];
    u8 field_4;
    u8 _5[4];
    u8 field_9;
    u8 _a[0x72];
    Unk_17b2390_Colors field_7c;
    f32 field_cc;
};
struct Unk_17b2390_Info {
    u8 _0[0x5c];
    u32 field_5c;
    u8 _60[0x60];
    Unk_17b2390_Colors field_c0;
    f32 field_110;
    f32 field_114;
};
struct Unk_17b2390_Self {
    u8 _0[0x50];
    f32 field_50;
    f32 field_54;
};
void Unk_17b9db0(void*, f32, f32);
inline f32 Unk_Max(f32 a, f32 b) {
    return a < b ? b : a;
}

// 0x71017b2390: the four places and colours of a gradient and its direction
void Unk_17b2390(const Unk_17b2390_Self* self,
                 Unk_17b2390_Info* info,
                 const Unk_17b2390_Resource* resource) {
    if (!(resource->field_4 & 8)) {
        info->field_c0.field_0[0] = -1.0f;
        info->field_c0.field_0[1] = -1.0f;
        info->field_c0.field_0[2] = -1.0f;
        info->field_c0.field_0[3] = -1.0f;
        return;
    }
    info->field_5c = resource->field_9;
    f32 last = 0.0f;
    int full = -1;
    for (int i = 0; i < 4; ++i) {
        f32 at = resource->field_7c.field_0[i];
        Unk_17b9db0(&at, 0.0f, 1.0f);
        if (full >= 0) {
            info->field_c0.field_0[i] = 1.0f;
            info->field_c0.field_10[i].field_0 = resource->field_7c.field_10[full].field_0 / 255.0f;
            info->field_c0.field_10[i].field_4 = resource->field_7c.field_10[full].field_4 / 255.0f;
            info->field_c0.field_10[i].field_8 = resource->field_7c.field_10[full].field_8 / 255.0f;
            info->field_c0.field_10[i].field_c = resource->field_7c.field_10[full].field_c / 255.0f;
        } else {
            info->field_c0.field_0[i] = at < last ? last : at;
            info->field_c0.field_10[i].field_0 = resource->field_7c.field_10[i].field_0 / 255.0f;
            info->field_c0.field_10[i].field_4 = resource->field_7c.field_10[i].field_4 / 255.0f;
            info->field_c0.field_10[i].field_8 = resource->field_7c.field_10[i].field_8 / 255.0f;
            info->field_c0.field_10[i].field_c = resource->field_7c.field_10[i].field_c / 255.0f;
            last = at;
            if (at >= 1.0f)
                full = i;
        }
    }
    f32 rest =
        resource->field_cc - static_cast<f32>(static_cast<int>(resource->field_cc / 90.0f)) * 90.0f;
    f32 slope = 1.0f - fabsf(rest / 90.0f + -0.5f) * 2.0f;
    f32 length = slope * 0.41421357f + 1.0f;
    f32 wide = Unk_Max(self->field_50 / self->field_54, 1.0f);
    f32 high = Unk_Max(self->field_54 / self->field_50, 1.0f);
    f32 radian = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    info->field_110 = cosf(resource->field_cc * radian) / (length / ((wide - 1.0f) * slope + 1.0f));
    info->field_114 =
        -sinf(radian * resource->field_cc) / (length / ((high - 1.0f) * slope + 1.0f));
}

// Scope: common
#include <types.h>
template <typename T>
inline const T& Unk_ClampTo(const T& value, const T& low, const T& high) {
    return value < low ? low : high < value ? high : value;
}
struct Unk_c5ae50_Self {
    u32 field_0;
    u32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
extern "C" float expf(float);

// 0x7100c5ae50
f32 Unk_c5ae50(void* a0, f32 a1) {
    Unk_c5ae50_Self* self = static_cast<Unk_c5ae50_Self*>(a0);
    f32 low = self->field_8;
    f32 high = self->field_c;
    a1 = Unk_ClampTo(a1, 0.0f, 1.0f);
    if (high <= low)
        high = low + 1000.0f;
    f32 range = high - low;
    f32 value = low + range * a1;
    switch (self->field_4) {
        case 0:
            return (value - low) / range * self->field_10;
        case 1:
            return 1.0f - expf((value - low) * self->field_10 * -0.01f);
        case 2: {
            f32 part = (value - low) * self->field_10 * 0.01f;
            return 1.0f - expf(-(part * part));
        }
    }
    return 0.0f;
}

// Scope: common
#include "wwise/src/Unk_321f20.h"

static inline f64 Unk_328d60_Min(f64 a, f64 b) {
    return a < b ? a : b;
}

static inline void Unk_328d60_Set(Unk_321f20_Coefficients& out, f64 gain, f64 logarithm, f32 alpha) {
    f64 value = Unk_328d60_Min(
        (0.5756462732485115 - static_cast<f64>(alpha) * static_cast<f64>(alpha) * 0.5756462732485115) * logarithm,
        0.999);
    out.field_4 = gain - gain * value;
    out.field_8 = -static_cast<f32>(value);
}

static inline void Unk_328d60_Calculate(Unk_321f20_Coefficients& out, u32 length, f64 samples, f32 alpha) {
    f64 gain = pow(10.0, length * -3.0 / samples);
    Unk_328d60_Set(out, gain, log10(gain), alpha);
}

// 0x7100328d60
void Unk_328d60(Unk_321f20_Lines* self, f32 time, f32 ratio, u32 rate) {
    f64 r = ratio;
    f64 k = 1.0 - r * r;
    f64 gain = pow(10.0, self->field_0[3].field_0 * -3.0 / (static_cast<f64>(rate) * time));
    f64 logarithm = log10(gain);
    f64 samples = static_cast<f64>(rate) * time;
    if (k * 0.5756462732485115 * logarithm > 1.0) {
        k = 1.737177927613007 / logarithm;
    }

    f32 alpha = sqrt(1.0 - k);
    Unk_328d60_Calculate(self->field_60[0], self->field_0[0].field_0, samples, alpha);
    Unk_328d60_Calculate(self->field_60[1], self->field_0[1].field_0, samples, alpha);
    Unk_328d60_Calculate(self->field_60[2], self->field_0[2].field_0, samples, alpha);
    Unk_328d60_Set(self->field_60[3], gain, logarithm, alpha);
}

// 0x7100328f00
u32 Unk_328f00(Unk_321f20_Lines* self, void* alloc, const u32* lengths, f32 time, f32 ratio, u32 rate) {
    f64 r = ratio;
    f64 k = 1.0 - r * r;
    f64 gain = pow(10.0, lengths[3] * -3.0 / (static_cast<f64>(rate) * time));
    f64 logarithm = log10(gain);
    f64 samples = static_cast<f64>(rate) * time;
    if (k * 0.5756462732485115 * logarithm > 1.0) {
        k = 1.737177927613007 / logarithm;
    }

    u32 result = Unk_32b090(&self->field_0[0], alloc, lengths[0]);
    if (result != 1) {
        return result;
    }
    result = Unk_32b090(&self->field_0[1], alloc, lengths[1]);
    if (result != 1) {
        return result;
    }
    result = Unk_32b090(&self->field_0[2], alloc, lengths[2]);
    if (result != 1) {
        return result;
    }
    result = Unk_32b090(&self->field_0[3], alloc, lengths[3]);
    if (result != 1) {
        return result;
    }

    f32 alpha = sqrt(1.0 - k);
    Unk_328d60_Calculate(self->field_60[0], lengths[0], samples, alpha);
    Unk_328d60_Calculate(self->field_60[1], lengths[1], samples, alpha);
    Unk_328d60_Calculate(self->field_60[2], lengths[2], samples, alpha);
    Unk_328d60_Calculate(self->field_60[3], lengths[3], samples, alpha);
    return 1;
}

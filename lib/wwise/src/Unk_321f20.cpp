// Scope: common
#include "wwise/src/Unk_321f20.h"

#include "wwise/src/Unk_PlacementNew.h"

extern const Unk_321f20_Taps Unk_237e1c0[] __attribute__((visibility("hidden")));

static inline u32 Unk_321f20_Channels(const Unk_321f20_Format* format) {
    return (format->field_4 >> 8) & 0xf;
}

// 0x7100321f20
u32 Unk_321f20(Unk_321f20_Self* self, Unk_321f20_Alloc* alloc, void* a2, Unk_321f20_Params* params,
               const Unk_321f20_Format* format) {
    u32 rate = format->field_0;
    self->field_160 = alloc;
    self->field_158 = params;
    self->field_130 = rate;
    self->field_128 = params->field_74;
    memcpy(&self->field_168, &params->field_8, sizeof(self->field_168));
    self->field_138 = params->field_99 ? 2 : 0;
    if ((format->field_4 & 0xfffff000) == 0x8000) {
        self->field_138 = 0;
    }
    for (int i = 0; i < 6; i++) {
        f32 angle = params->field_bc * 6.2831853f;
        self->field_70[i].field_8 = 1.0f - angle / static_cast<f32>(self->field_130);
    }

    u32 result = Unk_322250(self);
    if (result != 1) {
        return result;
    }
    result = Unk_322410(self, alloc);
    if (result != 1) {
        return result;
    }

    if (self->field_138) {
        f32 scale = exp2f(self->field_158->field_64 * 0.01f);
        const Unk_321f20_Taps& taps = Unk_237e1c0[self->field_158->field_5c];
        f32 a = taps.field_10[0].field_0 * scale;
        f32 b = taps.field_20[0].field_0 * scale;
        u32 length = static_cast<u32>((a < b ? a : b) * 0.001f * self->field_130);
        if (length) {
            result = Unk_32b090(&self->field_b8, alloc, length);
            if (result != 1) {
                return result;
            }
        }
    }
    u32 length = static_cast<u32>(self->field_158->field_60 * 0.001f * self->field_130);
    if (length) {
        result = Unk_32b090(&self->field_d0, alloc, length);
        if (result != 1) {
            return result;
        }
    }

    u32 which = self->field_158->field_5c;
    if (self->field_138) {
        self->field_150 = Unk_PlacementNew(alloc->vf2(sizeof(Unk_321f20_TapLine))) Unk_321f20_TapLine;
        if (!self->field_150) {
            return 0x34;
        }
        f32 scale = self->field_158->field_64;
        const Unk_321f20_Taps& taps = Unk_237e1c0[which];
        result = Unk_3286c0(self->field_150, alloc, taps.field_10, taps.field_20, taps.field_8, taps.field_18,
                            self->field_130, scale);
        if (result != 1) {
            return result;
        }
        if (self->field_138) {
            u32 between = static_cast<u32>(self->field_158->field_68 * 0.001f * self->field_130);
            if (between && (Unk_321f20_Channels(format) == 2 ||
                            (Unk_321f20_Channels(format) == 1 && (format->field_4 & 0x210000)))) {
                result = Unk_32b090(&self->field_e8[0], alloc, between);
                if (result != 1) {
                    return result;
                }
                result = Unk_32b090(&self->field_e8[1], alloc, between);
                if (result != 1) {
                    return result;
                }
            }
        }
    }

    result = Unk_322890(self, alloc);
    if (result != 1) {
        return result;
    }
    self->field_120 = (self->field_158->field_60 * 0.001f + self->field_158->field_8) * self->field_130;
    return result;
}

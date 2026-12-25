// Scope: common
// A buffer mixed into another one through a matrix of gains that change from
// `from` to `to` over the frames. Written from the executable. Placeholder names.
#include "Unk_3caf60.h"
#include <alloca.h>

void Unk_3cb890(void* a0, void* a1, u32 a2, f32 a3, f32 a4);
// 0x71003caf60
void Unk_3caf60(void* a0, Unk_3caf60_Buffer* a1, Unk_3caf60_Config a2, const Unk_3caf60_Gain& a3, f32* a4, f32* a5, u16 a6, f32 a7) {
    u32 n = a2.field_0_0;
    for (u32 i = 0; i < n; ++i) {
        f32 gain = a4[i] * a3.field_0;
        f32 step = (a5[i] * a3.field_4 - gain) * a7;
        Unk_3cb890(a0, a1->field_0 + i * sizeof(f32) * a1->field_10, a6, gain, step);
    }
}

// 0x71003cad90: every channel of the input
void Unk_3cad90(void* a0, void* a1, void* a2, void* a3, void* a4, u32 a5, f32 a6) {
    Unk_3caf60_Buffer* in = static_cast<Unk_3caf60_Buffer*>(a0);
    Unk_3caf60_Buffer* out = static_cast<Unk_3caf60_Buffer*>(a1);
    const Unk_3caf60_Gain* gain = static_cast<const Unk_3caf60_Gain*>(a2);
    f32* from = static_cast<f32*>(a3);
    f32* to = static_cast<f32*>(a4);
    u32 channels = out->field_8.field_0_0;
    u32 n = in->field_8.Unk_WithoutLfe().field_0_0;
    Unk_3caf60_Config config = out->field_8.Unk_WithoutLfe();
    u32 i = 0;
    for (; i < n; ++i)
        Unk_3caf60(in->Unk_Channel(i), out, config, *gain, Unk_3caf60_Row(from, i, channels),
                   Unk_3caf60_Row(to, i, channels), a5, a6);
    if (in->field_8.Unk_HasLfe() && out->field_8.Unk_HasLfe()) {
        u32 j = out->field_8.field_0_0 - 1;
        f32 value = Unk_3caf60_Row(from, i, channels)[j] * gain->field_0;
        f32 step = (Unk_3caf60_Row(to, i, channels)[j] * gain->field_4 - value) * a6;
        Unk_3cb890(in->Unk_Lfe(), out->Unk_Channel(j), static_cast<u16>(a5), value, step);
    }
    out->field_12 = a5;
}

extern u16 Unk_2382e7c;

// One channel of the input, with nothing but what is needed to pass it on.
struct Unk_3cb000_Mono {
    Unk_3cb000_Mono() : field_c(0x2b), field_14(0), field_18(0) {}

    void* field_0;
    Unk_3caf60_Config field_8;
    u32 field_c;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u64 field_18;
    u8 _20[0x18];
};
PKMN_OFFSET_ASSERT(Unk_3cb000_Mono, field_18, 0x18);

// A filter's parameter: how far it is from `field_0` to `field_4`.
struct Unk_3cb000_Param {
    void Unk_SetFrames(u16 a) { field_8 = a; }
    void Unk_Step() {
        if (!field_d && field_8 >= Unk_2382e7c) {
            field_0 = field_4;
            s8 left = field_a;
            if (left - 1 >= 0) {
                --left;
                field_a = left;
                if (left == 0) {
                    field_d = true;
                    field_e = false;
                }
            } else if (!(field_4 > 0.1f)) {
                field_a = 4;
            }
        }
    }

    f32 field_0;
    f32 field_4;
    u16 field_8;
    s8 field_a;
    u8 _b[2];
    bool field_d;
    bool field_e;
};
PKMN_OFFSET_ASSERT(Unk_3cb000_Param, field_d, 0xd);
struct Unk_3cb000_Self {
    u8 _0[0x180];
    Unk_3cb000_Param field_180;
    Unk_3cb000_Param field_190;
};
PKMN_OFFSET_ASSERT(Unk_3cb000_Self, field_190, 0x190);
u16 Unk_3d1350(void* self, void* in, void* out, u32 channel);

// 0x71003cb000: each channel goes through a filter first, into a buffer of its own
void Unk_3cb000(void* a0, void* a1, void* a2, void* a3, void* a4, f32 a5, u16 a6, void* a7) {
    Unk_3caf60_Buffer* in = static_cast<Unk_3caf60_Buffer*>(a0);
    Unk_3caf60_Buffer* out = static_cast<Unk_3caf60_Buffer*>(a1);
    const Unk_3caf60_Gain* gain = static_cast<const Unk_3caf60_Gain*>(a2);
    f32* from = static_cast<f32*>(a3);
    f32* to = static_cast<f32*>(a4);
    Unk_3cb000_Self* self = static_cast<Unk_3cb000_Self*>(a7);
    Unk_3cb000_Mono mono;
    mono.field_0 = alloca((a6 * sizeof(f32) + 15) & ~15u);
    mono.field_10 = a6;
    mono.field_8.field_0_0 = 1;
    mono.field_8.field_0_8 = 1;
    mono.field_8.field_0_12 = 4;
    mono.field_12 = a6;
    Unk_3caf60_Config in_config = in->field_8;
    Unk_3caf60_Config out_config = out->field_8;
    u32 n = in_config.Unk_WithoutLfe().field_0_0;
    u32 channels = out_config.field_0_0;
    Unk_3caf60_Config config = out_config.Unk_WithoutLfe();
    u32 i = 0;
    u16 result = 0;
    for (; i < n; ++i) {
        result = Unk_3d1350(self, in, &mono, i);
        Unk_3caf60(mono.field_0, out, config, *gain, Unk_3caf60_Row(from, i, channels), Unk_3caf60_Row(to, i, channels),
                   a6, a5);
    }
    if (in->field_8.Unk_HasLfe() && out->field_8.Unk_HasLfe()) {
        result = Unk_3d1350(self, in, &mono, i);
        u32 count = out->field_8.field_0_0;
        f32 value = Unk_3caf60_Row(from, i, channels)[count - 1] * gain->field_0;
        f32 step = (Unk_3caf60_Row(to, i, channels)[count - 1] * gain->field_4 - value) * a5;
        Unk_3cb890(mono.field_0, out->Unk_Lfe(), a6, value, step);
    }
    out->field_12 = a6;
    self->field_180.Unk_SetFrames(result);
    self->field_190.Unk_SetFrames(result);
    self->field_180.Unk_Step();
    self->field_190.Unk_Step();
}

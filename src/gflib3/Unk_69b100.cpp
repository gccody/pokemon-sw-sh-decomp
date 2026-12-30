// Scope: common
// Gives the post effects (YEBIS, whose object is at +0x68) their settings, by the functions of
// lib/yebis/YEBIS_draft/src/ppfx.cpp. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <algorithm>
#include <cfloat>
#include <cmath>

#include "gflib3/Unk_5efcd0.h"
#include "gflib3/Unk_608660.h"

struct Unk_410f90 {
    u64 field_0[8];
};
void Unk_410f90_set(Unk_410f90* self, u32 value);
struct Unk_423950_arg3;
struct Unk_423950_arg4;
struct Unk_423950_arg5;
namespace PPFX {
struct Unk_Float {
    Unk_Float(f32 value) : field_0(value) {}

    f32 field_0;
};
struct Unk_Rect {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
struct Unk_GlareRect {
    Unk_GlareRect(f32 a, f32 b, f32 c, f32 d) : field_0(a), field_4(b), field_8(c), field_c(d) {}

    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
}  // namespace PPFX
using PPFX::Unk_Rect;

void Unk_4182e0_call(void*, u32);
void Unk_4182f0_call(void*, f32, f32, f32, f32, f32);
void Unk_418300_call(void*, f32, f32, f32, f32, f32);
void Unk_418320_call(void*, u32, f32, f32, PPFX::Unk_Float);
void Unk_418330(void*, u32);
void Unk_418340_call(void*, void*);
void Unk_418350_call(void*, void*, u32);
void Unk_418360_call(void*, bool);
void Unk_418370_call(void*, const Unk_Rect*, u32, f32, f32, f32, f32, f32, f32);
void Unk_418380_call(void*, const Unk_Rect*, f32, f32, f32, f32);
void Unk_418390_call(void*, f32, f32);
void Unk_4183a0(void*, bool);
void Unk_4183b0_call(void*, f32, f32, f32);
void Unk_4183c0_call(void*, s32, bool);
f32 Unk_4183d0_call(void*, u32);
void Unk_4183e0_call(void*, s32, f32, f32);
void Unk_4183f0_call(void*, s32, f32, f32);
s32 Unk_418400_call(void*, s32, f32, f32, f32, f32);
void Unk_418410_call(void*, s32, u32, f32);
s32 Unk_418420_call(void*, s32, f32, f32, f32, f32, f32, f32, f32);
void Unk_418430_call(void*, s32, bool);
f32 Unk_418440_call(void*, u32);
void Unk_418450_call(void*, bool);
void Unk_418460(void*, f32, f32, f32);
void Unk_418470_call(void*, u32, f32, f32, f32, f32);
void Unk_418480_call(void*, const Unk_Rect*, f32, f32, f32);
void Unk_418490_call(void*, bool, bool, f32, f32, f32, f32, f32);
void Unk_4184b0_call(void*, bool);
void Unk_4184c0(void*, f32, f32);
void Unk_4184d0(void*, f32, f32, f32, f32, f32);
void Unk_4184e0(void*, u32, f32);
void Unk_4184f0(void*, f32, f32);
void Unk_418500(void*,
                u32,
                const Unk_423950_arg3*,
                const Unk_423950_arg4*,
                const Unk_423950_arg5*,
                bool);
void Unk_418530_call(void*, bool);
void Unk_418550_call(void*, bool);
void Unk_418560_call(void*, const Unk_Rect*, bool, bool, f32);
void Unk_418580_call(void*, bool);
void Unk_418590(void*, u32);
void Unk_4185a0_call(void*, s32, u32, f32, f32, f32);
s32 Unk_4185b0_call(void*, u32);
void Unk_4185c0_call(void*, f32, f32, f32, f32);
void Unk_4185d0_call(void*, f32, f32, f32, f32);
void Unk_4186e0_call(void*, bool);
void Unk_4186f0(void*, u32);
void Unk_418700(void*, const PPFX::Unk_GlareRect*, f32, f32, f32, f32, f32);
void Unk_418710_call(void*, const Unk_Rect*, u32, u32, f32, f32);
void Unk_418720_call(void*, f32, f32);
void Unk_418770_call(void*);
void Unk_418780_call(void*, u32);
void Unk_418790_call(void*, u32, bool, f32);
void Unk_4187a0_call(void*, u32, f32);
void Unk_4187b0_call(void*, u32, f32);
void Unk_4187c0_call(void*, u32, f32, f32, f32);
void Unk_4187d0_call(void*, u32, f32);
void Unk_4187e0_call(void*, u32, f32, f32, f32, f32);
void Unk_4187f0_call(void*, u32, f32);
void Unk_418800_call(void*, s32, bool, const Unk_410f90*, f32, f32);
void Unk_418810_call(void*, s32, bool, const Unk_410f90*, f32, f32);
void Unk_418820_call(void*, u32, f32);
void Unk_418830_call(void*, u32, f32);
void Unk_418b80(void*, u64);

// What the effects are set to.
struct Unk_69b100_Settings {
    u8 _0[0x60];
    bool field_60;
    f32 field_64;
    f32 field_68;
    f32 field_6c;
    f32 field_70;
    f32 field_74;
    f32 field_78;
    f32 field_7c;
    f32 field_80;
    f32 field_84;
    f32 field_88;
    f32 field_8c;
    f32 field_90;
    f32 field_94;
    f32 field_98;
    f32 field_9c;
    f32 field_a0;
    s32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    f32 field_b4;
    f32 field_b8;
    f32 field_bc;
    f32 field_c0;
    f32 field_c4;
    f32 field_c8;
    f32 field_cc;
    f32 field_d0;
    f32 field_d4;
    f32 field_d8;
    f32 field_dc;
    bool field_e0;
    bool field_e1;
    s32 field_e4;
    f32 field_e8;
    f32 field_ec;
    f32 field_f0;
    bool field_f4;
    bool field_f5;
    f32 field_f8;
    f32 field_fc;
    bool field_100;
    bool field_101;
    f32 field_104;
    f32 field_108;
    f32 field_10c;
    f32 field_110;
    s32 field_114;
    bool field_118;
    f32 field_11c;
    f32 field_120;
    f32 field_124;
    f32 field_128;
    f32 field_12c;
    f32 field_130;
    f32 field_134;
    bool field_138;
    float32x4_t field_140;
    f32 field_150;
    bool field_154;
    bool field_155;
    bool field_156;
    s32 field_158;
    f32 field_15c;
    f32 field_160;
    f32 field_164;
    f32 field_168;
    f32 field_16c;
    f32 field_170;
    f32 field_174;
    float32x4_t field_180;
    f32 field_190;
    f32 field_194;
    f32 field_198;
    float32x4_t field_1a0;
    f32 field_1b0;
    f32 field_1b4;
    f32 field_1b8;
    bool field_1bc;
    float32x4_t field_1c0;
    f32 field_1d0;
    f32 field_1d4;
    f32 field_1d8;
    f32 field_1dc;
    bool field_1e0;
    f32 field_1e4;
    f32 field_1e8;
    bool field_1ec;
    float32x4_t field_1f0;
    f32 field_200;
    f32 field_204;
    u8 _208[8];
    u32 field_210;
    u32 field_214;
    bool field_218;
    s32 field_21c;
    f32 field_220;
    f32 field_224;
    f32 field_228;
    f32 field_22c;
    f32 field_230;
    f32 field_234;
    float32x4_t field_240;
    f32 field_250;
    u8 _254[0xc];
    bool field_260;
    f32 field_264;
    float32x4_t field_270;
    Unk_608660_Vector field_280;
    f32 field_290;
    f32 field_294;
    f32 field_298;
    f32 field_29c;
    f32 field_2a0;
    f32 field_2a4;
    float32x4_t field_2b0;
    f32 field_2c0;
    f32 field_2c4;
    u8 _2c8[0x8];
    bool field_2d0;
    u32 field_2d4;
    u32 field_2d8;
    Unk_608660_Vector field_2e0;
    float32x4_t field_2f0;
    f32 field_300;
    f32 field_304;
    f32 field_308;
    f32 field_30c;
    f32 field_310;
};
PKMN_OFFSET_ASSERT(Unk_69b100_Settings, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_69b100_Settings, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_69b100_Settings, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_69b100_Settings, field_204, 0x204);
PKMN_OFFSET_ASSERT(Unk_69b100_Settings, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_69b100_Settings, field_2c4, 0x2c4);
PKMN_OFFSET_ASSERT(Unk_69b100_Settings, field_310, 0x310);

// What 0x7100418350 fills in and 0x7100418340 takes.
struct Unk_69b100_Desc {
    f32 field_0 = 0;
    f32 field_4 = 0;
    f32 field_8 = 0;
    f32 field_c = 0;
    Unk_Rect field_10 = {};
    f32 field_20 = 0;
    f32 field_24 = 0;
    Unk_Rect field_28 = {};
    f32 field_38 = 0;
    f32 field_3c = 0;
    bool field_40 = false;
    Unk_Rect field_44 = {};
    f32 field_54 = 0;
    f32 field_58 = 0;
    f32 field_5c = 0;
    bool field_60 = false;
    f32 field_64 = 0;
    f32 field_68 = 0;
    bool field_6c = false;
    Unk_Rect field_70 = {};
    f32 field_80 = 0;
};
PKMN_SIZE_ASSERT(Unk_69b100_Desc, 0x84);

struct Unk_69b100_Self {
    u8 _0[0x68];
    void* field_68;
    u8 _70[0x3c];
    s32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_69b100_Self, field_ac, 0xac);
struct Unk_69b100_Frame {
    u8 _0[0xb8];
    u64 field_b8;
    u8 _c0[0xb0];
};
PKMN_SIZE_ASSERT(Unk_69b100_Frame, 0x170);
struct Unk_69b100_Commands {
    const Unk_69b100_Frame* Unk_Current() const {
        const s32 frame = Unk_2777120;
        return &field_58[frame];
    }

    u8 _0[0x58];
    Unk_69b100_Frame* field_58;
};

inline f32 Unk_Radians(f32 degrees) {
    return degrees * 3.1415927f / 180.0f;
}
inline f32 Unk_Half(f32 v) {
    return v * 0.5f;
}
inline Unk_Rect Unk_RectOf(float32x4_t v) {
    Unk_Rect rect;
    vst1_f32(&rect.field_0, vget_low_f32(v));
    vst1_f32(&rect.field_8, vget_high_f32(v));
    return rect;
}
inline Unk_Rect Unk_Rect3(float32x4_t v) {
    Unk_Rect rect;
    vst1_f32(&rect.field_0, vget_low_f32(v));
    vst1q_lane_f32(&rect.field_8, v, 2);
    rect.field_c = 0.0f;
    return rect;
}
inline Unk_Rect Unk_Scale3(float32x4_t v, f32 strength) {
    const f32 w = 0.0f;
    return {strength * v[0], strength * v[1], strength * v[2], strength * w};
}
inline void Unk_SetScaled(Unk_Rect& to, const float32x4_t& v, const f32& strength) {
    to.field_0 = strength * v[0];
    to.field_4 = strength * v[1];
    to.field_8 = strength * v[2];
    to.field_c = strength * v[3];
}
inline void Unk_Set418480(void* object, float32x4_t color, f32 a, f32 b, f32 c) {
    const Unk_Rect rect = Unk_Rect3(color);
    Unk_418480_call(object, &rect, a, b, c);
}
inline void Unk_Set418480(void* object, f32 a, f32 b, f32 c) {
    const Unk_Rect rect = {};
    Unk_418480_call(object, &rect, a, b, c);
}
inline u32 Unk_IndexOf(s32 kind) {
    const u32 index = kind - 1;
    return index < 7 ? index : 0xffffffff;
}
inline u32 Unk_KindOf(s32 kind) {
    switch (kind) {
        case 1:
            return 2;
        case 2:
            return 3;
        case 3:
            return 4;
        case 4:
            return 1;
        case 5:
            return 6;
        case 6:
            return 7;
        case 7:
            return 8;
        case 8:
            return 9;
        case 9:
            return 10;
        case 10:
            return 11;
        default:
            return 1;
    }
}
struct Unk_69b100_Space : Unk_410f90 {
    explicit Unk_69b100_Space(u32 kind) { Unk_410f90_set(this, kind); }
};
struct Unk_69b100_Pair {
    u32 field_0;
    u32 field_4;
};

inline void
Unk_Set418700(void* object, const PPFX::Unk_GlareRect& color, f32 a, f32 b, f32 c, f32 d, f32 e) {
    Unk_418700(object, &color, a, b, c, d, e);
}
inline void Unk_Set418500(void* object, u32 kind, const Unk_69b100_Pair& pair) {
    const u64 b = 0;
    const u64 c = 0;
    Unk_418500(object, kind, reinterpret_cast<const Unk_423950_arg3*>(&pair),
               reinterpret_cast<const Unk_423950_arg4*>(&b),
               reinterpret_cast<const Unk_423950_arg5*>(&c), false);
}

// 0x710069b100: gives YEBIS the settings of `a2` and the projection `a3`, then the commands of the
// current frame. False without settings or projection.
bool Unk_69b100(void* a0, u32 a1, void* a2, void* a3, void* a4, f32 a5, f32 a6) {
    Unk_69b100_Self* self = static_cast<Unk_69b100_Self*>(a0);
    const Unk_69b100_Settings* s = static_cast<const Unk_69b100_Settings*>(a2);
    Unk_239bfa0* projection = static_cast<Unk_239bfa0*>(a3);
    const Unk_69b100_Commands* commands = static_cast<const Unk_69b100_Commands*>(a4);
    if (s == nullptr || projection == nullptr)
        return false;
    void*& ppfx = self->field_68;
    Unk_4182e0_call(ppfx, a1);
    const u32 index = Unk_IndexOf(s->field_a4);
    Unk_4183c0_call(ppfx, -1, s->field_60);
    if (s->field_60) {
        Unk_4183f0_call(ppfx, -1, s->field_64, 0.0f);
        const f32 exposure = Unk_4183d0_call(ppfx, -1);
        Unk_418470_call(ppfx, index, exposure, s->field_dc, 32.0f, -FLT_MAX);
        Unk_418410_call(ppfx, -1, 0, s->field_68);
        Unk_4183e0_call(ppfx, -1, exp2f(s->field_6c), exp2f(s->field_70));
        Unk_418400_call(ppfx, -1, s->field_74, s->field_78, s->field_7c, s->field_80);
        Unk_418420_call(ppfx, -1, s->field_84, s->field_88, s->field_8c, s->field_90, s->field_94,
                        s->field_98, exp2f(s->field_9c));
    } else {
        const f32 exposure = exp2f(s->field_a0);
        Unk_418470_call(ppfx, index, exposure, s->field_dc, 32.0f, -FLT_MAX);
    }
    Unk_418780_call(ppfx, 1);
    Unk_418790_call(ppfx, 1, true, Unk_Radians(s->field_a8));
    Unk_4187e0_call(ppfx, 1, s->field_ac, s->field_b0, s->field_b4, 0.0f);
    Unk_4187a0_call(ppfx, 1, s->field_b8);
    Unk_4187d0_call(ppfx, 1, s->field_bc);
    Unk_4187b0_call(ppfx, 1, s->field_c0);
    Unk_4187c0_call(ppfx, 1, s->field_c4, s->field_c8, s->field_cc);
    Unk_4187f0_call(ppfx, 1, s->field_d0);
    {
        const f32 value = s->field_d4;
        void* object = ppfx;
        Unk_69b100_Space space(0x19);
        Unk_418800_call(object, 1, true, &space, value, 1.0f);
    }
    {
        const f32 value = s->field_d8;
        void* object = ppfx;
        Unk_69b100_Space space(0x19);
        Unk_418810_call(object, 1, true, &space, value, 1.0f);
    }
    Unk_418780_call(ppfx, 0);
    if (s->field_e0)
        Unk_418770_call(ppfx);
    const u32 kind = Unk_KindOf(s->field_e4);
    if (s->field_e1) {
        Unk_69b100_Desc desc;
        Unk_418350_call(ppfx, &desc, kind);
        if (s->field_e4 == 11) {
            Unk_SetScaled(desc.field_10, s->field_180, s->field_190);
            if (desc.field_10.field_0 + desc.field_10.field_4 + desc.field_10.field_8 == 0.0f) {
                desc.field_10.field_0 = desc.field_10.field_4 = desc.field_10.field_8 = 0.0001f;
            }
            desc.field_20 = s->field_194;
            desc.field_24 = s->field_198;
            Unk_SetScaled(desc.field_28, s->field_1a0, s->field_1b0);
            desc.field_38 = s->field_1b4;
            desc.field_3c = s->field_1b8;
            desc.field_40 = s->field_1bc;
            Unk_SetScaled(desc.field_44, s->field_1c0, s->field_1d0);
            desc.field_54 = s->field_1d4;
            desc.field_58 = s->field_1d8;
            desc.field_5c = s->field_1dc;
            desc.field_60 = s->field_1e0;
            desc.field_64 = s->field_1e4;
            desc.field_68 = s->field_1e8;
            desc.field_6c = s->field_1ec;
            Unk_SetScaled(desc.field_70, s->field_1f0, s->field_200);
            desc.field_80 = s->field_204;
        }
        Unk_418340_call(ppfx, &desc);
        Unk_418320_call(ppfx, 1, s->field_e8, s->field_ec, s->field_f0);
    } else {
        Unk_418330(ppfx, 0);
    }
    Unk_4183a0(ppfx, s->field_f4);
    Unk_418430_call(ppfx, -1, s->field_f5);
    const f32 value = s->field_f4 && s->field_f5 ? Unk_418440_call(ppfx, -1) : s->field_fc;
    Unk_4183b0_call(ppfx, value, s->field_f8, 2.4f);
    Unk_418530_call(ppfx, s->field_100);
    Unk_418580_call(ppfx, s->field_101);
    if (s->field_101) {
        Unk_418590(ppfx, 1);
        Unk_4182f0_call(ppfx, std::min(projection->field_c8, projection->field_cc * 0.98f),
                        projection->field_cc, tanf(projection->field_d0 * 0.5f), s->field_104,
                        s->field_108);
        Unk_418300_call(ppfx, std::min(projection->field_c8, projection->field_cc * 0.98f),
                        projection->field_cc,
                        tanf(Unk_Half(std::max(0.01f, 1.0f - s->field_10c)) * projection->field_d0),
                        s->field_104, s->field_108);
        Unk_4185a0_call(ppfx, s->field_114, -1, s->field_110, 1.0f, 1.0f);
    } else {
        Unk_4182f0_call(ppfx, std::min(projection->field_c8, projection->field_cc * 0.98f),
                        projection->field_cc, tanf(projection->field_d0 * 0.5f), 0.0f, 0.0f);
        Unk_418300_call(ppfx, std::min(projection->field_c8, projection->field_cc * 0.98f),
                        projection->field_cc, tanf(projection->field_d0 * 0.5f), 0.0f, 0.0f);
    }
    Unk_418450_call(ppfx, s->field_118);
    if (s->field_118) {
        Unk_418460(ppfx, s->field_11c, -FLT_MAX, 0.0f);
        Unk_418780_call(ppfx, 3);
        if (s->field_120 != 0.0f)
            Unk_418820_call(ppfx, 3, Unk_Radians(s->field_120));
        if (s->field_124 != 1.0f)
            Unk_418830_call(ppfx, 3, s->field_124);
        Unk_418780_call(ppfx, 2);
        if (s->field_128 != 0.0f)
            Unk_418790_call(ppfx, 2, true, Unk_Radians(s->field_128));
        if (s->field_12c != 1.0f)
            Unk_4187a0_call(ppfx, 2, s->field_12c);
        if (s->field_130 != 1.0f)
            Unk_4187b0_call(ppfx, 2, s->field_130);
        if (s->field_134 != 1.0f)
            Unk_4187d0_call(ppfx, 2, s->field_134);
    }
    Unk_418550_call(ppfx, s->field_138);
    if (s->field_138) {
        const Unk_Rect rect = Unk_RectOf(s->field_140);
        Unk_418560_call(ppfx, &rect, s->field_154, s->field_155, s->field_150);
    }
    if (s->field_156) {
        const bool on = s->field_15c != 0.0f;
        Unk_4184b0_call(ppfx, on);
        if (on) {
            if (s->field_158 == 1)
                Unk_4184d0(ppfx, s->field_15c, Unk_Radians(s->field_164), 0.0f, 3.1415927f,
                           Unk_Radians(20.0f));
            else
                Unk_4184c0(ppfx, s->field_15c, Unk_Radians(s->field_160));
            Unk_4184e0(ppfx, 0, 1.0f);
            Unk_4184f0(ppfx, 0.05f, 1.0f);
        }
    } else {
        Unk_4184b0_call(ppfx, false);
    }
    {
        const Unk_69b100_Pair pair = {s->field_210, s->field_214};
        Unk_Set418500(ppfx, 5, pair);
    }
    if (s->field_218) {
        switch (s->field_21c) {
            case 0:
                Unk_Set418480(ppfx, s->field_240, s->field_250, s->field_234, s->field_230);
                break;
            case 1:
                Unk_418490_call(ppfx, true, false, 1.0f, s->field_220, s->field_224, s->field_228,
                                s->field_22c);
                break;
        }
    } else {
        Unk_Set418480(ppfx, 0.0f, 0.05f, 0.0f);
    }
    Unk_418360_call(ppfx, s->field_260);
    if (s->field_260) {
        const float32x4_t place = projection->Unk_608750(s->field_280);
        if (place[3] > 0.0f) {
            const float32x4_t at = place * (1.0f / place[3]);
            const f32 x = 0.5f * at[0] + 0.5f;
            const f32 y = 0.5f - 0.5f * at[1];
            const f32 z = 0.5f * at[2] + 0.5f;
            Unk_418390_call(ppfx, x, y);
            const Unk_Rect color = Unk_Scale3(s->field_270, s->field_264);
            Unk_418370_call(ppfx, &color, 0, s->field_290, s->field_294, z, s->field_298,
                            s->field_29c, s->field_2a0);
            const Unk_Rect other = Unk_Rect3(s->field_2b0);
            Unk_418380_call(ppfx, &other, s->field_2a4, Unk_Radians(s->field_2c0), s->field_2c4,
                            1.0f);
        }
    }
    if (self->field_ac != 0 && s->field_e1) {
        Unk_4186e0_call(ppfx, s->field_2d0);
        if (s->field_2d0) {
            const float32x4_t place = projection->Unk_608750(s->field_2e0);
            if (place[3] > 0.0f) {
                const float32x4_t at = place * (1.0f / place[3]);
                Unk_418720_call(ppfx, 0.5f * at[0] + 0.5f, 0.5f - 0.5f * at[1]);
                const f32 scale = 0.0690356f / tanf(projection->field_d0 * 0.5f);
                const Unk_Rect color = Unk_Scale3(s->field_2f0, s->field_300);
                Unk_418710_call(ppfx, &color, s->field_2d4, 0, scale, 0.999f);
                Unk_4186f0(ppfx, s->field_2d8);
                Unk_Set418700(ppfx, {1.0f, 1.0f, 1.0f, 0.0f}, s->field_304, s->field_308, 0.5f,
                              std::max(s->field_30c, 0.01f), s->field_310);
            }
        }
    }
    Unk_4185c0_call(ppfx, a5, a5, 0.0f, 0.0f);
    Unk_4185d0_call(ppfx, s->field_168 * a6, s->field_16c * a6, s->field_170 * a6,
                    1.0f - (1.0f - s->field_174) * a6);
    const u64 buffer = commands->Unk_Current()->field_b8;
    Unk_418b80(ppfx, buffer);
    return Unk_4185b0_call(ppfx, 0) == 0;
}

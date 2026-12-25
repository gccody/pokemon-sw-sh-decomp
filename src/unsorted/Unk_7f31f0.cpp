// Scope: common
#include <types.h>
struct Unk_7ee6b0;
struct Unk_7f33e0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0xa];
    u16 field_72;
    u16 field_74;
    u8 _76[0x222];
    u16 field_298;
};

PKMN_OFFSET_ASSERT(Unk_7f33e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7f33e0_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_7f33e0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7f33e0_Self, field_298, 0x298);
void Unk_763d00(void*, u32);
void Unk_7ee310(void*, bool, bool, bool, bool);
u32 Unk_7f7700(u32, u32);
#include <math.h>
static inline s32 Unk_7f33e0_Round(f64 v) {
    return static_cast<s32>(v * 4096.0 + (v > 0.0 ? 0.5 : -0.5));
}

static inline f64 Unk_7f33e0_Double(s32 v) {
    f64 w = static_cast<f64>(v >> 12);
    f64 r = 0.0;
    if ((v & 0xfff) != 0) {
        r = static_cast<f64>(v & 0xfff) * 0.000244140625;
    }
    return r + w;
}
// 0x71007f33e0
void Unk_7f33e0(Unk_7ee6b0* a0) {
    Unk_7f33e0_Self* self = reinterpret_cast<Unk_7f33e0_Self*>(a0);
    self->field_298 = 0;
    Unk_763d00(self->field_60, 0);
    s32 v1 =
        Unk_7f33e0_Round(static_cast<f64>(self->field_74 * 100) / static_cast<f64>(self->field_72));
    Unk_7ee310(self, true, false, false, false);
    u16 v2 = self->field_72;
    u32 v3 = Unk_7f7700(v2, v1) / 100;
    if (Unk_7f7700(v2, v1) % 100 != 0) {
        ++v3;
    }
    if (Unk_7f33e0_Double(v1) != 0.0 && v3 == 0) {
        v3 = 1;
    }
    self->field_74 = v3;
}

struct Unk_763dc0;
struct Unk_7f31f0_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x8];
    u16 field_70;
    u16 field_72;
    u16 field_74;
    u8 _76[0x222];
    u8 field_298;
    u8 _299[0xa4];
    u8 field_33d;
    u8 _33e[0x1f];
    union {
        u8 field_35d;
        struct {
            u8 field_35d_0 : 1, : 7;
        };
    };
};

PKMN_OFFSET_ASSERT(Unk_7f31f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7f31f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7f31f0_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_7f31f0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7f31f0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_7f31f0_Self, field_33d, 0x33d);
void Unk_7f1820(void*, u32);
bool Unk_804160_call(u32, u16);
bool Unk_763dc0_call(const Unk_763dc0*);
static inline s32 Unk_7f31f0_Round(f64 v) {
    return static_cast<s32>(v * 4096.0 + (v > 0.0 ? 0.5 : -0.5));
}
static inline f64 Unk_7f31f0_Double(s32 v) {
    f64 w = static_cast<f64>(v >> 12);
    f64 r = 0.0;
    if ((v & 0xfff) != 0) {
        r = static_cast<f64>(v & 0xfff) * 0.000244140625;
    }
    return r + w;
}
// 0x71007f31f0
void Unk_7f31f0(Unk_7ee6b0* a0) {
    Unk_7f31f0_Self* self = reinterpret_cast<Unk_7f31f0_Self*>(a0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x298) = 1;
    self->field_35d_0 = false;
    Unk_7f1820(self, 0xc);
    u32 v0 = 1;
    if (self->field_298 != 0 && Unk_804160_call(self->field_70, self->field_33d)) {
        v0 = Unk_763dc0_call(static_cast<const Unk_763dc0*>(self->field_60)) ? 2 : 1;
    }
    Unk_763d00(self->field_60, v0);
    s32 v1 =
        Unk_7f31f0_Round(static_cast<f64>(self->field_74 * 100) / static_cast<f64>(self->field_72));
    Unk_7ee310(self, true, false, false, false);
    u16 v2 = self->field_72;
    u32 v3 = Unk_7f7700(v2, v1) / 100;
    if (Unk_7f7700(v2, v1) % 100 != 0) {
        ++v3;
    }
    if (Unk_7f31f0_Double(v1) != 0.0 && v3 == 0) {
        v3 = 1;
    }
    self->field_74 = v3;
}

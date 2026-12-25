// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_23c44f8 {
    void Unk_142a1b0();
    u64 _0[0x10];
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x60];
    f32 field_100;
    f32 field_104;
    f32 field_108;
    f32 field_10c;
    f32 field_110;
    f32 field_114;
    f32 field_118;
    f32 field_11c;
    u32 field_120;
    s32 field_124;
    s32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_128, 0x128);
extern u8 Unk_23c1e98;

inline f32 Unk_98f8d0_Ease(u32 kind, f32 from, f32 to, f32 t) {
    f32 rate = reinterpret_cast<f32 (*)(f32)>(reinterpret_cast<u64*>(&Unk_23c1e98)[kind])(t);
    return from + (to - from) * rate;
}

// 0x710098f8d0
void Unk_98f8d0(void* a0, u32 a1) {
    Unk_23c44f8* self = static_cast<Unk_23c44f8*>(a0);
    s32 frame = self->field_128 + a1;
    s32 count = self->field_124;
    self->field_128 = count < frame ? count : frame;
    f32 t = count != 0 ? static_cast<f32>(self->field_128) / static_cast<f32>(count) : 1.0f;
    f32 x = Unk_98f8d0_Ease(self->field_120, self->field_100, self->field_110, t);
    f32 y = Unk_98f8d0_Ease(self->field_120, self->field_104, self->field_114, t);
    f32 z = Unk_98f8d0_Ease(self->field_120, self->field_108, self->field_118, t);
    f32 w = Unk_98f8d0_Ease(self->field_120, self->field_10c, self->field_11c, t);
    float32x4_t color = float32x4_t{x, y, z, w};
    reinterpret_cast<void (*)(void*, void*)>(self->field_80)(self->field_a0, &color);
    if (self->field_124 > self->field_128) {
        return;
    }
    self->Unk_142a1b0();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/util.h>
#include <types.h>

struct Unk_23c44f8 {
    void Unk_142a1b0();
    u64 _0[0x10];
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x60];
    f32 field_100;
    f32 field_104;
    u32 field_108;
    s32 field_10c;
    s32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_110, 0x110);
struct Unk_9a7850_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    f32 field_50;
    f32 field_54;
    u32 field_58;
    u32 field_5c;
    u8 _60[0x70];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    f32 field_f0;
    u32 field_f4;
    u32 field_f8;
    f32 field_fc;
    u16 field_100;
    u8 _102[0xa];
    u32 field_10c;
};
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_9a7850_Self, field_10c, 0x10c);
extern u8 Unk_23c1e98;

// 0x710098fad0
void Unk_98fad0(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_110;
    u32 v1 = v0 + a1;
    s32 v2 = static_cast<Unk_23c44f8*>(a0)->field_10c;
    s32 v3 = v2 < static_cast<s32>(v1) ? v2 : v1;
    static_cast<Unk_23c44f8*>(a0)->field_110 = v3;
    f32 v4;
    if (v2 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v2);
    } else {
        v4 = 1.0f;
    }
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_108;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_100;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_104;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r0 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    f32 v9 = v7 - v6;
    f32 v10 = v6 + v9 * r0;
    f32 l0;
    l0 = v10;
    u64 v11 = static_cast<Unk_23c44f8*>(a0)->field_80;
    reinterpret_cast<void (*)(void*, void*, f32, f32)>(v11)(static_cast<Unk_23c44f8*>(a0)->field_a0,
                                                            &l0, v10, v9);
    s32 v12 = static_cast<Unk_23c44f8*>(a0)->field_10c;
    s32 v13 = static_cast<Unk_23c44f8*>(a0)->field_110;
    if (v12 > v13) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

// 0x71009a7850
void Unk_9a7850(void* a0) {
    Unk_9a7850_Self* self = static_cast<Unk_9a7850_Self*>(a0);
    self->field_100 = 0x101;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x104) = 1;
    self->field_10c = static_cast<u32>(-1);
    u64 v0 = self->field_30;
    u64 v1 = self->field_38;
    self->field_d0 = v0;
    self->field_d8 = v1;
    u64 v2 = self->field_40;
    u64 v3 = self->field_48;
    self->field_e0 = v2;
    self->field_e8 = v3;
    u32 v4 = self->field_58;
    u32 v5 = self->field_5c;
    self->field_f4 = v4;
    self->field_f8 = v5;
    f32 v6 = nn::util::detail::FloatPi;
    f32 v7 = nn::util::detail::FloatDegree180;
    self->field_fc = self->field_54 * (v6 / v7);
    f32 v8 = v6 / v7;
    f32 v9 = self->field_50;
    f32 v10 = self->field_54;
    self->field_f0 = v8 * v9;
}

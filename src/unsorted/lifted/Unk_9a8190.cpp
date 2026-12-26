// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <nn/util.h>
#include <types.h>
struct Unk_9a8190_Self {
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
    u8 _102[0x2];
    u32 field_104;
    u32 field_108;
    u32 field_10c;
};
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_9a8190_Self, field_10c, 0x10c);
void Unk_9a8200(void*);

struct Unk_9a8190_16 {
    u64 field_0, field_8;
};
// 0x71009a8190
void Unk_9a8190(void* a0, u32 a1) {
    Unk_9a8190_Self* self = static_cast<Unk_9a8190_Self*>(a0);
    self->field_100 = 0x101;
    self->field_fc =
        self->field_54 * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
    self->field_10c = a1;
    *reinterpret_cast<Unk_9a8190_16*>(&self->field_d0) =
        *reinterpret_cast<Unk_9a8190_16*>(&self->field_30);
    self->field_108 = 0;
    *reinterpret_cast<Unk_9a8190_16*>(&self->field_e0) =
        *reinterpret_cast<Unk_9a8190_16*>(&self->field_40);
    self->field_f4 = self->field_58;
    self->field_f8 = self->field_5c;
    self->field_f0 =
        self->field_50 * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
    self->field_104 = 2;
    Unk_9a8200(self);
}

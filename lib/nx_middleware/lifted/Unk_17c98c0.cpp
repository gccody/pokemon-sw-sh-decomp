// Scope: common
#include <types.h>

void Unk_17c9490(void*);

// A linear congruential generator.
struct Unk_17c98c0_Random {
    // From 0 to max - 1.
    s32 Unk_Next(s32 max) {
        u32 value = field_0;
        field_0 = value * 0x41c64e6d + 0x3039;
        return static_cast<s32>(static_cast<u64>(value) * max >> 32);
    }

    u32 field_0;
};

struct Unk_17c98c0_Resource {
    u8 _0[0x758];
    bool field_758;
    u8 _759[0xaf];
    s32 field_808;
    s32 field_80c;
};
PKMN_OFFSET_ASSERT(Unk_17c98c0_Resource, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_17c98c0_Resource, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_17c98c0_Resource, field_80c, 0x80c);

struct Unk_17c98c0_78 {
    u8 _0[0x54];
    f32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_17c98c0_78, field_54, 0x54);

struct Unk_17c98c0_Self {
    u8 _0[0x64];
    f32 field_64;
    u8 _68[0x10];
    const Unk_17c98c0_78* field_78;
    u8 _80[0x20];
    const Unk_17c98c0_Resource* field_a0;
    u8 _a8[0x4];
    Unk_17c98c0_Random field_ac;
};
PKMN_OFFSET_ASSERT(Unk_17c98c0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_17c98c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17c98c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17c98c0_Self, field_ac, 0xac);

// 0x71017c98c0
void Unk_17c98c0(Unk_17c98c0_Self* self, f32* out) {
    const Unk_17c98c0_Resource* resource = self->field_a0;
    *out = static_cast<f32>(resource->field_808) + 1.0f +
           static_cast<f32>(self->field_ac.Unk_Next(resource->field_80c));
    *out *= self->field_64;
    *out *= self->field_78->field_54;
    if (self->field_a0->field_758) {
        Unk_17c9490(self);
    }
}

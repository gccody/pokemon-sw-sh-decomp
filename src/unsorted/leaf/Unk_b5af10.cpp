// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

// 0x7100b5af10
void Unk_b5af10_update() {}

// 0x7100b5af20
void Unk_b5af20_update() {}

// 0x7100b5af30
void Unk_b5af30_update() {}

// 0x7100b5b310
void Unk_b5b310_update() {}

// 0x7100b5b320
void Unk_b5b320_update() {}

// 0x7100b5b330
void Unk_b5b330_update() {}

// 0x7100b5c740
void Unk_b5c740_update() {}

// 0x7100b5c750
void Unk_b5c750_update() {}

// 0x7100b5c760
void Unk_b5c760_update() {}

// 0x7100b5ceb0
void Unk_b5ceb0_update() {}

// 0x7100b5cec0
void Unk_b5cec0_update() {}

// 0x7100b5ced0
void Unk_b5ced0_update() {}

// 0x7100b5cfe0
void Unk_b5cfe0_update() {}

// 0x7100b5cff0
void Unk_b5cff0_update() {}

// 0x7100b5d000
void Unk_b5d000_update() {}

// 0x7100b5d110
void Unk_b5d110_update() {}

// 0x7100b5d120
void Unk_b5d120_update() {}

// 0x7100b5d130
void Unk_b5d130_update() {}

// 0x7100b5d760
void Unk_b5d760_update() {}

// 0x7100b5d770
void Unk_b5d770_update() {}

// 0x7100b5d780
void Unk_b5d780_update() {}

// 0x7100b5d820
void Unk_b5d820_update() {}

// 0x7100b5d830
void Unk_b5d830_update() {}

// 0x7100b5d840
void Unk_b5d840_update() {}

struct Unk_b6f8a0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b6f8a0_arg1, field_0, 0x0);

struct Unk_b6f8a0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b6f8a0, field_0, 0x0);

struct Unk_b6f8b0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b6f8b0_arg1, field_0, 0x0);

struct Unk_b6f8b0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b6f8b0, field_0, 0x0);

struct Unk_b6fb40 {
    u8 _0[0x5];
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_b6fb40, field_5, 0x5);

// 0x7100b6fb40
u8 Unk_b6fb40_getField5(const Unk_b6fb40* self) {
    return self->field_5;
}

struct Unk_b6fb50 {
    u8 _0[0x5];
    u8 field_5;
};
PKMN_OFFSET_ASSERT(Unk_b6fb50, field_5, 0x5);

// 0x7100b6fb50
void Unk_b6fb50_setField5(Unk_b6fb50* self, u8 value) {
    self->field_5 = value;
}

struct Unk_b6fb60_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_b6fb60_arg1, field_0, 0x0);

struct Unk_b6fb60 {
    u8 _0[0x8];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b6fb60, field_8, 0x8);

// 0x7100b6fb60
void Unk_b6fb60_set(Unk_b6fb60* self, const Unk_b6fb60_arg1* value) {
    self->field_8 = value->field_0;
}

// 0x7100b70ea0
void Unk_b70ea0(void*) {}

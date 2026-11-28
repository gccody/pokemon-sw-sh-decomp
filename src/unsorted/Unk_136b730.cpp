// Scope: common
// Members of the object 0x710136b580 belongs to (a counter at +0x130 capped at
// 9,999,999, a 0x110-byte block at +0x60, flags at +0x106). Placeholder types:
// rename and move once the owning class is known.
#include <types.h>

extern "C" void* memcpy(void*, const void*, unsigned long);

void Unk_136e810(u32 kind, u32 value);

struct Unk_136b740 {
    u8 _0[0x106];
    u8 field_106_0 : 2;
    u8 field_106_2 : 1;
};
PKMN_OFFSET_ASSERT(Unk_136b740, _0, 0);

// 0x710136b740
void Unk_136b740_set(Unk_136b740* self, bool value) {
    self->field_106_2 = value;
}

struct Unk_136b580 {
    u8 _0[0x130];
    u32 field_130;
};
PKMN_OFFSET_ASSERT(Unk_136b580, field_130, 0x130);

// 0x710136b7c0
u32 Unk_136b7c0(Unk_136b580* self, u32 value) {
    if (9999999 - self->field_130 < value) {
        self->field_130 = 9999999;
        return 9999999;
    }
    self->field_130 += value;
    Unk_136e810(0x16, value);
    return self->field_130;
}

struct Unk_136b8b0 {
    u8 _0[0x60];
    u8 field_60[0x110];
};
PKMN_OFFSET_ASSERT(Unk_136b8b0, field_60, 0x60);

// 0x710136b8b0
void Unk_136b8b0_set(Unk_136b8b0* self, const void* data) {
    memcpy(self->field_60, data, 0x110);
}

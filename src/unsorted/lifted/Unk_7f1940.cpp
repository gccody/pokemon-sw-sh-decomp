// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f1940_Self {
    u32 _0[0xd1];
    u16 field_344;
    u16 field_346;
    u8 _348[0x30];
    u64 field_378;
    u8 field_380[0x10];
    u8 field_390[0x10];
    u8 field_3a0[0x10];
    u8 field_3b0[0x10];
    u8 field_3c0[0x10];
    u8 field_3d0[0x10];
    u8 field_3e0[0x10];
    u8 field_3f0[0x10];
    u8 field_400[0x10];
    u8 field_410[0x10];
    u8 field_420[0x10];
    u8 field_430[0x10];
    u8 field_440[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_344, 0x344);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_346, 0x346);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_440, 0x440);

// 0x71007f1940
void Unk_7f1940(Unk_7ee6b0* a0, u16 a1) {
    Unk_7f1940_Self* self = reinterpret_cast<Unk_7f1940_Self*>(a0);
    self->field_346 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x87) |= 0x80;
    self->field_344 = 0;
    memset(self->field_440, 0, 0x10);
    memset(self->field_430, 0, 0x10);
    memset(self->field_420, 0, 0x10);
    memset(self->field_410, 0, 0x10);
    memset(self->field_400, 0, 0x10);
    memset(self->field_3f0, 0, 0x10);
    memset(self->field_3e0, 0, 0x10);
    memset(self->field_3d0, 0, 0x10);
    memset(self->field_3c0, 0, 0x10);
    memset(self->field_3b0, 0, 0x10);
    memset(self->field_3a0, 0, 0x10);
    memset(self->field_390, 0, 0x10);
    memset(self->field_380, 0, 0x10);
    self->field_378 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44d) = 0;
}

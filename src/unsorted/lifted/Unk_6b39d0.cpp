// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6b0780;
struct Unk_6b0b50;
struct Unk_6b39d0_Self {
    u64 _0[0x12];
    void** field_90;
    u64 field_98;
    u8 _a0[0x80];
    u8 field_120[0x20];
    u8 field_140[0x10];
    u8 field_150[0x60];
    u8 field_1b0[0x348];
    u8 field_4f8[0x58];
    u8 field_550[0x10];
    u8 field_560[0xd0];
    u8 field_630;
};
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_6b39d0_Self, field_630, 0x630);
bool Unk_6b0780_check(const Unk_6b0780*);
void Unk_6b0b50_set(Unk_6b0b50*);
void Unk_6b1630(void*, void*);
void Unk_6b06f0(void*, u64, u64);
void Unk_6b0b60(void*, u64);
bool Unk_6b0cd0(void*);

// 0x71006b39d0
bool Unk_6b39d0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_6b39d0_Self* self = static_cast<Unk_6b39d0_Self*>(a0);
    if ((self->field_98 != 1 || *self->field_90 != self->field_550) &&
        Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self))) {
        return false;
    }
    bool r0 = Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self));
    if (!r0) {
        Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
    }
    self->field_630 = 1;
    Unk_6b1630(self, a1);
    Unk_6b06f0(self, a2, a3);
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_120));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_4f8));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_560));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_1b0));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_140));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_150));
    if (r0) {
        return true;
    }
    return Unk_6b0cd0(self);
}

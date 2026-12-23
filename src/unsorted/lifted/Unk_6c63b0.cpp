// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6b0780;
struct Unk_6b0b50;
struct Unk_6c63b0_Self {
    u64 _0[0x24];
    u8 field_120[0x20];
    u8 field_140[0x10];
    u8 field_150[0x60];
    u8 field_1b0[0x348];
    u8 field_4f8[0x10];
    u8 field_508[0x60];
    u8 field_568[0x18];
    u8 field_580;
};
PKMN_OFFSET_ASSERT(Unk_6c63b0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6c63b0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_6c63b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6c63b0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_6c63b0_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_6c63b0_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_6c63b0_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_6c63b0_Self, field_580, 0x580);
struct Unk_6c6510_Self {
    u64 _0[0x24];
    u8 field_120[0x30];
    u8 field_150[0x128];
    u32 field_278;
    u8 _27c[0x264];
    u32 field_4e0;
    u8 _4e4[0x24];
    u8 field_508[0x30];
    u8 field_538[0x48];
    bool field_580;
};
PKMN_OFFSET_ASSERT(Unk_6c6510_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6c6510_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6c6510_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6c6510_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_6c6510_Self, field_508, 0x508);
PKMN_OFFSET_ASSERT(Unk_6c6510_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_6c6510_Self, field_580, 0x580);
bool Unk_6b0780_check(const Unk_6b0780*);
void Unk_6b0b50_set(Unk_6b0b50*);
void Unk_6b1630(void*, void*);
void Unk_6b06f0(void*, u64, u64);
void Unk_6b0b60(void*, u64);
bool Unk_6b0cd0(void*);

// 0x71006c63b0
bool Unk_6c63b0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_6c63b0_Self* self = static_cast<Unk_6c63b0_Self*>(a0);
    if (Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self))) {
        return false;
    }
    self->field_580 = 1;
    Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
    Unk_6b1630(self, a1);
    Unk_6b06f0(self, a2, a3);
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_508));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_120));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_4f8));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_568));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_1b0));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_140));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_150));
    return Unk_6b0cd0(self);
}

// 0x71006c6510
bool Unk_6c6510(void* a0, u32 a1, u64 a2, u64 a3, u64 a4) {
    Unk_6c6510_Self* self = static_cast<Unk_6c6510_Self*>(a0);
    if (Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self))) {
        return false;
    }
    self->field_580 = false;
    Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
    Unk_6b06f0(self, a3, a4);
    void* p0 = self->field_508;
    self->field_278 = static_cast<u32>(a2);
    self->field_4e0 = a1;
    Unk_6b0b60(self, reinterpret_cast<u64>(p0));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_120));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_538));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_150));
    return Unk_6b0cd0(self);
}

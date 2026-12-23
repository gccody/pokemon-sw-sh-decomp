// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_6b0780;
struct Unk_6b0b50;
struct Unk_6c9570_Self {
    u64 _0[0x12];
    void** field_90;
    u64 field_98;
    u8 _a0[0x80];
    u8 field_120[0x30];
    u8 field_150[0x30];
    u8 field_180[0xf8];
    u32 field_278;
    u8 _27c[0x24c];
    u64 field_4c8;
    u8 _4d0[0x14];
    u32 field_4e4;
    u8 field_4e8;
    u8 _4e9[0x3];
    u32 field_4ec;
    u8 _4f0[0x8];
    u8 field_4f8[0x38];
    u8 field_530[0x18];
    u8 field_548[0x48];
    u8 field_590[0xa8];
    bool field_638;
};
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_4e4, 0x4e4);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_4ec, 0x4ec);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_6c9570_Self, field_638, 0x638);
bool Unk_6b0780_check(const Unk_6b0780*);
void Unk_6b0b50_set(Unk_6b0b50*);
void Unk_6b06f0(void*, u64, u64);
void Unk_6b0b60(void*, u64);
bool Unk_6b0cd0(void*);

// 0x71006c9570
bool Unk_6c9570(void* a0, u32 a1, u64 a2, u64 a3, u64 a4) {
    Unk_6c9570_Self* self = static_cast<Unk_6c9570_Self*>(a0);
    if ((self->field_98 != 1 || *self->field_90 != self->field_590) &&
        Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self))) {
        return false;
    }
    bool r0 = Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self));
    if (!r0) {
        Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
    }
    self->field_638 = false;
    self->field_4c8 = 0;
    Unk_6b06f0(self, a3, a4);
    self->field_4e4 = a1;
    self->field_278 = static_cast<u32>(a2);
    self->field_4ec = a1;
    self->field_4e8 = 1;
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_4f8));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_120));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_530));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_180));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_548));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_150));
    if (r0) {
        return true;
    }
    return Unk_6b0cd0(self);
}

// Scope: common
#include <types.h>
struct Unk_6b0780;
struct Unk_6b0b50;

// A number the session asks for, if it does.
struct Unk_6c9270_Password {
    bool field_0;
    u16 field_2;
};
struct Unk_6c9270_Self {
    u64 _0[0x12];
    void** field_90;
    u64 field_98;
    u8 _a0[0x80];
    u8 field_120[0x30];
    u8 field_150[0x128];
    Unk_6c9270_Password field_278;
    u8 _27c[0x24c];
    u64 field_4c8;
    u8 _4d0[0x10];
    u32 field_4e0;
    u8 _4e4[0x14];
    u8 field_4f8[0x38];
    u8 field_530[0x18];
    u8 field_548[0x48];
    u8 field_590[0x18];
    u8 field_5a8[0x90];
    u8 field_638;
    u8 _639[0x8f];
    u64 field_6c8;
    u8 _6d0[0x10];
    u8 field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_6c9270_Self, field_6e0, 0x6e0);
bool Unk_6b0780_check(const Unk_6b0780*);
void Unk_6b0b50_set(Unk_6b0b50*);
void Unk_6b1630(void*, void*);
void Unk_6b06f0(void*, u64, u64);
void Unk_6b0b60(void*, u64);
bool Unk_6b0cd0(void*);

// 0x71006c9270
bool Unk_6c9270(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_6c9270_Self* self = static_cast<Unk_6c9270_Self*>(a0);
    const Unk_6b0780* q0 = reinterpret_cast<const Unk_6b0780*>(self);
    if ((self->field_98 != 1 || *self->field_90 != self->field_590) && Unk_6b0780_check(q0)) {
        return false;
    }
    bool r0 = Unk_6b0780_check(q0);
    if (!r0) {
        Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
    }
    self->field_638 = 1;
    self->field_6e0 = 1;
    self->field_6c8 = 0;
    self->field_4c8 = 0;
    Unk_6b1630(self, a1);
    Unk_6b06f0(self, a2, a3);
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_4f8));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_120));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_530));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_5a8));
    if (r0) {
        return true;
    }
    return Unk_6b0cd0(self);
}

// NON_MATCHING: the last argument and the check's result have each other's register.
// 0x71006c9470
bool Unk_6c9470(void* a0, u32 a1, Unk_6c9270_Password a2, u64 a3, u64 a4) {
    Unk_6c9270_Self* self = static_cast<Unk_6c9270_Self*>(a0);
    const Unk_6b0780* q0 = reinterpret_cast<const Unk_6b0780*>(self);
    if ((self->field_98 != 1 || *self->field_90 != self->field_590) && Unk_6b0780_check(q0)) {
        return false;
    }
    bool r0 = Unk_6b0780_check(q0);
    if (!r0) {
        Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
    }
    self->field_638 = 0;
    self->field_4c8 = 0;
    Unk_6b06f0(self, a3, a4);
    self->field_278 = a2;
    self->field_4e0 = a1;
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_4f8));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_120));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_548));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_150));
    if (r0) {
        return true;
    }
    return Unk_6b0cd0(self);
}

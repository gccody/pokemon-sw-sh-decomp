// Scope: common
#include <types.h>
struct Unk_6b0760;
struct Unk_6b0780;
struct Unk_6b0b50;
struct Unk_6c9690_Self {
    u64 _0[0x12];
    void** field_90;
    u64 field_98;
    u8 _a0[0x80];
    u8 field_120[0x30];
    u8 field_150[0x378];
    u64 field_4c8;
    u8 _4d0[0x28];
    u8 field_4f8[0x80];
    u8 field_578[0x18];
    u8 field_590[0xa8];
    bool field_638;
};
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_6c9690_Self, field_638, 0x638);
bool Unk_6b0780_check(const Unk_6b0780*);
void Unk_6b0b50_set(Unk_6b0b50*);
void Unk_6b1630(void*, void*);
void Unk_6b0760_set(Unk_6b0760*);
void Unk_6b0b60(void*, u64);
bool Unk_6b0cd0(void*);

// 0x71006c9690
bool Unk_6c9690(void* a0, void* a1) {
    Unk_6c9690_Self* self = static_cast<Unk_6c9690_Self*>(a0);
    const Unk_6b0780* q0 = reinterpret_cast<const Unk_6b0780*>(self);
    if ((self->field_98 != 1 || *self->field_90 != self->field_590) && Unk_6b0780_check(q0)) {
        return false;
    }
    bool r0 = Unk_6b0780_check(reinterpret_cast<const Unk_6b0780*>(self));
    if (!r0) {
        Unk_6b0b50_set(reinterpret_cast<Unk_6b0b50*>(self));
    }
    self->field_638 = false;
    self->field_4c8 = 0;
    Unk_6b1630(self, a1);
    Unk_6b0760_set(reinterpret_cast<Unk_6b0760*>(self));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_4f8));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_120));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_578));
    Unk_6b0b60(self, reinterpret_cast<u64>(self->field_150));
    if (r0) {
        return true;
    }
    return Unk_6b0cd0(self);
}

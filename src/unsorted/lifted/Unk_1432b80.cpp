// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_ec5bc0_Self;
struct Unk_1432b80_Self_648;
struct Unk_1432b80_Self {
    u64 _0[0x20];
    u8 field_100[0x4d8];
    u32 field_5d8;
    u8 _5dc[0x64];
    bool field_640;
    u8 field_641;
    u8 _642[0x6];
    Unk_1432b80_Self_648* field_648;
};
PKMN_OFFSET_ASSERT(Unk_1432b80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1432b80_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_1432b80_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_1432b80_Self, field_641, 0x641);
PKMN_OFFSET_ASSERT(Unk_1432b80_Self, field_648, 0x648);
struct Unk_1432b80_Self_648 {
    u64 _0[0x34];
    u8 field_1a0[0x1a0];
    u8 field_340[0x1a0];
    u8 field_4e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1432b80_Self_648, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1432b80_Self_648, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1432b80_Self_648, field_4e0, 0x4e0);
struct Unk_1433520_Self {
    u64 _0[0xbc];
    bool field_5e0;
    u8 _5e1[0x5f];
    bool field_640;
    u8 field_641;
};
PKMN_OFFSET_ASSERT(Unk_1433520_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1433520_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_1433520_Self, field_641, 0x641);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_1432380(void*);
void Unk_ec5bc0(Unk_ec5bc0_Self*, u8, u8);
void Unk_e80580(u64, bool, bool);

// 0x7101432b80
bool Unk_1432b80(void* a0) {
    Unk_1432b80_Self* self = static_cast<Unk_1432b80_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xfa696beadfc1f85d;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_1432380(self);
    Unk_ec5bc0(reinterpret_cast<Unk_ec5bc0_Self*>(self->field_648->field_4e0), 1, 1);
    Unk_ec5bc0(reinterpret_cast<Unk_ec5bc0_Self*>(self->field_648->field_1a0), 1, 1);
    Unk_ec5bc0(reinterpret_cast<Unk_ec5bc0_Self*>(self->field_648), 0, 1);
    Unk_ec5bc0(reinterpret_cast<Unk_ec5bc0_Self*>(self->field_648->field_340), 1, 1);
    self->field_641 = 1;
    Unk_e80580(reinterpret_cast<u64>(self), self->field_640, true);
    self->field_5d8 = 0;
    return true;
}

// 0x7101433520
void Unk_1433520(void* a0) {
    Unk_1433520_Self* self = static_cast<Unk_1433520_Self*>(a0);
    self->field_5e0 = false;
    self->field_641 = 1;
    Unk_e80580(reinterpret_cast<u64>(self), self->field_640, true);
}

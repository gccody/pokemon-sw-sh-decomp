// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14b9450_Self_18;
struct Unk_14b9450_Self_128;
struct Unk_14b9450_Self_238;
struct Unk_14b9450_Self {
    u64 _0[0x3];
    Unk_14b9450_Self_18* field_18;
    u8 _20[0x108];
    Unk_14b9450_Self_128* field_128;
    u8 _130[0x108];
    Unk_14b9450_Self_238* field_238;
    u8 _240[0x100];
    u64 field_340;
    u32 field_348;
    u8 _34c[0x4];
    u64 field_350;
    u32 field_358;
    u8 _35c[0x4];
    u64 field_360;
};
PKMN_OFFSET_ASSERT(Unk_14b9450_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self, field_360, 0x360);
struct Unk_14b9450_Self_18 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0xf];
    u64 field_180;
    u8 _188[0x8];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_14b9450_Self_18, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self_18, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self_18, field_190, 0x190);
struct Unk_14b9450_Self_128 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0xf];
    u64 field_180;
    u8 _188[0x8];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_14b9450_Self_128, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self_128, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self_128, field_190, 0x190);
struct Unk_14b9450_Self_238 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u64 field_190;
};
PKMN_OFFSET_ASSERT(Unk_14b9450_Self_238, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14b9450_Self_238, field_190, 0x190);

// 0x71014b9450
bool Unk_14b9450(void* a0) {
    Unk_14b9450_Self* self = static_cast<Unk_14b9450_Self*>(a0);
    Unk_14b9450_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return false;
    }
    if (p0->field_170 == 0) {
        return false;
    }
    Unk_14b9450_Self_128* p1 = self->field_128;
    if (p1 == nullptr) {
        return false;
    }
    if (p1->field_170 == 0) {
        return false;
    }
    Unk_14b9450_Self_238* p2 = self->field_238;
    if (p2 == nullptr) {
        return false;
    }
    if (p2->field_170 == 0) {
        return false;
    }
    if (self->field_350 == 0) {
        self->field_350 = p0->field_190;
        self->field_358 = static_cast<u32>(p0->field_180);
    }
    if (self->field_340 == 0) {
        self->field_340 = p1->field_190;
        self->field_348 = static_cast<u32>(p1->field_180);
    }
    if (self->field_360 != 0) {
        return true;
    }
    self->field_360 = p2->field_190;
    return true;
}

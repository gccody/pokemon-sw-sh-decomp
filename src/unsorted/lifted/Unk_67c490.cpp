// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1794730;
struct Unk_1794760;
struct Unk_67c490_Self {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_67c490_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67c490_Self, field_4, 0x4);
struct Unk_67ea60_Self {
    u64 _0[0x13];
    u8 field_98;
    u8 _99[0x3];
    u8 field_9c;
    u8 _9d[0xb];
    u32 field_a8;
    u8 _ac[0x10];
    u32 field_bc;
    u8 _c0[0x28];
    u16 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_67ea60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_67ea60_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_67ea60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_67ea60_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_67ea60_Self, field_e8, 0xe8);
struct Unk_6871e0_Self_8;
struct Unk_6871e0_Self {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x1];
    u8 field_3;
    u8 _4[0x4];
    Unk_6871e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6871e0_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_6871e0_Self, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_6871e0_Self, field_8, 0x8);
struct Unk_6871e0_Self_8 {
    u64 _0[0x4];
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6871e0_Self_8, field_20, 0x20);
u16 Unk_1794730_get(const Unk_1794730*);
bool Unk_1794760_check(const Unk_1794760*);

// 0x710067c490
u16 Unk_67c490(const void* a0) {
    const Unk_67c490_Self* self = static_cast<const Unk_67c490_Self*>(a0);
    if (self->field_0 != 0x10) {
        return 0;
    }
    return self->field_4;
}

// 0x710067ea60
u32 Unk_67ea60(void* a0) {
    Unk_67ea60_Self* self = static_cast<Unk_67ea60_Self*>(a0);
    if (self->field_a8 != 2 || self->field_bc == 1) {
        return 0;
    }
    if (self->field_e8 != 0xbe01 && !(self->field_9c < self->field_98)) {
        return 2;
    }
    return 1;
}

// 0x71006871e0
bool Unk_6871e0(void* a0) {
    Unk_6871e0_Self* self = static_cast<Unk_6871e0_Self*>(a0);
    Unk_6871e0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return false;
    }
    u8 v0 = self->field_3;
    if (v0 == 0) {
        return true;
    }
    u8 v1 = self->field_1;
    if (v1 != 0) {
        return false;
    }
    f32 v2 = p0->field_20;
    u16 r0 = Unk_1794730_get(reinterpret_cast<const Unk_1794730*>(p0));
    Unk_6871e0_Self_8* p1 = self->field_8;
    f32 v3 = static_cast<f32>(r0);
    bool r1 = Unk_1794760_check(reinterpret_cast<const Unk_1794760*>(p1));
    return (!r1 & v2 >= v3) != 0;
}

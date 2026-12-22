// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_406230;
struct Unk_4044a0_Self {
    u32 _0[0x15];
    u16 field_54;
    u8 _56[0x12];
    u8 field_68[0x60];
    u32 field_c8;
    u8 _cc[0x4];
    u16 field_d0;
    u8 field_d2[0x2];
    u32 field_d4;
    u8 _d8[0x6];
    u8 field_de[0x2a];
    u64 field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_d2, 0xd2);
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_de, 0xde);
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_4044a0_Self, field_110, 0x110);
struct Unk_4054f0_Self {
    u32 _0[0x15];
    u16 field_54;
    u8 _56[0x2a];
    u16 field_80;
    u8 _82[0x16];
    u8 field_98[0x68];
    u16 field_100;
    u8 field_102[0xc];
    u8 field_10e[0x8];
};
PKMN_OFFSET_ASSERT(Unk_4054f0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_4054f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_4054f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_4054f0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_4054f0_Self, field_102, 0x102);
PKMN_OFFSET_ASSERT(Unk_4054f0_Self, field_10e, 0x10e);
void Unk_406230_update(Unk_406230*, u16, u16);

// 0x71004044a0
u32 Unk_4044a0(void* a0, bool a1) {
    Unk_4044a0_Self* self = static_cast<Unk_4044a0_Self*>(a0);
    u16 v0 = self->field_54;
    u32 v1;
    if (v0 < 2) {
        v1 = v0;
    } else {
        s32 v2 = v0 - 1;
        self->field_54 = v2;
        v1 = v2;
    }
    s32 v3 = a1 & 1 ? 0x11 : 0x2d;
    if (!(a1 & 1)) {
        self->field_108 = self->field_110 + static_cast<u64>(self->field_c8) + static_cast<u64>(self->field_d4);
        Unk_406230_update(reinterpret_cast<Unk_406230*>(self->field_68), self->field_d0, *(static_cast<u16>(v1) != 1 ? reinterpret_cast<u16*>(self->field_d2) : reinterpret_cast<u16*>(self->field_de)));
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x5c) = 0x30000002d;
        return v3;
    }
    return v3;
}

// 0x71004054f0
u32 Unk_4054f0(void* a0, bool a1) {
    Unk_4054f0_Self* self = static_cast<Unk_4054f0_Self*>(a0);
    if (!(a1 & 1)) {
        --self->field_80;
    }
    u16 v0 = self->field_54;
    u32 v1;
    if (v0 < 2) {
        v1 = v0;
    } else {
        s32 v2 = v0 - 1;
        self->field_54 = v2;
        v1 = v2;
    }
    s32 v3 = a1 & 1 ? 0x11 : 0x2d;
    if (!(a1 & 1)) {
        Unk_406230_update(reinterpret_cast<Unk_406230*>(self->field_98), self->field_100, *(static_cast<u16>(v1) != 1 ? reinterpret_cast<u16*>(self->field_102) : reinterpret_cast<u16*>(self->field_10e)));
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x8c) = 0x30000002d;
        return v3;
    }
    return v3;
}

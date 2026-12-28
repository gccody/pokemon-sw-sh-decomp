// Scope: common
//
// Fills a block of 0x644 bytes (names, an ID, settings, a checksum) and hands it to the object at
// field_98. Placeholder names: rename once the classes are known.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"
#include "unsorted/Unk_136af10.h"

struct Unk_23a0e68;
struct Unk_136b580;
struct Unk_136b590;
struct Unk_136b770;
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);
u8 Unk_136b580_getField105(const Unk_136b580* self);
u8 Unk_136b590_getField107(const Unk_136b590* self);
u32 Unk_136b770_getField12c(const Unk_136b770* self);
u32 Unk_67c120(u64 dst, u64 src, u32 size);
s32 Unk_8dfba0(u64 owner, u32 key);
u16 Unk_65c7c0(const void* data, s64 size);
bool Unk_8e0250(void* owner, void* data);

struct Unk_24ba4e0_Type {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_2432540> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1e8, 0x1e8);

struct Unk_bbc5a0_Self {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x14];
    Unk_23a0e68* field_78;
    u8 field_80;
    u8 _81[0x7];
    Unk_23a0e68* field_88;
    u8 field_90;
    u8 _91[0x7];
    Unk_239a418_Ref<Unk_239a418> field_98;
    u8 _a0[0x24];
    u8 field_c4;
    u8 _c5[0x3];
    u32 field_c8;
    u32 field_cc;
    u8 _d0[0x10];
    u8 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Self, field_e0, 0xe0);

// The block. Its names are at 4 + 0x94 * row, the second name of a row 0x4a bytes after the first.
struct Unk_bbc5a0_Packet {
    u32 field_0;
    u8 _4[0x540 - 0x4];
    u8 field_540;
    u8 field_541;
    u8 field_542;
    u8 field_543;
    u8 field_544;
    u8 _545[0x5b0 - 0x545];
    u32 field_5b0;
    u32 field_5b4;
    u32 field_5b8;
    u32 field_5bc;
    u32 field_5c0;
    u32 field_5c4;
    u8 _5c8[0x640 - 0x5c8];
    u16 field_640;
};
PKMN_SIZE_ASSERT(Unk_bbc5a0_Packet, 0x644);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Packet, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Packet, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_bbc5a0_Packet, field_640, 0x640);

// Writes a name to the block.
inline void Unk_bbc5a0_Name(Unk_bbc5a0_Packet* packet, u32 offset, Unk_23a0e68* name) {
    Unk_67c120(reinterpret_cast<u64>(reinterpret_cast<u8*>(packet) + offset),
               Unk_67bdb0_getField58(name), 0x25);
}

// 0x7100bbc5a0
bool Unk_bbc5a0(void* a0) {
    Unk_bbc5a0_Self* self = static_cast<Unk_bbc5a0_Self*>(a0);
    Unk_2432540* object = Unk_24ba4e0->field_1e8.m_ptr;
    if (object == nullptr)
        return false;
    Unk_239a418_Ref<Unk_2432540> session(object);
    if (!self->field_90)
        return false;
    Unk_239a418_Ref<Unk_239a418> owner = self->field_98;

    Unk_bbc5a0_Packet packet;
    memset(&packet, 0, sizeof(packet));
    for (u32 row = 0; row < 9; ++row) {
        const u32 offset = 4 + 0x94 * row;
        Unk_bbc5a0_Name(&packet, offset, self->field_78);
        if (self->field_80)
            Unk_bbc5a0_Name(&packet, offset + 0x4a, self->field_88);
    }

    u16 name[13];
    session.m_ptr->Unk_136b530(name);
    Unk_67c120(reinterpret_cast<u64>(reinterpret_cast<u8*>(&packet) + 0x590),
               reinterpret_cast<u64>(name), 0xd);
    packet.field_5b0 = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(session.m_ptr));
    packet.field_5c0 = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(session.m_ptr));
    packet.field_5c4 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(session.m_ptr));

    packet.field_0 = self->field_60 == 2 ? 1 : static_cast<u32>((*Unk_24ba5a8->field_98)());
    packet.field_541 = 8;
    packet.field_540 = static_cast<u8>(Unk_8dfba0(reinterpret_cast<u64>(self->field_98.m_ptr), 10));
    packet.field_543 = self->field_e0;
    packet.field_544 = self->field_e0;

    u32 flag = 0;
    if (self->field_c4 != 0 && self->field_c8 != 0)
        flag = self->field_cc != 0 ? 2 : 1;
    packet.field_5b4 = flag;
    packet.field_5bc = self->field_c8;
    packet.field_5b8 = self->field_cc;
    packet.field_542 = self->field_60 == 2;

    packet.field_640 = Unk_65c7c0(&packet, 0x640);
    return Unk_8e0250(owner.m_ptr, &packet);
}

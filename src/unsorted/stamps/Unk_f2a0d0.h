// Scope: common
// The stamps received from others ("stamp_table", "stampId",
// "anime_stamp_on" are the strings its functions use): pages of fifty.
#pragma once

#include <types.h>

struct Unk_106dc30;
void Unk_106dc30_set(Unk_106dc30* self);
struct Unk_106dcb0_Return;
bool Unk_106de30(const Unk_106dcb0_Return& id);
bool Unk_106dfe0(const Unk_106dcb0_Return& a, const Unk_106dcb0_Return& b);

// Whom a stamp is from.
struct Unk_f2a0d0_Id {
    Unk_f2a0d0_Id() { Unk_106dc30_set(reinterpret_cast<Unk_106dc30*>(this)); }

    bool IsSet() const { return Unk_106de30(reinterpret_cast<const Unk_106dcb0_Return&>(*this)); }
    bool operator==(const Unk_f2a0d0_Id& other) const {
        return Unk_106dfe0(reinterpret_cast<const Unk_106dcb0_Return&>(*this),
                           reinterpret_cast<const Unk_106dcb0_Return&>(other));
    }

    u64 field_0;
    u64 field_8[4];
};
PKMN_SIZE_ASSERT(Unk_f2a0d0_Id, 0x28);

// The part of a stamp copied field by field (0x7100f2a0d0, 0x7100f29270).
struct Unk_f2a0d0_Look {
    Unk_f2a0d0_Look()
        : field_0(0),
          field_4(0),
          field_8(0),
          field_c(0),
          field_d(0),
          field_10(0),
          field_14(0),
          field_18(-1) {}
    Unk_f2a0d0_Look(const Unk_f2a0d0_Look& other)
        : field_0(other.field_0),
          field_4(other.field_4),
          field_8(other.field_8),
          field_c(other.field_c),
          field_d(other.field_d),
          field_10(other.field_10),
          field_14(other.field_14),
          field_18(other.field_18) {}

    u32 field_0;
    u16 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
    u32 field_10;
    u32 field_14;
    s32 field_18;
};
PKMN_SIZE_ASSERT(Unk_f2a0d0_Look, 0x1c);

struct Unk_f2a0d0_Stamp {
    Unk_f2a0d0_Stamp()
        : field_0(-1),
          field_4(-1),
          field_8(0),
          field_c(0),
          field_10(0),
          field_14(0xff),
          field_30(0),
          field_31(0),
          field_50(0),
          field_51(0),
          field_52(0),
          field_53(0) {}

    // No stamp has -1 as its id.
    bool IsEmpty() const { return field_4 == -1; }

    s32 field_0;
    s32 field_4;
    u32 field_8;
    u8 field_c;
    u32 field_10;
    u8 field_14;
    u16 field_16[13];
    u8 field_30;
    u8 field_31;
    Unk_f2a0d0_Look field_34;
    u8 field_50;
    u8 field_51;
    u8 field_52;
    u8 field_53;
    Unk_f2a0d0_Id field_58;
    u16 field_80[13];
};
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamp, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamp, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamp, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamp, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamp, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamp, field_80, 0x80);
PKMN_SIZE_ASSERT(Unk_f2a0d0_Stamp, 0xa0);

struct Unk_f2a0d0_Stamps {
    static const u32 kPage = 50;

    // A stamp of the page shown: the selection's, but in mode 8.
    Unk_f2a0d0_Stamp GetShown(s32 index) const { return field_0[field_119e8 == 8 ? 0 : 2][index]; }

    // The ones there are (0), the new ones (1), the selection shown (2), and
    // what those three were (3 to 5).
    Unk_f2a0d0_Stamp field_0[7][kPage];
    Unk_f2a0d0_Stamp field_dac0[2 * kPage];
    Unk_f2a0d0_Stamp field_11940;
    u32 field_119e0;
    u32 field_119e4;
    u32 field_119e8;
    u32 field_119ec;
    u64 field_119f0[2];
    u32 field_11a00;
};
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamps, field_dac0, 0xdac0);
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamps, field_11a00, 0x11a00);
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamps, field_11940, 0x11940);
PKMN_OFFSET_ASSERT(Unk_f2a0d0_Stamps, field_119f0, 0x119f0);

void Unk_f2a390(void* a0, u32 kind, u32 mode);
void Unk_f2a0d0(Unk_f2a0d0_Stamps* self, u32 from, u32 to, u32 page);

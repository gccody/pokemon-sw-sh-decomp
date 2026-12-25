#pragma once
// Scope: common
#include "Unk_106e150_View.h"

// A record of 17 numbers of 10 bits and one of 2 bits.
struct Unk_1070050 {
    explicit Unk_1070050(const Unk_106e150_View& row);
    Unk_1070050(u16 a0,
                u16 a1,
                u16 a2,
                u16 a3,
                u16 a4,
                u16 a5,
                u16 a6,
                u16 a7,
                u16 a8,
                u16 a9,
                u16 a10,
                u16 a11,
                u16 a12,
                u16 a13,
                u16 a14,
                u16 a15,
                u16 a16,
                u8 kind)
        : field_0(a0),
          field_2(a1),
          field_4(a2),
          field_6(a3),
          field_8(a4),
          field_a(a5),
          field_c(a6),
          field_e(a7),
          field_10(a8),
          field_12(a9),
          field_14(a10),
          field_16(a11),
          field_18(a12),
          field_1a(a13),
          field_1c(a14),
          field_1e(a15),
          field_20(a16),
          field_22(kind) {}

    u16 field_0;
    u16 field_2;
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
    u16 field_12;
    u16 field_14;
    u16 field_16;
    u16 field_18;
    u16 field_1a;
    u16 field_1c;
    u16 field_1e;
    u16 field_20;
    u8 field_22;
};
PKMN_OFFSET_ASSERT(Unk_1070050, field_22, 0x22);
PKMN_SIZE_ASSERT(Unk_1070050, 0x24);

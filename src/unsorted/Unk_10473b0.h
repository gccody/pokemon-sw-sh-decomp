#pragma once
// A player met over the network (0x80 bytes) and lists of them. Placeholder names: rename once
// the classes are known.
#include <time.h>

#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

// A user's ID (nn::account::Uid).
struct Unk_eaa040_Return {
    bool Unk_IsValid() const { return !(field_0[0] == 0 && field_0[1] == 0); }

    u64 field_0[2];
};
inline bool operator==(const Unk_eaa040_Return& a, const Unk_eaa040_Return& b) {
    return a.field_0[0] == b.field_0[0] && a.field_0[1] == b.field_0[1];
}

// This console's user.
Unk_eaa040_Return Unk_eaa040(void* self);
extern void* Unk_24ba658;

// The game's version ID (src/unsorted/Unk_136af10.h).
u8 Unk_7c2280();

// Its +0x38 is a time in its parts (Unk_1266030 sets it from localtime_r's result).
struct Unk_10473b0 {
    Unk_10473b0()
        : field_0(Unk_7c2280()),
          field_2(),
          field_20(),
          field_30(0),
          field_31(0),
          field_70(0),
          field_78(0) {
        field_38.tm_sec = 0;
        field_38.tm_min = 0;
        field_38.tm_hour = 0;
        field_38.tm_mday = 0;
        field_38.tm_mon = 0;
        field_38.tm_year = 0;
        field_38.tm_wday = 0;
        field_38.tm_yday = 0;
        field_38.tm_isdst = 0;
        field_38.tm_gmtoff = 0;
        field_38.tm_zone = 0;
    }
    u8 field_0;
    u16 field_2[13];
    Unk_eaa040_Return field_20;
    u8 field_30;
    u8 field_31;
    tm field_38;
    u64 field_70;
    u64 field_78;
};
PKMN_SIZE_ASSERT(Unk_10473b0, 0x80);
PKMN_OFFSET_ASSERT(Unk_10473b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10473b0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10473b0, field_70, 0x70);

using Unk_10473b0_List = std::vector<Unk_10473b0, Unk_2771620_Allocator<Unk_10473b0>>;

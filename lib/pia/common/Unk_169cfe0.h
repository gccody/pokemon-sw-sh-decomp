#pragma once
// A station's players in a mesh: up to four, each with a name of up to 20
// characters, one of up to 10 and 0x40 bytes of data (0x71016672c0 constructs one).
#include <string.h>
#include <pia/common/Unk_23a2c98.h>

struct Unk_169cfe0_Players {
    // Inline helpers (their names aren't the executable's).
    void Unk_CopyPlayer(u32 i, const Unk_169cfe0_Players& other) {
        field_2e0[i].vf2(&other.field_2e0[i]);
        field_120[i].vf2(&other.field_120[i]);
        field_400[i] = other.field_400[i];
        memcpy(field_20[i], other.field_20[i], sizeof(field_20[i]));
        field_410[i] = other.field_410[i];
    }
    void Unk_CopyCounts(const Unk_169cfe0_Players& other) {
        field_404 = other.field_404;
        field_405 = other.field_405;
        field_406 = other.field_406;
        field_408 = other.field_408;
    }

    u8 field_0[0x20];
    u8 field_20[4][0x40];
    nn::pia::common::FixedString<20> field_120[4];
    nn::pia::common::FixedString<10> field_2e0[4];
    u8 field_400[4];
    u8 field_404;
    u8 field_405;
    u8 field_406;
    u32 field_408;
    u64 field_410[4];
};
PKMN_OFFSET_ASSERT(Unk_169cfe0_Players, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_169cfe0_Players, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_169cfe0_Players, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_169cfe0_Players, field_410, 0x410);
PKMN_SIZE_ASSERT(Unk_169cfe0_Players, 0x430);

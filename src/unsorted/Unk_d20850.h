#pragma once

#include <types.h>

// The script command at 0x71013bef00 supplies the position, angle and flags.
struct alignas(16) Unk_d20850_Place {
    u64 a, b;
};
PKMN_SIZE_ASSERT(Unk_d20850_Place, 0x10);
PKMN_OFFSET_ASSERT(Unk_d20850_Place, b, 0x8);

struct Unk_d20850_Request {
    f32 field_0;
    Unk_d20850_Place field_10;
    bool field_20 = false;
    f32 field_24 = 0.0f;
    f32 field_28 = 0.0f;
    bool field_2c = false;
    f32 field_30 = 0.0f;
    bool field_34 = true;
};
PKMN_SIZE_ASSERT(Unk_d20850_Request, 0x40);
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_34, 0x34);

bool Unk_d20850(const s64& id, const Unk_d20850_Request& request);

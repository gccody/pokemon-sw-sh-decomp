#pragma once
// Where something is: a place and two more vectors. 0x7100674120 takes it by value. Placeholder
// names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

struct Unk_674120_Vector {
    Unk_674120_Vector() = default;
    Unk_674120_Vector(const float32x4_t& v) : field_0(v[0]), field_4(v[1]), field_8(v[2]) {}

    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_SIZE_ASSERT(Unk_674120_Vector, 0xc);

struct Unk_674120_Placement {
    Unk_674120_Placement() = default;
    Unk_674120_Placement(Unk_674120_Vector arg0, Unk_674120_Vector arg1, Unk_674120_Vector arg2) {
        field_18 = arg0;
        field_0 = arg1;
        field_c = arg2;
    }

    Unk_674120_Vector field_0;
    Unk_674120_Vector field_c;
    Unk_674120_Vector field_18;
};
PKMN_OFFSET_ASSERT(Unk_674120_Placement, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_674120_Placement, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_674120_Placement, 0x24);

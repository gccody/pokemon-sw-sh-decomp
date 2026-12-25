#pragma once
// A path through points (a vtable of two slots, 0x71023df3d0): straight pieces or a curve
// through them, open or closed, with the length of each piece. 0x90 bytes. Placeholder names.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

// A point of a path and the length of the piece that starts at it.
struct Unk_c8f560_Vector {
    float32x4_t v;
};
struct Unk_c8f560 {
    Unk_c8f560() : field_0{}, field_10(0) {}
    explicit Unk_c8f560(const Unk_c8f560_Vector& position) : field_10(0) { field_0 = position; }

    Unk_c8f560_Vector field_0;
    f32 field_10;
};

// What a path is made of.
struct Unk_23df3d0_Arg {
    const Unk_c8f560_Vector* field_0;  // the points
    s32 field_8;                       // their count
    u32 field_c;                       // 0: straight pieces, 1: a curve
    bool field_10;                     // whether it closes
};

class Unk_23df3d0 {
public:
    explicit Unk_23df3d0(u64 allocator);
    virtual ~Unk_23df3d0();

    void Unk_c8eab0(const Unk_23df3d0_Arg& arg);
    void Unk_Reset() {
        field_88 = false;
        field_8.clear();
        field_40 = Unk_c8f560();
        field_60 = Unk_c8f560();
        field_80 = 0;
        field_84 = 0;
    }

    std::vector<Unk_c8f560, Unk_2771620_Allocator<Unk_c8f560>> field_8;
    Unk_c8f560 field_40;  // the point before the first
    Unk_c8f560 field_60;  // the point after the last
    f32 field_80;         // the length
    u32 field_84;
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23df3d0, field_88, 0x88);
PKMN_SIZE_ASSERT(Unk_23df3d0, 0x90);

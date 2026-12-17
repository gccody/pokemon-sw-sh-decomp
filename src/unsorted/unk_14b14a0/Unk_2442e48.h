#pragma once
// A class with nothing in its vtable but its destructor (vtable
// 0x7102442e48): three holders (Unk_236d618). Its destructor is its key
// function (Unk_14b8960.cpp). Four classes are on it and on gflib3's other
// reference-counted object (Unk_14b9710.cpp; a fourth, vtable 0x71023c6628,
// made by 0x7100a7a830): their constructors call its constructor, out of
// line. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_236d3d8.h"

class Unk_2442e48 {
public:
    explicit Unk_2442e48(Unk_239a418_Allocator* allocator);
    virtual ~Unk_2442e48();

    Unk_239a418_Allocator* field_8;
    Unk_236d618 field_10;
    Unk_236d618 field_120;
    Unk_236d618 field_230;
    u64 field_340;
    u32 field_348;
    u64 field_350;
    u32 field_358;
    u64 field_360;
};
// The holders are 16-byte aligned: a class on this one puts its next base in
// the tail padding, at +0x368.
static_assert(sizeof(Unk_2442e48) == 0x370, "Unk_2442e48");
PKMN_OFFSET_ASSERT(Unk_2442e48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2442e48, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2442e48, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_2442e48, field_360, 0x360);

#pragma once
// What a battle that is made whole is set up with (vtable 0x71023cf2f8, 0x378 bytes): the
// settings all have (Unk_23cf2b8.h), the rules it's held by, and the lists it may be given.
// Placeholder names: rename once the class is known.
#include "unsorted/Unk_136af10.h"
#include "unsorted/unk_b2b110/Unk_23cf2b8.h"

struct Unk_23d2148_268;
struct Unk_23d2148_270;

class Unk_23cf2f8 : public Unk_23cf2b8 {
public:
    Unk_23cf2f8() { field_8 = 17; }
    ~Unk_23cf2f8() override {}

    bool field_2c6 = false;
    s32 field_2c8 = 0;
    bool field_2cc = false;
    s32 field_2d0 = 0;
    alignas(8) Unk_b6f8c0 field_2d8;
    Unk_23d2148_268* field_368 = nullptr;
    Unk_23d2148_270* field_370 = nullptr;
};
PKMN_OFFSET_ASSERT(Unk_23cf2f8, field_2d8, 0x2d8);
PKMN_SIZE_ASSERT(Unk_23cf2f8, 0x378);

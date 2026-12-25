#pragma once
// A packet of the battle's net exchanges. Placeholder names: rename once the
// class is known.
#include <types.h>

// A packet (vtable 0x71023b7ea8): a header of four 16-bit fields at +0x8
// (the last 0x33 when it's reset, 0x7100892380), the body's size among them
// (+0xc), then the body. src/unsorted/virtual/Unk_8923e0.cpp declares it
// without its fields.
class Unk_23b7ea8 {
public:
    Unk_23b7ea8();
    // 0x7100892390 (src/unsorted/Unk_892390.cpp).
    Unk_23b7ea8(const Unk_23b7ea8& other);
    virtual ~Unk_23b7ea8();

    u16 field_8;
    u16 field_a;
    u16 field_c;  // the body's size
    u16 field_e;
    u8 field_10[0x2718];
};
PKMN_SIZE_ASSERT(Unk_23b7ea8, 0x2728);
PKMN_OFFSET_ASSERT(Unk_23b7ea8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23b7ea8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_23b7ea8, field_10, 0x10);

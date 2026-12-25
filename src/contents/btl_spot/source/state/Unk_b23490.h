#pragma once
// The battle spot's "StateBtlSpotRankMatchAnimation" (made in src/contents/btl_spot/source/state/
// Unk_acc0e0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"

// A state (vtable 0x71023ce310), 0x170 bytes: values, then flags, each with
// a value after it the constructor leaves alone.
// claims Unk_23ce300
class Unk_23ce300 : public Unk_23c93a0 {
public:
    // 0x7100acc480
    Unk_23ce300(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68)
        : Unk_23c93a0(field_60, field_68),
          field_88(0),
          field_90(0),
          field_98(0),
          field_9c(0),
          field_a0(0),
          field_a8(0),
          field_b0(false),
          field_b8(false),
          field_c8(false),
          field_140(false),
          field_154(false),
          field_168(false) {}
    ~Unk_23ce300() override;
    void vf7() override;  // 0x7100b23490
    u32 vf8() override;
    void vf9() override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u32 field_98;
    u8 field_9c;
    u64 field_a0;
    u64 field_a8;
    bool field_b0;
    u8 _b1[0x7];
    bool field_b8;
    u8 _b9[0xf];
    bool field_c8;
    u8 _c9[0x77];
    bool field_140;
    u8 _141[0x13];
    bool field_154;
    u8 _155[0x13];
    bool field_168;
};
PKMN_OFFSET_ASSERT(Unk_23ce300, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_168, 0x168);
PKMN_SIZE_ASSERT(Unk_23ce300, 0x170);

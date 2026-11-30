#pragma once
// A state of the battle spot (vtable 0x71023cd558, its constructor
// 0x7100afc030, its vf7 and vf8 0x7100afc1e0 and 0x7100afc4c0, one TU), made
// by 0x7100acc840 (src/contents/btl_spot/source/state/Unk_b06cf0.cpp): a class
// on Unk_23c93a0, 0xf0 bytes. The fields are what its constructor sets and
// its destructor (0x7100b008e0) releases. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"

// claims Unk_23cd558
class Unk_23cd558 : public Unk_23c93a0 {
public:
    // 0x7100afc030 (out of line, with its vf7 and vf8)
    Unk_23cd558(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23cd558() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    u32 field_90;
    // Flags, each with a value after it the constructor leaves alone.
    bool field_94;
    u64 field_98;
    bool field_a0;
    u64 field_a8;
    bool field_b0;
    u64 field_b8;
    // Picked from a table by a random number.
    u32 field_c0;
    u16 field_c4;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u16 field_e8;
    bool field_ea;
};
PKMN_OFFSET_ASSERT(Unk_23cd558, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23cd558, field_ea, 0xea);
PKMN_SIZE_ASSERT(Unk_23cd558, 0xf0);

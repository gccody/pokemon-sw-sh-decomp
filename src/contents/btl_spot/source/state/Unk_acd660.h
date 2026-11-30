#pragma once
// A state of the battle spot (vtable 0x71023cd398, its constructor
// 0x7100af7020, its vf7 and vf8 0x7100af7180 and 0x7100af7460, one TU), made
// by 0x7100acd660 (src/contents/btl_spot/source/state/Unk_acd660.cpp): a class
// on Unk_23c93a0, 0xd0 bytes. The fields are what its constructor sets and
// its destructor (0x7100afa220) releases. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"

// claims Unk_23cd398
class Unk_23cd398 : public Unk_23c93a0 {
public:
    // 0x7100af7020 (out of line, with its vf7 and vf8)
    Unk_23cd398(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23cd398() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 field_88;
    bool field_8c;
    u32 field_90;
    bool field_94;
    bool field_95;
    u8 _96[0x2];
    bool field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    bool field_c0;
    Unk_239a418_Ref<Unk_239a418> field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23cd398, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cd398, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23cd398, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23cd398, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cd398, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cd398, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23cd398, field_c8, 0xc8);
PKMN_SIZE_ASSERT(Unk_23cd398, 0xd0);

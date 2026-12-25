#pragma once
// The battle spot's "StateBtlSpotRankMatchPrepareMatching" (made in src/contents/btl_spot/source/
// state/Unk_acc0e0.cpp). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"

// A state (vtable 0x71023ce580), 0xa8 bytes.
// claims Unk_23ce570
class Unk_23ce570 : public Unk_23c93a0 {
public:
    // 0x7100acc700
    Unk_23ce570(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68)
        : Unk_23c93a0(field_60, field_68), field_88(), field_90(), field_98(0), field_9c(false) {}
    ~Unk_23ce570() override;
    void vf7() override;  // 0x7100b292c0
    u32 vf8() override;
    void vf9() override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u32 field_98;
    bool field_9c;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23ce570, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce570, field_9c, 0x9c);
PKMN_SIZE_ASSERT(Unk_23ce570, 0xa8);

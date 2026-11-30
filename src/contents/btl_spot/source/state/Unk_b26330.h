#pragma once
// The battle spot's "StateBtlSpotCasualMatchEntrance" state, Unk_23ce3d0
// (vtable 0x71023ce3e0), on Unk_23c93a0 (src/contents/btl_spot/source/state/
// Unk_b182f0.h): 0xc0 bytes, its constructor 0x7100acba00 (src/contents/
// btl_spot/source/state/Unk_acb8e0.cpp, which declares it as that
// constructor sees it). Its vf7 (src/contents/btl_spot/source/state/
// Unk_b253f0.cpp) takes two references from the app (+0xa8, +0xb0), its
// destructor (Unk_b26330.cpp) drops them, and the callables its vf8 makes
// (Unk_b265d0.cpp) set its values. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"

class Unk_23ce3d0 : public Unk_23c93a0 {
public:
    Unk_23ce3d0(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23ce3d0() override;
    void vf7() override;  // 0x7100b253f0
    u32 vf8() override;   // 0x7100b25580
    void vf9() override;  // 0x7100b25570

    u32 field_88;
    // The next state, and the flag that says there's one: the callables set
    // them.
    bool field_8c;
    u32 field_90;
    // Two values, each after the flag that says it's set: what the saved
    // block's entry is checked against.
    bool field_94;
    u32 field_98;
    bool field_9c;
    u32 field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    bool field_b8;
    // Which of the saved block's two entries is this state's (set: the first).
    bool field_b9;
};
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_b9, 0xb9);
PKMN_SIZE_ASSERT(Unk_23ce3d0, 0xc0);

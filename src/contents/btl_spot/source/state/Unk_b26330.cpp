// Scope: common
//
// The destructor of the battle spot's "StateBtlSpotCasualMatchEntrance"
// state, Unk_23ce3d0 (vtable 0x71023ce3e0), its key function: its vtable and
// the destructors' thunks are emitted in this TU. It drops the two references
// its vf7 (src/contents/btl_spot/source/state/Unk_b253f0.cpp) takes from the
// app. Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"

// On Unk_23c93a0 (src/contents/btl_spot/source/state/Unk_b182f0.h): 0xc0
// bytes, its constructor 0x7100acba00 (src/contents/btl_spot/source/state/
// Unk_acb8e0.cpp).
class Unk_23ce3d0 : public Unk_23c93a0 {
public:
    Unk_23ce3d0(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23ce3d0() override;
    void vf7() override;  // 0x7100b253f0
    u32 vf8() override;   // 0x7100b25580
    void vf9() override;  // 0x7100b25570

    u32 field_88;
    bool field_8c;
    u32 field_90;
    bool field_94;
    u32 field_98;
    bool field_9c;
    u64 field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ce3d0, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_23ce3d0, 0xc0);

// 0x7100b26330 (D2), 0x7100b263a0 (D0), thunks 0x7100b26410/0x7100b26480
// (+0x48) and 0x7100b264f0/0x7100b26560 (+0x50)
Unk_23ce3d0::~Unk_23ce3d0() {}

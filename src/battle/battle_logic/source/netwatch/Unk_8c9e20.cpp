// Scope: common
// The exchanges of a net battle, and the peer they go to. Placeholder names:
// rename once the class is known.
#include <types.h>
#include <memory>

#include "battle/battle_logic/source/netwatch/Unk_8a7910.h"
#include "unsorted/Unk_23f4660.h"

using Unk_8c9e20_Ptr = std::unique_ptr<Unk_8a7ab0_Handle, Unk_23f4660_Deleter>;

struct Unk_8c9e20_Self {
    // 0x71008c9e20
    explicit Unk_8c9e20_Self(Unk_239a418_Ref2<Unk_23b7ee8> peer);

    Unk_8c9e20_Ptr field_0;
    Unk_8c9e20_Ptr field_20;
    Unk_8c9e20_Ptr field_40;
    Unk_8c9e20_Ptr field_60;
    Unk_8c9e20_Ptr field_80;
    Unk_239a418_Ref2<Unk_23b7ee8> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_8c9e20_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8c9e20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8c9e20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8c9e20_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8c9e20_Self, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_8c9e20_Self, 0xa8);

Unk_8c9e20_Self::Unk_8c9e20_Self(Unk_239a418_Ref2<Unk_23b7ee8> peer) {
    field_0 = nullptr;
    field_20 = nullptr;
    field_40 = nullptr;
    field_60 = nullptr;
    field_80 = nullptr;
    field_a0 = peer;
}

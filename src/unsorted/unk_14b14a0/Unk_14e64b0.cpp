// Scope: common
//
// Two UI nodes, a grid (0x71014fc8f0 makes it) and a list (0x71014fdd90), are given one of their
// children, which they hold by a reference. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

class Unk_2445c20 : public Unk_2444570 {};

struct Unk_14e64b0_Self {
    u8 _0[0x3b8];
    Unk_239a418_Ref<Unk_2445c20> field_3b8;
};
PKMN_OFFSET_ASSERT(Unk_14e64b0_Self, field_3b8, 0x3b8);

struct Unk_14ee7d0_Self {
    u8 _0[0x720];
    Unk_239a418_Ref<Unk_2445c20> field_720;
};
PKMN_OFFSET_ASSERT(Unk_14ee7d0_Self, field_720, 0x720);

// 0x71014e64b0
void Unk_14e64b0(void* self, Unk_239a418_Ref<Unk_2445c20> child) {
    static_cast<Unk_14e64b0_Self*>(self)->field_3b8 = child;
}

// 0x71014ee7d0
void Unk_14ee7d0(void* self, Unk_239a418_Ref<Unk_2445c20> child) {
    static_cast<Unk_14ee7d0_Self*>(self)->field_720 = child;
}

// Scope: common
#include <types.h>
#include "gflnet3/src/p2p/sync/ping/Unk_6c2200.h"

struct Unk_6b1630_Pair {
    u32 field_0;
    u32 field_4;
};

// One of six: a value, and maybe two more.
struct Unk_6b1630_Entry {
    u32 field_0;
    Unk_6c2200_Optional<Unk_6b1630_Pair> field_4;
};
PKMN_SIZE_ASSERT(Unk_6b1630_Entry, 0x10);

struct Unk_6b1630_Key {
    u64 field_0;
    u64 field_8;
};

struct Unk_6b1630_State {
    Unk_6b1630_Key field_0;
    Unk_6c2200_Optional<Unk_6b1630_Entry> field_10[6];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_6b1630_State, field_88, 0x88);

struct Unk_6b1630_Self {
    u8 _0[0x1f0];
    Unk_6b1630_State field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_6b1630_Self, field_1f0, 0x1f0);

// Copies a state.
// 0x71006b1630
void Unk_6b1630(void* a0, void* a1) {
    static_cast<Unk_6b1630_Self*>(a0)->field_1f0 = *static_cast<const Unk_6b1630_State*>(a1);
}

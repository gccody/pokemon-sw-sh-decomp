// Scope: common
//
// The players of a network session: whether all of them are ready.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/net_request/Unk_1061830.h"

struct Unk_1052ca0_Player {
    u8 _0[0x106];
    u8 field_106;
};
PKMN_OFFSET_ASSERT(Unk_1052ca0_Player, field_106, 0x106);
struct Unk_1052ca0_Entry {
    u64 field_0;
    const Unk_1052ca0_Player* field_8;
};
struct Unk_1052ca0_Return {
    Unk_1052ca0_Return(const Unk_1052ca0_Return&);
    const Unk_1052ca0_Entry* field_0;
};
Unk_1052ca0_Return Unk_1052ca0(void*, u64);
extern void* Unk_27f0358;

// Whether all players of the session are ready.
// 0x7100fbca50
bool Unk_fbca50() {
    Unk_10786c0_Optional<Unk_1061830_Peers> peers = Unk_1061830(Unk_27d1048);
    if (peers.m_engaged) {
        const Unk_1061830_Peers list = peers.m_value;
        for (const u64& peer : list) {
            Unk_1052ca0_Return entry = Unk_1052ca0(Unk_27f0358, peer);
            if (entry.field_0 != nullptr && !(entry.field_0->field_8->field_106 & 8)) {
                return false;
            }
        }
    }
    return true;
}

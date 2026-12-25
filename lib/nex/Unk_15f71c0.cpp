// Scope: common
// NEX 4.6.8: a list of what an object's entries have at +0x18 (one more than
// its count: the first isn't counted, likely).
#include <vector>
#include <nn/nex/qVector.h>
#include "types.h"

struct Unk_15f71c0_Entry {
    u8 _0[0x18];
    u64 field_18;
    u64 GetField18() const { return field_18; }
};
PKMN_OFFSET_ASSERT(Unk_15f71c0_Entry, field_18, 0x18);
struct Unk_15f71c0_Self {
    u8 _0[0xe0];
    Unk_15f71c0_Entry** field_e0;
    u8 _e8[0x98];
    u16 field_180;
};
PKMN_OFFSET_ASSERT(Unk_15f71c0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15f71c0_Self, field_180, 0x180);

// 0x71015f71c0
void Unk_15f71c0(Unk_15f71c0_Self* self, nn::nex::qVector<u64>* out) {
    out->clear();
    for (size_t i = 0; i <= self->field_180; i++) {
        out->push_back(self->field_e0[i]->GetField18());
    }
}

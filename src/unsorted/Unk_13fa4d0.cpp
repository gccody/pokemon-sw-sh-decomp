// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_13bd600_Owner {
    u64 _0[0x98];
    Unk_2771620_Map<u64, Unk_239a418_Ref<Unk_239a418>> field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_13bd600_Owner, field_4c0, 0x4c0);
// 0x71013fa4d0
Unk_239a418_Ref<Unk_239a418> Unk_13fa4d0(Unk_13bd600_Owner* self, const u64& key) {
    auto it = self->field_4c0.find(key);
    if (it == self->field_4c0.end())
        return Unk_239a418_Ref<Unk_239a418>();
    return it->second;
}

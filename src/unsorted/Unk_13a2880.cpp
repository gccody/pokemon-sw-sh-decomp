// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_13a2880_Self {
    u64 _0[0x10];
    Unk_2771620_Map<u64, u64> field_80;
    u64 _d8[4];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_13a2880_Self, field_f8, 0xf8);
// 0x71013a2880
u64* Unk_13a2880(Unk_13a2880_Self* self, const u64& key) {
    auto it = self->field_80.find(key);
    if (it != self->field_80.end())
        return &it->second;
    return &self->field_f8;
}

// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_135a9a0_Self {
    u64 _0[0x142];
    Unk_2771620_Map<u64, u64>* field_a10;
};
// 0x710135a9a0
bool Unk_135a9a0(Unk_135a9a0_Self* self, const u64& key) {
    return self->field_a10->find(key) != self->field_a10->end();
}

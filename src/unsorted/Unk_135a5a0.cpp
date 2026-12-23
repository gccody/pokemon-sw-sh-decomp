// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_135a5a0_Self {
    u32 Get(u64 key) const {
        if (key == 0xcbf29ce484222645)
            return 0;
        auto it = field_a10->find(key);
        return it != field_a10->end() ? it->second : 0;
    }
    void Set(u64 key, u32 value) {
        if (key == 0xcbf29ce484222645)
            return;
        auto it = field_a10->find(key);
        if (it != field_a10->end())
            it->second = value;
    }

    u64 _0[0x142];
    Unk_2771620_Map<u64, u32>* field_a10;
};
PKMN_OFFSET_ASSERT(Unk_135a5a0_Self, field_a10, 0xa10);

// 0x710135a5a0
void Unk_135a5a0(Unk_135a5a0_Self* self, u64 key, u32 n) {
    self->Set(key, self->Get(key) + n);
}

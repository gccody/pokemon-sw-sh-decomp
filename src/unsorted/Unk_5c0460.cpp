// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_5c0460_Value {
    u64 _0[3];
    void* field_18;
};
struct Unk_5c0460_Self {
    u64 field_0;
    Unk_2771620_Map<u64, Unk_5c0460_Value> field_8;
};
// 0x71005c0460
void* Unk_5c0460(void* a0, void* a1) {
    const Unk_5c0460_Self* self = static_cast<const Unk_5c0460_Self*>(a0);
    const u64& key = *static_cast<const u64*>(a1);
    auto it = self->field_8.find(key);
    if (it == self->field_8.end())
        return nullptr;
    return it->second.field_18;
}

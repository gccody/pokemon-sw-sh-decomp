// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_675600_Self {
    Unk_2771620_Map<u32, u32> field_0;
    u64 _58[0x17];
    nn::os::MutexType field_110;
};
PKMN_OFFSET_ASSERT(Unk_675600_Self, field_110, 0x110);
// 0x7100675600
u32 Unk_675600(Unk_675600_Self* self, u32 key) {
    nn::os::LockMutex(&self->field_110);
    auto it = self->field_0.find(key);
    u32 v = it != self->field_0.end() ? it->second : 0;
    nn::os::UnlockMutex(&self->field_110);
    return v;
}

// Scope: common
#include <nn/os.h>
#include <types.h>
#include <unordered_map>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_5f9930_Self {
    u64 _0[0x26];
    Unk_2771620_Map<u64, Unk_239a418_Ref<Unk_239a418>> field_130;
};
// 0x71005f9930
Unk_239a418_Ref<Unk_239a418> Unk_5f9930(Unk_5f9930_Self* self, u64 key) {
    auto it = self->field_130.find(key);
    if (it == self->field_130.end())
        return Unk_239a418_Ref<Unk_239a418>();
    return it->second;
}

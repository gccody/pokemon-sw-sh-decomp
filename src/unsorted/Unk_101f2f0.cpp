// Scope: common
#include <types.h>
#include <algorithm>
#include <string>
#include <vector>

#include "unsorted/Unk_2771620.h"
struct Unk_1020db0 {
    u64 field_0;
    u64 field_8[4];
};
struct Unk_101f2f0_Is {
    const u64& key;
    bool operator()(const Unk_1020db0& item) const { return item.field_0 == key; }
};
struct Unk_101f2f0_Self {
    u64 _0[0x85];
    std::vector<Unk_1020db0, Unk_2771620_Allocator<Unk_1020db0>>* field_428;
};
PKMN_OFFSET_ASSERT(Unk_101f2f0_Self, field_428, 0x428);
struct Unk_101f2f0_Message {
    u64 _0[3];
    std::string* field_18;
};

// 0x710101f2f0
void Unk_101f2f0(void* a0, void* a1, u64 a2) {
    Unk_101f2f0_Self* self = static_cast<Unk_101f2f0_Self*>(a0);
    Unk_101f2f0_Message* p1 = static_cast<Unk_101f2f0_Message*>(a1);
    Unk_1020db0 item{};
    item = *reinterpret_cast<const Unk_1020db0*>(p1->field_18->data());
    item.field_0 = a2;
    auto& items = *self->field_428;
    auto it = std::find_if(items.begin(), items.end(), Unk_101f2f0_Is{a2});
    if (it != items.end()) {
        *it = item;
    } else {
        items.push_back(item);
    }
}

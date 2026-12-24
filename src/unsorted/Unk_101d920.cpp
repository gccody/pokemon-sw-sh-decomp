// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_101d920_Item {
    u64 field_0;
    u32 field_8;
    u32 field_c;
};
struct Unk_101d920_Is {
    const u64& key;
    bool operator()(const Unk_101d920_Item& item) const { return item.field_0 == key; }
};
struct Unk_101d920_Self {
    u64 _0[0x89];
    std::vector<Unk_101d920_Item>* field_448;
};
PKMN_OFFSET_ASSERT(Unk_101d920_Self, field_448, 0x448);
struct Unk_101d920_Keys {
    u64 field_0[4];
};

// 0x710101d920
bool Unk_101d920(void* a0, void* a1) {
    Unk_101d920_Self* self = static_cast<Unk_101d920_Self*>(a0);
    const Unk_101d920_Keys* keys = static_cast<const Unk_101d920_Keys*>(a1);
    for (u64 key : keys->field_0) {
        if (key == 0) {
            continue;
        }
        auto& items = *self->field_448;
        auto it = std::find_if(items.begin(), items.end(),
                               [&](const Unk_101d920_Item& item) { return item.field_0 == key; });
        if (it == items.end() || it->field_c != 1) {
            return false;
        }
    }
    return true;
}

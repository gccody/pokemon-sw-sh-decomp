// Scope: common
#include <types.h>
#include <algorithm>
#include <cstring>
#include <string>
#include <vector>
#include "unsorted/Unk_2771620.h"
struct Unk_fefa30 {
    Unk_fefa30() { std::memset(field_c, 0xff, sizeof(field_c)); }
    u64 field_0 = 0;
    u32 field_8 = 0;
    u8 field_c[0x18];
};
static_assert(sizeof(Unk_fefa30) == 0x28, "Unk_fefa30");
typedef std::vector<Unk_fefa30, Unk_2771620_Allocator<Unk_fefa30>> Unk_feec80_Items;
struct Unk_feec80_Message {
    u8 _0[0x18];
    std::string* field_18;
};
PKMN_OFFSET_ASSERT(Unk_feec80_Message, field_18, 0x18);
struct Unk_feec80_Self {
    u8 _0[0x98];
    Unk_feec80_Items* field_98;
};
PKMN_OFFSET_ASSERT(Unk_feec80_Self, field_98, 0x98);

// 0x7100feec80
void Unk_feec80(void* a0, void* a1, u64 key) {
    Unk_feec80_Self* self = static_cast<Unk_feec80_Self*>(a0);
    Unk_feec80_Message* message = static_cast<Unk_feec80_Message*>(a1);
    Unk_fefa30 item;
    std::memcpy(&item, message->field_18->data(), sizeof(item));
    item.field_0 = key;
    Unk_feec80_Items& items = *self->field_98;
    auto it = std::find_if(items.begin(), items.end(),
                           [&](const Unk_fefa30& other) { return other.field_0 == key; });
    if (it != items.end())
        *it = item;
    else
        items.push_back(item);
}

// Scope: common
// Replaces a byte in the list an ID has, and passes on the highest one left.
// Written from the executable. Placeholder names.
#include "wwise/src/Unk_KeyArray.h"

struct Unk_3f9c50_Owner {
    u8 _0[0x50];
    void* field_50;
    u8 _58[0x18];
    u8 field_70[8];  // what the item points at
};
struct Unk_3f9c50_Data {
    void* field_0;
    u8 _8[8];
    Unk_GrowArray<s8> field_10;
};
struct Unk_3f9c50_Value {
    void* field_0;
    Unk_3f9c50_Data* field_8;
};
struct Unk_3f9c50_Self {
    void* field_0;
    Unk_KeyArray<u32, Unk_3f9c50_Value> field_8;
};
PKMN_OFFSET_ASSERT(Unk_3f9c50_Owner, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3f9c50_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f9c50_Self, field_8, 0x8);

u32 Unk_3fa680(void*, void*, u8);

// 0x71003f9c50
u32 Unk_3f9c50(Unk_3f9c50_Self* self, u32 id, u8 value, u8 old) {
    Unk_3f9c50_Value* found = self->field_8.Exists(id);
    if (found == nullptr)
        return 2;
    Unk_3f9c50_Data* data = found->field_8;
    Unk_GrowArray<s8>::Iterator it = data->field_10.Begin(), end = data->field_10.End();
    for (; it != end; ++it) {
        if (static_cast<u8>(*it) == old)
            break;
    }
    if (!(it != end)) return 2;
        *it = value;
        Unk_3f9c50_Owner* owner = data->field_0 != nullptr
                                      ? reinterpret_cast<Unk_3f9c50_Owner*>(static_cast<u8*>(data->field_0) - 0x70)
                                      : nullptr;
        void* target = owner->field_50;
        s8 highest = 0;
        for (Unk_GrowArray<s8>::Iterator other = data->field_10.Begin(); other != data->field_10.End(); ++other) {
            if (*other > highest)
                highest = *other;
        }
        Unk_3fa680(target, owner, highest);
        return 1;
}

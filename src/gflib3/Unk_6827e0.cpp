// Scope: common
// Two callables that take an object off its owner's list, each knowing it by a number. Placeholder
// names: rename once the classes are known.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"

// An object of the list.
class Unk_6827e0_Item : public Unk_239a418 {
public:
    u8 _60[0x70];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_6827e0_Item, field_d0, 0xd0);

struct Unk_6827e0_Owner {
    // Takes the objects off that `pred` picks.
    template <class P>
    void Unk_RemoveIf(const P& pred) {
        field_540.erase(std::remove_if(field_540.begin(), field_540.end(), pred), field_540.end());
    }

    u8 _0[0x540];
    std::vector<Unk_239a418_Ref<Unk_6827e0_Item>> field_540;
};
PKMN_OFFSET_ASSERT(Unk_6827e0_Owner, field_540, 0x540);

// What the callable captures: the number of the object to take off.
struct Unk_6827e0_Captures {
    u64 field_0;
};

// 0x71006827e0
void Unk_6827e0(void* a0, u64, void* a2) {
    const Unk_6827e0_Captures* self = static_cast<const Unk_6827e0_Captures*>(a0);
    static_cast<Unk_6827e0_Owner*>(a2)->Unk_RemoveIf(
        [&](const Unk_239a418_Ref<Unk_6827e0_Item>& item) {
            return item.m_ptr->field_d0 == self->field_0;
        });
}

// An object of the other list.
struct Unk_687870_Item : Unk_239a4c0_Base, Unk_239a458 {
    u8 _50[8];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_687870_Item, field_58, 0x58);

// 0x7100687870
void Unk_687870(void* a0, u64, void* a2) {
    const Unk_6827e0_Captures* self = static_cast<const Unk_6827e0_Captures*>(a0);
    auto& items = *static_cast<std::vector<Unk_239a418_Ref<Unk_687870_Item>>*>(a2);
    items.erase(std::remove_if(items.begin(), items.end(),
                               [&](const Unk_239a418_Ref<Unk_687870_Item>& item) {
                                   return item.m_ptr->field_58 == self->field_0;
                               }),
                items.end());
}

// Scope: common
// Maps of owned objects by hash: one map per kind. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include <memory>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

struct Unk_c7b200_Item {
    virtual ~Unk_c7b200_Item();
};

struct Unk_c7b200_Maps {
    u8 _0[0x48];
    Unk_2771620_Map<u64, std::unique_ptr<Unk_c7b200_Item, Unk_23f4660_Deleter>> field_48[1];
};
PKMN_OFFSET_ASSERT(Unk_c7b200_Maps, field_48, 0x48);
static_assert(sizeof(Unk_2771620_Map<u64, std::unique_ptr<Unk_c7b200_Item, Unk_23f4660_Deleter>>) ==
                  0x58,
              "Unk_c7b200_Maps::field_48");

// 0x7100c7b200
void Unk_c7b200(u64 a0, void* a1, u32 a2) {
    auto& map = reinterpret_cast<Unk_c7b200_Maps*>(a0)->field_48[static_cast<s32>(a2)];
    auto it = map.find(*static_cast<u64*>(a1));
    if (it != map.end())
        map.erase(it);
}

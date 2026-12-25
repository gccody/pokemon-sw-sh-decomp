// Scope: common
#include <types.h>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_6d6200_Item {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
PKMN_SIZE_ASSERT(Unk_6d6200_Item, 0x10);

struct Unk_6d6200_Self {
    ~Unk_6d6200_Self() { field_8.clear(); }

    u64 _0;
    std::vector<Unk_6d6200_Item, Unk_2771620_Allocator<Unk_6d6200_Item>> field_8;
};
// 0x71006d6200
void Unk_6d6200(void* a0) {
    static_cast<Unk_6d6200_Self*>(a0)->~Unk_6d6200_Self();
}

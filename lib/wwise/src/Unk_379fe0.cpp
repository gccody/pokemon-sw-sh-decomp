// Scope: common
#include <types.h>
#include "wwise/src/Unk_SortedArray.h"

namespace {
struct Unk_379fe0_Item {
    u64 key;
    u32 field_8;

    Unk_379fe0_Item() : field_8(0) {}
};
}

// 0x7100379fe0
void* Unk_379fe0(void* a0, u64 a1) {
    return static_cast<Unk_SortedKeyArray<u64, Unk_379fe0_Item>*>(a0)->Set(a1);
}

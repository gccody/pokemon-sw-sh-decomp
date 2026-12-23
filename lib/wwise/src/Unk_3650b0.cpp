// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
namespace {
struct Unk_3650b0_Item {
    u32 key;
    u32 field_8;
};
}

// 0x71003650b0
void* Unk_3650b0(void* a0, u32 a1) {
    return static_cast<Unk_SortedKeyArray<u32, Unk_3650b0_Item, Unk_KeyIsMember<u32, Unk_3650b0_Item>, Unk_PoolDefault, 1>*>(a0)->Set(a1);
}

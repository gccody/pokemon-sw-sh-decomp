// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
namespace {
struct Unk_391c10_Item {
    u64 key;
    u32 field_8;
};
}

// 0x7100391c10
void* Unk_391c10(void* a0, u64 a1) {
    return static_cast<Unk_SortedKeyArray<u64, Unk_391c10_Item, Unk_KeyIsMember<u64, Unk_391c10_Item>, Unk_PoolDefault, 1>*>(a0)->Set(a1);
}

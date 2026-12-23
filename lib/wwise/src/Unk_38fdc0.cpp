// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_38fdc0_GetKey {
    static u32& Get(u32& item) { return item; }
};
}

// 0x710038fdc0
void* Unk_38fdc0(void* a0, u32 a1) {
    return static_cast<Unk_SortedKeyArray<u32, u32, Unk_38fdc0_GetKey>*>(a0)->Set(a1);
}

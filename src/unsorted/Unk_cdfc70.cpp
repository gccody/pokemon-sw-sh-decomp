// Scope: common
#include <types.h>
#include <algorithm>

#include "gflib3/Unk_Random128.h"

struct Unk_cdfc70_Item {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};
// 0x7100cdfc70
s32 Unk_cdfc70(void*, const Unk_cdfc70_Item* a1) {
    u32 value = Unk_RandomIn(0u, 99u);
    u32 sum = 0;
    for (s32 i = 0; i < 10; ++i) {
        sum += a1[i].field_0;
        if (value < sum) {
            return i;
        }
    }
    return -1;
}

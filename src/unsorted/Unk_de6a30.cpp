// Scope: common
#include <types.h>
#include <algorithm>

#include "gflib3/Unk_Random128.h"

// 0x7100de6a30
void Unk_de6a30(void*, void* a1, u32 a2_) {
    u16* p = static_cast<u16*>(a1);
    s32 a2 = a2_;
    for (s32 i = 0; i < static_cast<s32>(a2); ++i) {
        s32 j = Unk_RandomBelow(a2);
        if (i != j) {
            u16 v = p[i];
            p[i] = p[j];
            p[j] = v;
        }
    }
}

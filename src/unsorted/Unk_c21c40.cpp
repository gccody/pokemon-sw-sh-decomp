// Scope: common
#include <types.h>

struct Unk_c21c40_Names {
    u64 field_0;
    u64 field_8[16];
};

// 0x7100c21c40
bool Unk_c21c40(const Unk_c21c40_Names* a0, const Unk_c21c40_Names* a1) {
    for (u32 i = 0; i < 16; ++i) {
        if (a0->field_8[i] != a1->field_8[i]) {
            return false;
        }
    }
    return true;
}

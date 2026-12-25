// Scope: common
// Whether any of 0x7100839560's flags is set (two objects, 22 kinds).
#include <types.h>

// 0x71008393f0
bool Unk_8393f0(void* a0) {
    const bool* flags = static_cast<const bool*>(a0);
    for (u32 i = 0; i < 44; ++i) {
        if (flags[i])
            return true;
    }
    return false;
}

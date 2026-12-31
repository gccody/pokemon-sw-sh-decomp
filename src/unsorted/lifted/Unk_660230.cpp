// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x7100660230
u32 Unk_660230(u64 a0) {
    if (a0 == 0) {
        return 0xff;
    }
    u64 v0 = a0 | a0 << 1;
    u64 v1 = v0 | v0 << 2;
    u64 v2 = v1 | v1 << 4;
    u64 v3 = v2 | v2 << 8;
    u64 v4 = v3 | v3 << 0x10;
    u64 v5 = v4 | v4 << 0x20;
    u64 v6 = (v5 >> 1 & 0x5555555555555555) + (v5 & 0x5555555555555555);
    u64 v7 = (v6 >> 2 & 0x3333333333333333) + (v6 & 0x3333333333333333);
    u64 v8 = (v7 >> 4 & 0x707070707070707) + (v7 & 0x707070707070707);
    u64 v9 = (v8 >> 8 & 0xf000f000f000f) + (v8 & 0xf000f000f000f);
    u64 v10 = v9 >> 0x10 & 0x1f0000001f;
    u64 v11 = static_cast<u32>(v10 + (v9 & 0x1f0000001f));
    u64 v12 = v10 + (v9 & 0x1f0000001f);
    return 0x40 - (static_cast<u32>(v12 >> 0x20) + v11);
}

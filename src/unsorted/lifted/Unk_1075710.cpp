// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

// 0x7101075710
bool Unk_1075710(void* a0, void* a1, void* a2) {
    u64* p1_ = static_cast<u64*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u8 v0 = *p2_;
    if (v0 <= 0x1c) {
        if (v0 & 1) {
            u64 v1 = *p1_;
            u64 v2 = v1 >> 3;
            static_cast<u8*>(a0)[v2] |= 1 << (static_cast<u32>(v1) & 7);
        }
        u8 v3 = *p2_;
        u32 v4;
        if (!(v3 & 2)) {
            v4 = v3;
        } else {
            u64 v5 = *p1_;
            u64 v6 = v5 + 1 >> 3;
            static_cast<u8*>(a0)[v6] |= 1 << (static_cast<u32>(v5 + 1) & 7);
            u8 v7 = *p2_;
            v4 = v7;
        }
        u32 v8;
        if (!(v4 & 4)) {
            v8 = v4;
        } else {
            u64 v9 = *p1_;
            u64 v10 = v9 + 2 >> 3;
            static_cast<u8*>(a0)[v10] |= 1 << (static_cast<u32>(v9 + 2) & 7);
            u8 v11 = *p2_;
            v8 = v11;
        }
        u32 v12;
        if (!(v8 & 8)) {
            v12 = v8;
        } else {
            u64 v13 = *p1_;
            u64 v14 = v13 + 3 >> 3;
            static_cast<u8*>(a0)[v14] |= 1 << (static_cast<u32>(v13 + 3) & 7);
            u8 v15 = *p2_;
            v12 = v15;
        }
        u32 v16;
        if (!(v12 & 0x10)) {
            v16 = v12;
        } else {
            u64 v17 = *p1_;
            u64 v18 = v17 + 4 >> 3;
            static_cast<u8*>(a0)[v18] |= 1 << (static_cast<u32>(v17 + 4) & 7);
            u8 v19 = *p2_;
            v16 = v19;
        }
        if (!(v16 & 0x20)) {
            return true;
        }
        u64 v20 = *p1_;
        u64 v21 = v20 + 5 >> 3;
        static_cast<u8*>(a0)[v21] =
            static_cast<u8*>(a0)[v21] | 1 << (static_cast<u32>(v20 + 5) & 7);
        return true;
    }
    return false;
}

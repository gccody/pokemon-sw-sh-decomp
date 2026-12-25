// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_811d90_Self;
struct Unk_82a9e0;
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_812930(const Unk_811d90_Self*, u32, u32);
bool Unk_8128e0(const Unk_811d90_Self*, u32, u32);

// 0x7100853fc0
bool Unk_853fc0(void* a0, u32 a1, void* a2, bool a3) {
    u8* p2_ = static_cast<u8*>(a2);
    bool v5;
    if (a3) {
        u32 v0 = 0;
        bool v1 = false;
        do {
            u8 v2 = (v0 >> 3) + 1;
            bool v3;
            if (v2 < *p2_ && (1 << (v0 & 7) & p2_[v2]) != 0) {
                void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
                bool r1 = Unk_812930(static_cast<const Unk_811d90_Self*>(r0), a1, v0);
                v3 = (v1 | r1) != 0;
            } else {
                v3 = v1;
            }
            u32 v4 = v0 + 1;
            v0 = v4;
            v1 = v3;
        } while (v0 != 0x16);
        v5 = v1;
    } else {
        u32 v6 = 0;
        bool v7 = false;
        do {
            u8 v8 = (v6 >> 3) + 1;
            u8 v9 = *p2_;
            bool v10;
            if (v8 < v9 && (1 << (v6 & 7) & p2_[v8]) != 0) {
                void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
                bool r3 = Unk_8128e0(static_cast<const Unk_811d90_Self*>(r2), a1, v6);
                v10 = (v7 | r3) != 0;
            } else {
                v10 = v7;
            }
            u32 v11 = v6 + 1;
            v6 = v11;
            v7 = v10;
        } while (v6 != 0x16);
        v5 = v7;
    }
    return v5;
}

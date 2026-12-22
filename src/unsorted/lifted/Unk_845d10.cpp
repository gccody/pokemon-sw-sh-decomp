// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82a9b0;
struct Unk_82aa50;
void* Unk_82aa50_getField48(const Unk_82aa50*);
u64 Unk_82d0a0(void*, void*, u32, u8, u32);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);

// 0x7100845d10
u64 Unk_845d10(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5) {
    u32* p2_ = static_cast<u32*>(a2);
    *p2_ = 0;
    if (a4 != 0x207) {
        void* r0 = Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0));
        u64 r1 = Unk_82d0a0(r0, Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x207,
                            static_cast<u8>(a3), a5);
        static_cast<u64*>(a1)[*p2_] = r1;
        u32 v0 = *p2_;
        if (static_cast<u64*>(a1)[v0] != 0) {
            u32 v1 = v0 + 1;
            *p2_ = v1;
            if (v1 > 3) {
                return r1;
            }
        }
        if (a4 == 0x206) {
            void* r2 = Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0));
            u64 r3 = Unk_82d0a0(r2, Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x208,
                                static_cast<u8>(a3), a5);
            static_cast<u64*>(a1)[*p2_] = r3;
            u32 v2 = *p2_;
            if (static_cast<u64*>(a1)[v2] != 0) {
                *p2_ = v2 + 1;
                return r3;
            }
            return r3;
        }
    }
    void* r4 = Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0));
    u64 r5 = Unk_82d0a0(r4, Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x206,
                        static_cast<u8>(a3), a5);
    static_cast<u64*>(a1)[*p2_] = r5;
    u32 v3 = *p2_;
    if (static_cast<u64*>(a1)[v3] != 0) {
        u32 v4 = v3 + 1;
        *p2_ = v4;
        if (v4 > 3) {
            return r5;
        }
    }
    if (a4 != 0x208) {
        void* r6 = Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0));
        u64 r7 = Unk_82d0a0(r6, Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), 0x208,
                            static_cast<u8>(a3), a5);
        static_cast<u64*>(a1)[*p2_] = r7;
        u32 v5 = *p2_;
        if (static_cast<u64*>(a1)[v5] != 0) {
            *p2_ = v5 + 1;
            return r7;
        }
        return r7;
    }
    return r5;
}

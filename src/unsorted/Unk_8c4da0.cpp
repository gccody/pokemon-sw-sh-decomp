// Scope: common
#include <types.h>
struct Unk_7efe00;
struct Unk_7ee6b0;
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u32 Unk_7f00f0(const Unk_7ee6b0*, u8);
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_8c1f00;
struct Unk_8c1f20;
u32 Unk_8c2270(void*, u32);
void* Unk_7ed1b0(const Unk_7ecc90_Con*, u32);
void* Unk_8c1f20_call(const Unk_8c1f20*);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
u8 Unk_7cbf20(const Unk_7c2d80_Main*, u8);
void* Unk_8c1f00_getField58(const Unk_8c1f00*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
bool Unk_7ef2b0_call(void*);

// 0x71008c4da0
u64 Unk_8c4da0(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    u32 r0 = Unk_8c2270(a0, *p1_);
    void* r1 = Unk_7ed1b0(
        static_cast<const Unk_7ecc90_Con*>(Unk_8c1f20_call(static_cast<const Unk_8c1f20*>(a0))),
        static_cast<u8>(r0));
    u32 v0 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r1));
    u32 v1 = Unk_7cbf20(static_cast<const Unk_7c2d80_Main*>(
                            Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0))),
                        static_cast<u8>(r0));
    for (u32 v2 = v1; v2 < v0; ++v2) {
        void* r2 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r1), static_cast<u8>(v2));
        if (Unk_7ef2b0_call(r2))
            continue;
        u8 v3 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(r2));
        for (u32 v4 = 0; v4 < v3; ++v4) {
            if (static_cast<u8>(Unk_7f00f0(static_cast<const Unk_7ee6b0*>(r2), v4)) != 0)
                return 1;
        }
    }
    return 0;
}

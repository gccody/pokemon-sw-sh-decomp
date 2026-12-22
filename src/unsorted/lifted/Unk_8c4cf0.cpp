// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
s32 Unk_7f0bb0(const Unk_7ee6b0*);
u32 Unk_7f0b30(void*);
void* Unk_8c20a0(void*, u32);

// 0x71008c4cf0
u64 Unk_8c4cf0(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    u32 r0 = Unk_8c2270(a0, *p1_);
    void* r1 = Unk_7ed1b0(
        static_cast<const Unk_7ecc90_Con*>(Unk_8c1f20_call(static_cast<const Unk_8c1f20*>(a0))),
        static_cast<u8>(r0));
    u32 v0 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r1));
    u32 v1 = Unk_7cbf20(static_cast<const Unk_7c2d80_Main*>(
                            Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0))),
                        static_cast<u8>(r0));
    if (v1 < v0) {
        u32 v2 = v1;
        do {
            void* r2 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r1), static_cast<u8>(v2));
            bool r3 = Unk_7ef2b0_call(r2);
            if (!r3 && Unk_7f0bb0(static_cast<const Unk_7ee6b0*>(r2)) < 0x64000) {
                return 1;
            }
            u32 v3 = v2 + 1;
            v2 = v3;
        } while (v2 < v0);
    }
    return 0;
}

// 0x71008c5b20
bool Unk_8c5b20(void* a0, void* a1) {
    u32* p1_ = static_cast<u32*>(a1);
    return Unk_7f0b30(Unk_8c20a0(a0, *p1_)) != 0x19;
}

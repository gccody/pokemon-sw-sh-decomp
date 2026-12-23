// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f24b0;
struct Unk_7f8cf0;
struct Unk_7f98e0_Arg;
struct Unk_819600_Self;
struct Unk_8879e0_S0 {
    u64 _0[0x1];
};
struct Unk_8879e0_S1 {
    u64 _0[0x1];
};
struct Unk_8879e0_S2 {
    u64 _0[0x1];
};
void Unk_7f8cf0_set(Unk_7f8cf0*, u32, u8);
u8 Unk_81bf40(const Unk_819600_Self*, u8);
u8 Unk_81c1b0(const Unk_819600_Self*, const Unk_7f98e0_Arg*, void*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
u16 Unk_7f24b0_getField78(const Unk_7f24b0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u64 Unk_7f7690(u32);

// 0x71008879e0
bool Unk_8879e0(void* a0, u32 a1, void* a2) {
    u8* p2_ = static_cast<u8*>(a2);
    Unk_8879e0_S0 l0;
    Unk_7f8cf0_set(reinterpret_cast<Unk_7f8cf0*>(&l0), 3,
                   Unk_81bf40(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(a1)));
    Unk_8879e0_S1 l1;
    u8 r0 = Unk_81c1b0(static_cast<const Unk_819600_Self*>(a0),
                       reinterpret_cast<const Unk_7f98e0_Arg*>(&l0), &l1);
    if (static_cast<bool>(r0)) {
        u64 v0 = r0;
        u32 v1 = 0;
        u8 v2 = 0;
        Unk_8879e0_S2 l2;
        do {
            void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0),
                                  *(reinterpret_cast<u8*>(&l1) + static_cast<u64>(v1)));
            bool r2 = Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r1), 8);
            if (r2 &&
                static_cast<bool>(Unk_7f24b0_getField78(static_cast<const Unk_7f24b0*>(r1)))) {
                reinterpret_cast<u8*>(&l2)[v2++] =
                    Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
            }
            u32 v4 = v1 + 1;
            v1 = v4;
        } while (v1 != static_cast<u32>(v0));
        if (v2 != 0) {
            *p2_ = reinterpret_cast<u8*>(&l2)[static_cast<u8>(Unk_7f7690(v2))];
            return true;
        }
    }
    return false;
}

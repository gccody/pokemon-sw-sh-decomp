// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7c2d80_Main;
struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_82a9b0;
struct Unk_83cce0_S0 {
    u8 _0[0x8];
};
void* Unk_82ac20(const Unk_23acc98*, u8);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cbf50(const Unk_7c2d80_Main*, u8);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
bool Unk_7ef580(Unk_7ee6b0*);
u32 Unk_7f7690(u32);

// 0x710083cce0
u32 Unk_83cce0(void* a0, u32 a1) {
    void* r0 = Unk_82ac20(static_cast<const Unk_23acc98*>(a0), static_cast<u8>(a1));
    u32 v0 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r0));
    u32 v1 = Unk_7cbf50(static_cast<const Unk_7c2d80_Main*>(
                            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))),
                        static_cast<u8>(a1));
    u32 v7;
    if (v1 < v0) {
        u32 v2 = v1;
        u32 v3 = 0;
        Unk_83cce0_S0 l0;
        do {
            u32 v4;
            if (Unk_7ef580(static_cast<Unk_7ee6b0*>(
                    Unk_7fc450(static_cast<Unk_7fc430_Party*>(r0), static_cast<u8>(v2))))) {
                reinterpret_cast<u8*>(&l0)[v3] = v2;
                v4 = v3 + 1;
            } else {
                v4 = v3;
            }
            u32 v5 = v2 + 1;
            v2 = v5;
            v3 = v4;
        } while (v0 != v2);
        if (v3 != 0) {
            u8 v6 = reinterpret_cast<u8*>(&l0)[Unk_7f7690(v3)];
            v7 = v6;
            return v7;
        }
    }
    v7 = static_cast<u32>(-1);
    return v7;
}

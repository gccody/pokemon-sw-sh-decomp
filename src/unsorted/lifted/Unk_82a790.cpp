// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc78;
struct Unk_23acc98_Result;
struct Unk_813270;
struct Unk_82a790_Arg;
struct Unk_82aa10;
u32 Unk_813270_getField4c(const Unk_813270*);
void* Unk_813110(const Unk_813270*, u32);
u32 Unk_8076b0(void*, void*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u32 Unk_7f7690(u32);
void Unk_813850(void*, u8, u8);

// 0x710082a790
void Unk_82a790(Unk_23acc78* a0, Unk_23acc98_Result&, const Unk_82a790_Arg& a2) {
    u32 r0 = Unk_813270_getField4c(static_cast<const Unk_813270*>(
        *reinterpret_cast<void**>(const_cast<Unk_82a790_Arg*>(&a2))));
    u64 v0 = static_cast<u8>(r0);
    if (!static_cast<u8>(r0)) {
        return;
    }
    u32 v1 = 0;
    u32 l0[0x3];
    do {
        void* r1 = Unk_813110(static_cast<const Unk_813270*>(
                                  *reinterpret_cast<void**>(const_cast<Unk_82a790_Arg*>(&a2))),
                              v1);
        reinterpret_cast<u16*>(l0)[v1] =
            Unk_8076b0(Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0)), r1, 1);
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (v0 != static_cast<u64>(v1));
    u32 v3 = 0;
    u64 v4 = 1;
    do {
        u32 v5 = v3 + 1;
        if (static_cast<u64>(v5) < v0) {
            u64 v6 = v4;
            do {
                u16 v7 = reinterpret_cast<u16*>(l0)[v3];
                u16 v8 = reinterpret_cast<u16*>(l0)[v6];
                if (v7 < v8 || (v7 == v8 && Unk_7f7690(2) != 0)) {
                    Unk_813850(*reinterpret_cast<void**>(const_cast<Unk_82a790_Arg*>(&a2)),
                               static_cast<u8>(v3), static_cast<u8>(v6));
                    reinterpret_cast<u16*>(l0)[v3] = v8;
                    reinterpret_cast<u16*>(l0)[v6] = v7;
                }
                v6 = v6 + 1;
            } while (v0 != v6);
        }
        v3 = v5;
        v4 = v4 + 1;
    } while (static_cast<u64>(v3) != v0);
}

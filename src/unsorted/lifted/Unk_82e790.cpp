// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_23acc98_Result;
struct Unk_23aceb8;
struct Unk_803d20;
struct Unk_804200_Iterator;
struct Unk_828f40;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_82e790_Local90 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_82e790_Local90, field_0, 0x0);
struct Unk_82e790_S0 {
    u64 _0[0x4];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
u32 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7cce80(void*, u8, u8);
u16 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_82ec20(Unk_23aceb8*, Unk_23acc98_Result&, const Unk_82ec20_Arg&);
void* Unk_828f40_getField16e0(const Unk_828f40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710082e790
bool Unk_82e790(void* a0, u32 a1) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_82e790_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    bool v2;
    if (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        bool v0 = false;
        do {
            u32 r1 = Unk_7cb490(
                static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1))));
            bool v1;
            if (Unk_7cce80(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)),
                           static_cast<u8>(r1), static_cast<u8>(a1))) {
                Unk_82e790_Local90 l3;
                Unk_82ec20_Arg l2;
                void* p0 = l1;
                l2.field_0 = 0x1f;
                l2.field_1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
                void* p1 = l1;
                l2.field_a = 1 != 0;
                l2.field_2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(p1), 0x10);
                Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l2.field_c), 2,
                               static_cast<u16>(0x20c));
                Unk_803d60(
                    reinterpret_cast<Unk_840b50_List*>(&l2.field_c),
                    static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1))));
                Unk_82ec20(static_cast<Unk_23aceb8*>(
                               Unk_828f40_getField16e0(static_cast<const Unk_828f40*>(
                                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                           *reinterpret_cast<Unk_23acc98_Result*>(&l3), l2);
                v1 = (v0 | l3.field_0 != 0) != 0;
            } else {
                v1 = v0;
            }
            v0 = v1;
        } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1));
        v2 = v0;
    } else {
        v2 = false;
    }
    return v2;
}

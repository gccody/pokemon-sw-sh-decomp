// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23aceb8;
struct Unk_803d20;
struct Unk_804200_Iterator;
struct Unk_828f40;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_8383b0_Record;
struct Unk_8384c0;
struct Unk_835910_Localc0 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_835910_Localc0, field_0, 0x0);
struct Unk_835910_S0 {
    u64 _0[0x4];
};
void* Unk_8384c0_getField10(const Unk_8384c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_82acb0(const Unk_23acc98*, const Unk_7ee6b0*, const Unk_7ee6b0*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_838420(const Unk_8383b0_Record*);
u16 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_82ec20(Unk_23aceb8*, Unk_23acc98_Result&, const Unk_82ec20_Arg&);
void* Unk_828f40_getField16e0(const Unk_828f40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_838650(Unk_8383b0_Record*, u8, u16);
u32 Unk_82ab70(const Unk_23acc98*, const Unk_7ee6b0*);

// 0x7100835910
bool Unk_835910(void* a0, void* a1) {
    void* r0 = Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1));
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_835910_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r1,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    bool v2;
    if (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        bool v0 = false;
        do {
            bool v1;
            if (Unk_82acb0(static_cast<const Unk_23acc98*>(a0), static_cast<const Unk_7ee6b0*>(l1),
                           static_cast<const Unk_7ee6b0*>(r0))) {
                Unk_82ec20_Arg l2;
                l2.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
                l2.field_1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1));
                l2.field_a = false;
                bool r2 = Unk_838420(static_cast<const Unk_8383b0_Record*>(a1));
                l2.field_7 = false;
                l2.field_8 = false;
                l2.field_9 = !r2;
                void* p0 = &l2.field_c;
                l2.field_2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(l1), 6, false);
                void* p1 = &l2.field_c;
                if (!Unk_838420(static_cast<const Unk_8383b0_Record*>(a1))) {
                    Unk_803d20_set(static_cast<Unk_803d20*>(p0), 2, static_cast<u16>(0x20c));
                    Unk_803d60(static_cast<Unk_840b50_List*>(p1),
                               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1)));
                }
                Unk_835910_Localc0 l3;
                Unk_82ec20(static_cast<Unk_23aceb8*>(
                               Unk_828f40_getField16e0(static_cast<const Unk_828f40*>(
                                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                           *reinterpret_cast<Unk_23acc98_Result*>(&l3), l2);
                if (l3.field_0 != 0) {
                    Unk_838650(static_cast<Unk_8383b0_Record*>(a1),
                               static_cast<u8>(Unk_82ab70(static_cast<const Unk_23acc98*>(a0),
                                                          static_cast<const Unk_7ee6b0*>(l1))),
                               static_cast<u16>(0x33));
                    v1 = true;
                } else {
                    v1 = v0;
                }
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

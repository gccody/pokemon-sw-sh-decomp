// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_7f1310;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u8 Unk_7eef50(const Unk_7ee6b0*, u32);
u8 Unk_7f1310_getField33f(const Unk_7f1310*);
void Unk_819e30(const Unk_819600_Self*, const Unk_854180_Arg&);
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
void Unk_81a0e0(const Unk_819600_Self*, const Unk_856390_Arg&);
void Unk_81a120(const Unk_819600_Self*, const Unk_857530_Arg&);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
void Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x7100871af0
void Unk_871af0(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
    void* r2 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r1));
    {
        Unk_854180_Arg l0;
        l0.field_0 = a1;
        l0.field_1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 1);
        l0.field_2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 2);
        l0.field_3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 3);
        l0.field_4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 4);
        l0.field_5 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 5);
        l0.field_6 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 6);
        l0.field_7 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 7);
        l0.field_8 = Unk_7f1310_getField33f(static_cast<const Unk_7f1310*>(r2));
        Unk_819e30(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    if (Unk_7f05a0(static_cast<const Unk_7ee6b0*>(r2), 9)) {
        Unk_856390_Arg l1;
        l1.field_0 = a1;
        l1.field_4 = 9;
        Unk_81a0e0(static_cast<const Unk_819600_Self*>(a0), l1);
    } else {
        Unk_857530_Arg l2;
        l2.field_0 = a1;
        l2.field_4 = 9;
        Unk_81a120(static_cast<const Unk_819600_Self*>(a0), l2);
    }
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(r2), 0x29)) {
        Unk_836520_Arg l3;
        l3.field_0 = a1;
        l3.field_1 = a1;
        l3.field_4 = 0x29;
        l3.field_8 = Unk_7ef750(static_cast<const Unk_7ee6b0*>(r2), 0x29);
        Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l3);
    }
    {
        Unk_840b50_Arg l4;
        l4.field_0 = a1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l4.field_4), 2, 0x58a);
        Unk_803d60(&l4.field_4, r0);
        Unk_803d60(&l4.field_4, static_cast<u8>(r1));
        Unk_81a030(static_cast<const Unk_819600_Self*>(a0), l4);
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_7efe00;
struct Unk_803d20;
struct Unk_819600_Self;
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81aa40(const Unk_819600_Self*, const Unk_856990_Arg&);
bool Unk_7ef540_call(void*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
void Unk_819c80(const Unk_819600_Self*, const void*);
u8 Unk_7efe00_getField33c(const Unk_7efe00*);
u8 Unk_7f00f0(const Unk_7ee6b0*, u8);
void Unk_819c00(const Unk_819600_Self*, const Unk_84a7a0_Arg&);

// 0x7100818f90
void Unk_818f90(void* a0, u8 a1, void* a2, u8 a3) {
    {
        Unk_856990_Arg l0;
        l0.field_0 = 0x51;
        l0.field_3 = 5;
        l0.field_2 = a3;
        l0.field_7 = 1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_8), 2, 0x3a8);
        Unk_803d60(&l0.field_8, a1);
        Unk_81aa40(static_cast<const Unk_819600_Self*>(a0), l0);
    }
    if (!Unk_7ef540_call(a2)) {
        Unk_82ec20_Arg l1;
        l1.field_0 = a1;
        l1.field_1 = a1;
        u32 r0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0xf);
        l1.field_2 = r0 - Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0xd);
        Unk_819b00(static_cast<const Unk_819600_Self*>(a0), l1);
    }
    if (Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(a2)) != 0) {
        Unk_85cfe0_Arg l2;
        l2.field_0 = a1;
        l2.field_26 = 1;
        l2.field_8[0] = a1;
        l2.field_4 = 0x2d;
        Unk_819c80(static_cast<const Unk_819600_Self*>(a0), reinterpret_cast<const void*>(&l2));
    }
    u8 r1 = Unk_7efe00_getField33c(static_cast<const Unk_7efe00*>(a2));
    u32 v0 = r1;
    if (!r1) {
        return;
    }
    u32 v1 = 0;
    do {
        u8 r2 = Unk_7f00f0(static_cast<const Unk_7ee6b0*>(a2), static_cast<u8>(v1));
        if (static_cast<bool>(r2)) {
            Unk_84a7a0_Arg l3;
            l3.field_0 = a1;
            l3.field_2 = r2;
            l3.field_1 = v1;
            Unk_819c00(static_cast<const Unk_819600_Self*>(a0), l3);
        }
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (v0 != v1);
}

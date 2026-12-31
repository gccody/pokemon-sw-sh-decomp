// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/unk_82e410/Blocks.h"

struct Unk_7ee6b0;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7f0670(const Unk_7ee6b0*, u32);
s32 Unk_7eef50(const Unk_7ee6b0*, u32);
u64 Unk_7f8810(u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
bool Unk_819d00(const Unk_819600_Self*, const Unk_836520_Arg&);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
void Unk_819bc0(const Unk_819600_Self*, const Unk_8542e0_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_81aab0(const Unk_819600_Self*, const Unk_8643c0_Arg&);
bool Unk_819df0(const Unk_819600_Self*, const Unk_84a910_Arg&);

// 0x710086a100
void Unk_86a100(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    bool r2 = Unk_7f0670(static_cast<const Unk_7ee6b0*>(r1), 7);
    if (r2) {
        s32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xd);
        if (r3 >= 1) {
            u32 r4 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 6);
            u32 v0 = static_cast<u8>(r4);
            if (v0 != 0x1f) {
                bool r6;
                {
                    Unk_836520_Arg l0;
                    l0.field_0 = a1;
                    l0.field_1 = r4;
                    l0.field_4 = 0xa;
                    u64 r5 = Unk_7f8810(a1);
                    l0.field_8 = r5;
                    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_18), 2, 0x5a2);
                    Unk_803d60(&l0.field_18, r0);
                    Unk_803d60(&l0.field_18, v0);
                    r6 = Unk_819d00(static_cast<const Unk_819600_Self*>(a0), l0);
                }
                if (r6) {
                    {
                        Unk_8542e0_Arg l1;
                        l1.field_3 = 1;
                        l1.field_0 = a1;
                        l1.field_4[0] = a1;
                        u32 r7 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r1), 2, true);
                        l1.field_c[0] = -r7;
                        l1.field_20 = 0xf;
                        Unk_819bc0(static_cast<const Unk_819600_Self*>(a0), l1);
                    }
                    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
                }
            }
        }
        {
            Unk_8643c0_Arg l2;
            l2.field_0 = true;
            Unk_81aab0(static_cast<const Unk_819600_Self*>(a0), l2);
        }
        return;
    }
    {
        bool r8;
        {
            Unk_84a910_Arg l3;
            l3.field_0 = a1;
            l3.field_1 = 1;
            l3.field_2 = a1;
            l3.field_8 = 5;
            l3.field_c = -1;
            l3.field_17 = 1;
            r8 = Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l3);
        }
        bool r9;
        {
            Unk_84a910_Arg l4;
            l4.field_0 = a1;
            l4.field_1 = 1;
            l4.field_2 = a1;
            l4.field_8 = 1;
            l4.field_c = 1;
            l4.field_17 = 1;
            r9 = Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l4);
        }
        bool r10;
        {
            Unk_84a910_Arg l5;
            l5.field_0 = a1;
            l5.field_1 = 1;
            l5.field_2 = a1;
            l5.field_8 = 2;
            l5.field_c = 1;
            l5.field_17 = 1;
            r10 = Unk_819df0(static_cast<const Unk_819600_Self*>(a0), l5);
        }
        {
            Unk_8643c0_Arg l6;
            l6.field_0 = false;
            Unk_81aab0(static_cast<const Unk_819600_Self*>(a0), l6);
        }
        if (!r8 && !r9 && !r10) {
            return;
        }
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

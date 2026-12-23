// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_e937c0_Arg1;
struct Unk_e937c0_Self_50_8;
struct Unk_e937c0_Self_50 {
    Unk_e937c0_Arg1* field_0;
    Unk_Freer<Unk_e937c0_Self_50_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_e937c0_Self_50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e937c0_Self_50, field_8, 0x8);
struct Unk_e937c0_Arg1 {
    virtual void vf0();
};
struct Unk_e937c0_Self_50_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e937c0_Self {
    u64 _0[0xa];
    Unk_e937c0_Self_50* field_50;
    Unk_e937c0_Self_50* field_58;
};
PKMN_OFFSET_ASSERT(Unk_e937c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e937c0_Self, field_58, 0x58);

// 0x7100e937c0
void Unk_e937c0(Unk_e937c0_Self* a0, u64 a1) {
    Unk_e937c0_Self_50* p0 = a0->field_50;
    Unk_e937c0_Self_50* p1 = a0->field_58;
    Unk_e937c0_Self_50* p4;
    if (p1 != p0 && reinterpret_cast<u64>(p0->field_0) != a1) {
        Unk_e937c0_Self_50* p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                return;
            }
            Unk_e937c0_Arg1* p3 = p2->field_0;
            if (reinterpret_cast<u64>(p3) == a1) {
                break;
            }
            p2 = p2 + 1;
        }
        p4 = p2;
    } else {
        p4 = p0;
    }
    if (p4 == p1) {
        return;
    }
    Unk_e937c0_Self_50* p11;
    Unk_e937c0_Self_50* p12;
    Unk_e937c0_Self_50* p13;
    if (static_cast<void*>(p4 + 1) != p1) {
        Unk_e937c0_Self_50* p5 = p4 + 1;
        Unk_e937c0_Self_50* p6 = p4;
        do {
            Unk_e937c0_Arg1* p7 = p5->field_0;
            Unk_e937c0_Arg1* p8 = p6->field_0;
            p5->field_0 = nullptr;
            p6->field_0 = p7;
            if (p8 != nullptr) {
                p8->vf0();
                Unk_e937c0_Self_50_8* p9 = p6->field_8.field_0;
                u64 v0 = p6->field_8.field_8;
                u64 v1 = p6->field_8.field_10;
                p9->vf3(p8, v0, v1);
            }
            p6->field_8 = p5->field_8;
            p5 = p5 + 1;
            p6 = p6 + 1;
        } while (p1 != p5);
        Unk_e937c0_Self_50* p10 = a0->field_58;
        if (p10 == p6) {
            p11 = p6;
            a0->field_58 = p11;
            return;
        }
        p12 = p6;
        p13 = p10;
    } else {
        p12 = p4;
        p13 = p1;
    }
    Unk_e937c0_Self_50* p14 = p13;
    Unk_e937c0_Self_50* p15 = p13;
    do {
        Unk_e937c0_Arg1* p16 = (p14 - 1)->field_0;
        (p14 - 1)->field_0 = nullptr;
        Unk_e937c0_Self_50* p17 = p14 - 1;
        if (p16 != nullptr) {
            p16->vf0();
            Unk_e937c0_Self_50_8* p18 = p15[-1].field_8.field_0;
            u64 v2 = p15[-1].field_8.field_8;
            u64 v3 = p15[-1].field_8.field_10;
            p18->vf3(p16, v2, v3);
        }
        p14 = p17;
        p15 = p17;
    } while (p12 != p15);
    p11 = p12;
    a0->field_58 = p11;
}

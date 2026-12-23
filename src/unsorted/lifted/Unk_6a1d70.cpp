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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6a1d70_Self_f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
};
struct Unk_6a1d70_Self_f0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6a1d70_Self_f0 {
    Unk_6a1d70_Self_f0_0* field_0;
    Unk_Freer<Unk_6a1d70_Self_f0_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a1d70_Self_f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a1d70_Self_f0, field_8, 0x8);
struct Unk_6a1d70_Self_f0_20 {
    Unk_6a1d70_Self_f0_0* field_0;
    Unk_Freer<Unk_6a1d70_Self_f0_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a1d70_Self_f0_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a1d70_Self_f0_20, field_8, 0x8);
struct Unk_6a1d70_Self_f0_20_m20 {
    virtual void vf0();
};
struct Unk_6a1d70_Self_f0_20_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6a1d70_Self {
    u64 _0[0x1e];
    Unk_6a1d70_Self_f0* field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_6a1d70_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6a1d70_Self, field_f8, 0xf8);

// 0x71006a1d70
void Unk_6a1d70(Unk_6a1d70_Self* a0) {
    u64 v0 = a0->field_f8;
    if (v0 == 0) {
        return;
    }
    Unk_6a1d70_Self_f0* p0 = a0->field_f0;
    Unk_6a1d70_Self_f0_0* p1 = p0->field_0;
    bool r0 = p1->vf8();
    Unk_6a1d70_Self_f0_0* p2 = p0->field_0;
    u32 v1;
    if (r0) {
        v1 = p2->vf3();
    } else {
        v1 = p2->vf2();
    }
    if (v1 != 1) {
        return;
    }
    Unk_6a1d70_Self_f0_0* p3 = p0->field_0;
    p0->field_0 = nullptr;
    if (p3 != nullptr) {
        p3->vf0();
        Unk_6a1d70_Self_f0_8* p4 = p0->field_8.field_0;
        u64 v2 = p0->field_8.field_8;
        u64 v3 = p0->field_8.field_10;
        p4->vf3(p3, v2, v3);
    }
    Unk_6a1d70_Self_f0* p5 = a0->field_f0;
    u64 v4 = a0->field_f8;
    Unk_6a1d70_Self_f0_20* p6 =
        reinterpret_cast<Unk_6a1d70_Self_f0_20*>(reinterpret_cast<Unk_Stride<0x20>*>(p5) + v4);
    Unk_6a1d70_Self_f0_20* p13;
    if (reinterpret_cast<Unk_6a1d70_Self_f0_20*>(p0 + 1) != p6) {
        Unk_6a1d70_Self_f0_20* p7 = reinterpret_cast<Unk_6a1d70_Self_f0_20*>(p0 + 1);
        Unk_6a1d70_Self_f0* p8 = p0;
        do {
            Unk_6a1d70_Self_f0_0* p9 = p7->field_0;
            Unk_6a1d70_Self_f0_0* p10 = p8->field_0;
            p7->field_0 = nullptr;
            p8->field_0 = p9;
            if (p10 != nullptr) {
                p10->vf0();
                Unk_6a1d70_Self_f0_8* p11 = p8->field_8.field_0;
                u64 v5 = p8->field_8.field_8;
                u64 v6 = p8->field_8.field_10;
                p11->vf3(p10, v5, v6);
            }
            p8->field_8 = p7->field_8;
            p7 = p7 + 1;
            p8 = p8 + 1;
        } while (p6 != p7);
        Unk_6a1d70_Self_f0* p12 = a0->field_f0;
        u64 v7 = a0->field_f8;
        p13 =
            reinterpret_cast<Unk_6a1d70_Self_f0_20*>(reinterpret_cast<Unk_Stride<0x20>*>(p12) + v7);
    } else {
        p13 = reinterpret_cast<Unk_6a1d70_Self_f0_20*>(p0 + 1);
    }
    Unk_6a1d70_Self_f0_20_m20* p14 =
        *reinterpret_cast<Unk_6a1d70_Self_f0_20_m20**>(reinterpret_cast<u8*>(p13) - 0x20);
    *reinterpret_cast<Unk_6a1d70_Self_f0_20_m20**>(reinterpret_cast<u8*>(p13) - 0x20) = nullptr;
    if (p14 != nullptr) {
        p14->vf0();
        Unk_6a1d70_Self_f0_20_m18* p15 =
            *reinterpret_cast<Unk_6a1d70_Self_f0_20_m18**>(reinterpret_cast<u8*>(p13) - 0x18);
        u64 v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p13) - 0x10);
        u64 v9 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p13) - 0x8);
        p15->vf3(p14, v8, v9);
    }
    u64 v10 = a0->field_f8;
    a0->field_f8 = v10 - 1;
}

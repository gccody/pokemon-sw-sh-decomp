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
struct Unk_69df60_Self_20_40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
};
struct Unk_69df60_Self_20_40_8;
struct Unk_69df60_Self_20_40 {
    Unk_69df60_Self_20_40_0* field_0;
    Unk_Freer<Unk_69df60_Self_20_40_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_69df60_Self_20_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69df60_Self_20_40, field_8, 0x8);
struct Unk_69df60_Self_20_40_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69df60_Self_20_40_20 {
    Unk_69df60_Self_20_40_0* field_0;
    Unk_Freer<Unk_69df60_Self_20_40_8*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_69df60_Self_20_40_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69df60_Self_20_40_20, field_8, 0x8);
struct Unk_69df60_Self_20_40_20_m20 {
    virtual void vf0();
};
struct Unk_69df60_Self_20_40_20_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_69df60_Self_20 {
    u64 _0[0x8];
    Unk_69df60_Self_20_40* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69df60_Self_20, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_69df60_Self_20, field_48, 0x48);
struct Unk_69df60_Self {
    u64 _0[0x4];
    Unk_69df60_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_69df60_Self, field_20, 0x20);

// 0x710069df60
void Unk_69df60(Unk_69df60_Self* a0) {
    Unk_69df60_Self_20* p0 = a0->field_20;
    if (p0->field_48 == 0) {
        return;
    }
    Unk_69df60_Self_20_40* p1 = p0->field_40;
    if (p1->field_0->vf2() != 1) {
        return;
    }
    Unk_69df60_Self_20* p2 = a0->field_20;
    Unk_69df60_Self_20_40_20* p3 = reinterpret_cast<Unk_69df60_Self_20_40_20*>(
        reinterpret_cast<Unk_Stride<0x20>*>(p2->field_40) + p2->field_48);
    Unk_69df60_Self_20_40_20* p8;
    if (reinterpret_cast<Unk_69df60_Self_20_40_20*>(p1 + 1) != p3) {
        Unk_69df60_Self_20_40_20* p4 = reinterpret_cast<Unk_69df60_Self_20_40_20*>(p1 + 1);
        Unk_69df60_Self_20_40* p5 = p1;
        do {
            Unk_69df60_Self_20_40_0* p6 = p4->field_0;
            Unk_69df60_Self_20_40_0* p7 = p5->field_0;
            p4->field_0 = nullptr;
            p5->field_0 = p6;
            if (p7 != nullptr) {
                p7->vf0();
                p5->field_8.field_0->vf3(p7, p5->field_8.field_8, p5->field_8.field_10);
            }
            p5->field_8 = p4->field_8;
            p4 = p4 + 1;
            p5 = p5 + 1;
        } while (p3 != p4);
        p8 = reinterpret_cast<Unk_69df60_Self_20_40_20*>(
            reinterpret_cast<Unk_Stride<0x20>*>(p2->field_40) + p2->field_48);
    } else {
        p8 = reinterpret_cast<Unk_69df60_Self_20_40_20*>(p1 + 1);
    }
    Unk_69df60_Self_20_40_20_m20* p9 =
        *reinterpret_cast<Unk_69df60_Self_20_40_20_m20**>(reinterpret_cast<u8*>(p8) - 0x20);
    *reinterpret_cast<Unk_69df60_Self_20_40_20_m20**>(reinterpret_cast<u8*>(p8) - 0x20) = nullptr;
    if (p9 != nullptr) {
        p9->vf0();
        (*reinterpret_cast<Unk_69df60_Self_20_40_20_m18**>(reinterpret_cast<u8*>(p8) - 0x18))
            ->vf3(p9, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p8) - 0x10),
                  *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p8) - 0x8));
    }
    --p2->field_48;
}

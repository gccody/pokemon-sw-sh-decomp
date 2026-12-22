// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_35f4e0_Item;
struct Unk_33f920_Local50_28;
struct Unk_33f920_Local50 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x8];
    bool field_1c;
    u8 _1d[0x3];
    u16 field_20;
    bool field_22;
    u8 _23[0x1];
    bool field_24;
    u8 _25[0x3];
    Unk_33f920_Local50_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_33f920_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33f920_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_33f920_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_33f920_Local50, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_33f920_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_33f920_Local50, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_33f920_Local50, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_33f920_Local50, field_28, 0x28);
struct Unk_33f920_Local50_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(void*);
};
struct Unk_33f920_Arg1 {
    u64 _0[0x7];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33f920_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33f920_Arg1, field_40, 0x40);
Unk_33f920_Local50_28* Unk_33e810(Unk_35f4e0_Item*);
void Unk_33a340(void*, void*, u64, u32);
extern void* Unk_24bbbc0;

// 0x710033f920
u32 Unk_33f920(void* a0, void* a1) {
    Unk_33f920_Arg1* p1_ = static_cast<Unk_33f920_Arg1*>(a1);
    Unk_33f920_Local50_28* r0 = Unk_33e810(static_cast<Unk_35f4e0_Item*>(a0));
    if (r0 == nullptr) {
        return 0xf;
    }
    Unk_33f920_Local50 l0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x14) = 0x400000000;
    l0.field_1c = false;
    l0.field_24 = false;
    *reinterpret_cast<f32*>(reinterpret_cast<u8*>(&l0) + 0x20) = 0.0f;
    l0.field_0 = 3;
    l0.field_8 = p1_->field_40;
    l0.field_10 = p1_->field_38;
    l0.field_20 = 0;
    l0.field_22 = false;
    l0.field_28 = r0;
    r0->vf19(&l0);
    Unk_33a340(Unk_24bbbc0, r0, p1_->field_40, p1_->field_38);
    r0->vf3();
    return 1;
}

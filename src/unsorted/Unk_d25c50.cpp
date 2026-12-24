// Scope: common
#include <types.h>
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_27e0700_Data_0_148_0 {
    u64 _0[0x72];
    u64 field_390;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0_148_0, field_390, 0x390);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_27e0700_Data_0 {
    u64 _0[0x29];
    Unk_27e0700_Data_0_148_0** field_148;
    Unk_27e0700_Data_0_148_0** field_150;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_27e0700_Data_0, field_150, 0x150);
u64 Unk_d28d20(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_27e0700_Data_0* Unk_27e0700;

// 0x7100d25c50
u64 Unk_d25c50() {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return 0;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    for (;;) {
        if (Unk_d28d20((*p3)->field_50) != 0) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return 0;
        }
        p3 = p3 + 1;
    }
    Unk_27e0700_Data_0* p4 = Unk_27e0700;
    if (p4->field_150 - p4->field_148 == 0) {
        return 0;
    }
    return (*p4->field_148)->field_390;
}

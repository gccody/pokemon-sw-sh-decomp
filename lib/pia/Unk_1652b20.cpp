// Scope: common
#include <types.h>
struct Unk_1652b20_S0 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    u8 _8[0xf8];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_1652b20_S0, field_100, 0x100);
struct Unk_1652b20_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
extern const u64 Unk_1f3f240[] __attribute__((visibility("hidden")));
extern u8 Unk_27f9ce8;

static inline s64 Unk_Index(s32 a0) {
    switch (a0) {
    case 2: return 0;
    case 3: return 14;
    case 4: return 19;
    case 5: return 2;
    case 6: return 15;
    case 7: return 1;
    case 8: return 17;
    case 9: return 18;
    case 10: return 5;
    case 11: return 20;
    case 12: return 21;
    case 13: return 22;
    case 14: return 3;
    case 15: return 6;
    case 16: return 11;
    case 17: return 23;
    case 18: return 10;
    case 19: return 12;
    case 20: return 24;
    case 21: return 4;
    case 22: return 16;
    case 23: return 7;
    case 24: return 8;
    case 25: return 9;
    case 26: return 13;
    default: return 25;
    }
}

// 0x7101652b20
void Unk_1652b20(s32 a0) {
    s64 i = Unk_Index(a0);
    if (reinterpret_cast<Unk_1652b20_S0**>(&Unk_27f9ce8)[i]->field_100 != 0) {
        reinterpret_cast<Unk_1652b20_S0**>(&Unk_27f9ce8)[i]->vf22();
    }
    reinterpret_cast<Unk_1652b20_S1**>(&Unk_27f9ce8)[i]->vf4();
    reinterpret_cast<u64*>(&Unk_27f9ce8)[i] = 0;
}

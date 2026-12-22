// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_12396b0_Self_90;
struct Unk_12396b0_Self_98;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x90];
    Unk_12396b0_Self_90* field_90;
    Unk_12396b0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
struct Unk_12396b0_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12396b0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12396b0_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12396b0_Self_98, field_48, 0x48);
struct Unk_12396b0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12396b0_Self_90, field_48, 0x48);
struct Unk_2423d30_0 {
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
    u8 _8[0x40];
};
struct Unk_2423d30_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2423d30_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_2423d30_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
};
struct Unk_2423d30_80 {
    virtual void vf80_0();
};
struct Unk_2423d30_88 {
    virtual void vf88_0();
};
struct Unk_2423d30 : Unk_2423d30_0,
                     Unk_2423d30_48,
                     Unk_2423d30_50,
                     Unk_2423d30_78,
                     Unk_2423d30_80,
                     Unk_2423d30_88 {
    void vf0();
    Unk_2423d30() {}
};
struct Unk_123dc40_Self_0;
struct Unk_123dc40_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_123dc40_Self_0* vf3();
};
struct Unk_123dc40_Self_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_123dc40_Self_0, field_48, 0x48);

// 0x71012396b0
void Unk_12396b0(void* a0) {
    new (a0) Unk_2423d30;
    Unk_12396b0_Self_98* p0 = static_cast<Unk_23f43c8*>(a0)->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12396b0_Self_98_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_98 = nullptr;
    }
    Unk_12396b0_Self_90* p1 = static_cast<Unk_23f43c8*>(a0)->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12396b0_Self_90_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23f43c8*>(a0)->field_90 = nullptr;
    }
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x710123dc40
Unk_123dc40_Self_0* Unk_123dc40(void* a0, void* a1) {
    Unk_123dc40_Self_0** self = static_cast<Unk_123dc40_Self_0**>(a0);
    Unk_123dc40_Self_0*** p1_ = static_cast<Unk_123dc40_Self_0***>(a1);
    Unk_123dc40_Self_0** p0 = *p1_;
    Unk_123dc40_Self_0* p1 = *self;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_123dc40_Self_0_48*>(&p1->field_48)->vf2();
    }
    Unk_123dc40_Self_0* p2 = *p0;
    *p0 = p1;
    if (p2 != nullptr) {
        return reinterpret_cast<Unk_123dc40_Self_0_48*>(&p2->field_48)->vf3();
    }
    return p2;
}

// Scope: common
#include <string.h>
#include <types.h>
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};

struct Unk_ead0f0_Random;
struct Unk_24ba5a8_Data {
    u64 _0[0x13];
    Unk_ead0f0_Random* field_98;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
struct Unk_23e85b0_Base : Unk_239a418 {
    void vf0();
    Unk_23e85b0_Base();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
    u64 field_70;
};
struct Unk_23e85b0 : Unk_23e85b0_Base {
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
    void vf0();
    Unk_23e85b0();
    f32 field_78, field_7c, field_80;
    s32 field_84, field_88, field_8c;
    u64 _90[2];
    bool field_a0;
    u32 field_a4;
    u64 _a8[3];
    u8 field_c0[9];
    u64 _d0[4];
    u8 field_f0[0x11];
    bool field_101;
    f32 field_104, field_108;
    u32 field_10c;
    f32 field_110;
    u32 field_114;
    f32& field_fc() { return reinterpret_cast<f32&>(field_f0[0xc]); };
};
inline Unk_23e85b0_Base::Unk_23e85b0_Base() : Unk_239a418() {
    memset(&field_60, 0, 0xb);
    field_70 = 0;
}
// 0x7100d13af0
Unk_23e85b0::Unk_23e85b0() : Unk_23e85b0_Base() {
    field_78 = 20.0f;
    field_7c = 100.0f;
    field_80 = 125.0f;
    field_84 = 15;
    field_88 = 0;
    field_8c = 95;
    field_a0 = false;
    field_a4 = 0;
    memset(field_c0, 0, 9);
    memset(field_f0, 0, 0x11);
    field_101 = true;
    field_104 = 0.05f;
    field_108 = 4.0f;
    field_10c = 0;
    field_110 = 1.0f;
    field_114 = 0;
    field_60 = 1;
    field_6a = false;
    field_fc() = Unk_ead150(Unk_24ba5a8->field_98, 0.26f) + -0.05f;
}

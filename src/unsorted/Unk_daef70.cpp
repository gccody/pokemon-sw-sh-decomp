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

struct Unk_23ef5a8_Data {
    u64 words[2];
};
extern Unk_23ef5a8_Data Unk_1f07bd0;
struct Unk_23ef5a8_Base : Unk_239a418 {
    void vf0();
    Unk_23ef5a8_Base();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
    u64 field_70;
};
struct Unk_23ef5a8 : Unk_23ef5a8_Base {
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
    Unk_23ef5a8();
    f32 field_78;
    f32 field_7c;
    f32 field_80;
    u64 field_88;
    u64 _90[4];
    f32 field_b0;
    f32 field_b4;
    f32 field_b8;
    f32 field_bc;
    u64 field_c0;
    u64 _c8;
    Unk_23ef5a8_Data field_d0;
    u8 field_e0[0x11];
    u32 field_f4;
};
inline Unk_23ef5a8_Base::Unk_23ef5a8_Base() : Unk_239a418() {
    memset(&field_60, 0, 0xb);
    field_70 = 0;
}
// 0x7100daef70
Unk_23ef5a8::Unk_23ef5a8() : Unk_23ef5a8_Base() {
    field_88 = 0;
    field_78 = 0.1f;
    field_7c = 0.4f;
    field_80 = 0.85f;
    field_b0 = 0.5f;
    field_b4 = 0.5f;
    field_b8 = 0.4f;
    field_bc = 23.0f;
    field_c0 = 0;
    field_d0 = Unk_1f07bd0;
    field_f4 = 0;
    memset(field_e0, 0, 0x11);
    field_60 = 0;
    field_6a = false;
}

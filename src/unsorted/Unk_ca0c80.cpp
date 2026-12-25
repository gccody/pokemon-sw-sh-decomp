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

struct Unk_23e0b50_Base : Unk_239a418 {
    void vf0();
    Unk_23e0b50_Base();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
    u64 field_70;
};
struct Unk_23e0b50 : Unk_23e0b50_Base {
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
    Unk_23e0b50();
    u64 _78[5];
    u64 field_a0;
    u64 field_a8;
    u32 field_b0;
    u64 field_b8;
    const char* field_c0;
    u8 field_c8[0x15];
    u32 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u16 field_108;
};
inline Unk_23e0b50_Base::Unk_23e0b50_Base() : Unk_239a418() {
    memset(&field_60, 0, 0xb);
    field_70 = 0;
}
// 0x7100ca0c80
Unk_23e0b50::Unk_23e0b50() : Unk_23e0b50_Base() {
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0xcbf29ce484222645;
    field_c0 = "";
    field_e0 = 0;
    memset(field_c8, 0, 0x15);
    field_e8 = 0;
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_108 = 0;
    field_60 = 1;
    field_6a = false;
}

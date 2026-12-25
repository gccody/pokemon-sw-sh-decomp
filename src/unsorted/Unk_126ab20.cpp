// Scope: common
#include <types.h>
extern "C" void* memset(void*, int, unsigned long);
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
struct Unk_24284d0_Base : Unk_239a418 {
    Unk_24284d0_Base() : Unk_239a418() { field_60 = 0; }
    u32 field_60;
};
struct Unk_24284d0 : Unk_24284d0_Base {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void vf0();
    Unk_24284d0();
    u8 _64[0x4];
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x80];
    u8 field_120[0x80];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 _1c0[0x60];
    u8 field_220[0x18];
    u64 field_238;
    u8 _240[0x60];
    u8 field_2a0[0x80];
    u64 field_320;
    u8 _328[0x8];
    u8 field_330[0x80];
    u32 field_3b0;
};

// 0x710126ab20
Unk_24284d0::Unk_24284d0() : Unk_24284d0_Base() {
    memset(field_120, 0, 0x20);
    field_238 = 0;
    field_1b0 = 0;
    field_1b8 = 0;
    memset(field_220, 0, 0x18);
    field_88 = 0xcbf29ce484222645;
    memset(field_2a0, 0, 0x20);
    memset(field_330, 0, 0x20);
    field_1a8 = 0;
    memset(field_a0, 0, 0x20);
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_80 = 0xcbf29ce484222645;
    field_90 = 0xcbf29ce484222645;
    field_320 = 0xcbf29ce484222645;
    field_1a0 = 0;
    field_98 = 0xcbf29ce484222645;
    field_3b0 = 0;
}

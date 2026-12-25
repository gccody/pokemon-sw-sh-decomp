// Scope: common
#include <types.h>
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0(u8);
    u8 _58[0x1d];
};
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
extern const Unk_1f07bd0_Data Unk_1f07bd0;
struct Unk_27ecd70_Data {
    u64 field_0;
    u64 field_8;
};
extern Unk_27ecd70_Data Unk_27ecd70 __attribute__((visibility("hidden")));
struct Unk_2423028_Base : Unk_2399bf0 {
    u8 field_75;
    u32 field_78;
    Unk_2423028_Base() : Unk_2399bf0(4) {
        field_75 = 1;
        field_78 = 0;
    }
};
struct Unk_2423028 : Unk_2423028_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    Unk_2423028();
    u16 field_7c;
    bool field_7e;
    Unk_1f07bd0_Data field_80;
    Unk_27ecd70_Data field_90;
    u64 field_a0;
    u64 field_a8;
};
// 0x7101205600
Unk_2423028::Unk_2423028() {
    field_7c = 1;
    field_7e = false;
    field_80 = Unk_1f07bd0;
    field_90.field_8 = Unk_27ecd70.field_8;
    field_90.field_0 = Unk_27ecd70.field_0;
    field_a0 = 0;
    field_a8 = 0;
}

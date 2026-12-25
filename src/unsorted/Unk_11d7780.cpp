// Scope: common
#include <arm_neon.h>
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
struct Unk_2421120_Data {
    f32 field_0[5];
};
extern const Unk_2421120_Data Unk_1f2f300 __attribute__((visibility("hidden")));
struct Unk_2421120_Slot {
    u64 field_0 = 0;
    u32 field_8 = 0;
};
struct Unk_2421120_Base : Unk_2399bf0 {
    Unk_2421120_Base() : Unk_2399bf0(5) {
        field_75 = 1;
        field_78 = 0;
    }
    u8 field_75;
    u32 field_78;
};
struct Unk_2421120 : Unk_2421120_Base {
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    void vf0();
    ~Unk_2421120();
    Unk_2421120();
    Unk_2421120_Data field_7c;
    Unk_2421120_Slot field_90[4];
    u32 field_d0 = 0;
    u64 field_d8 = 0;
    u64 field_e0 = 0;
    u64 field_e8 = 0;
    u64 field_f0 = 0;
};
PKMN_OFFSET_ASSERT(Unk_2421120, field_f0, 0xf0);
// 0x71011d7780
Unk_2421120::Unk_2421120() : Unk_2421120_Base() {
    field_7c = Unk_1f2f300;
}

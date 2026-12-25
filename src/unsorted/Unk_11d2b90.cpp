// Scope: common
#include <arm_neon.h>
#include <string.h>
#include <types.h>
struct Unk_ead0f0_Random;
struct Unk_2420ad0_0 {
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
    virtual void vf23();
    virtual void vf24();
    u8 _8[0x40];
};
struct Unk_2420ad0_48 {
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
struct Unk_2420ad0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2420ad0 : Unk_2420ad0_0, Unk_2420ad0_48, Unk_2420ad0_50 {
    void vf0();
    Unk_2420ad0(u32);
    u8 _58[0x68];
};
struct Unk_2420c40 : Unk_2420ad0 {
    void vf0();
    Unk_2420c40(u32);
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u8 field_e0[0x4c];
    f32 field_12c[2];
    f32 field_134[2];
    f32 field_13c[2];
    f32 field_144[2];
    f32 field_14c[2];
    u32 field_154;
    u8 _158[0x28];
    u64 field_180;
    u64 field_188;
    u64 field_190;
    u8 _198[0x14];
    f32 field_1ac[2];
    f32 field_1b4[2];
    u8 _1bc[0xc];
    u32 field_1c8;
    u8 _1cc[0x4];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    f32 field_1e8;
    u32 field_1ec;
    bool field_1f0;
    u8 _1f1[0x3];
    u8 field_1f4[0x10];
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71011d2b90
Unk_2420c40::Unk_2420c40(u32 a0) : Unk_2420ad0(a0) {
    field_154 = 0;
    field_d8 = 0;
    field_d0 = 0;
    field_c8 = 0;
    field_c0 = 0;
    memset(field_13c, 0, 0x8);
    memset(field_134, 0, 0x8);
    memset(field_12c, 0, 0x8);
    memset(field_1b4, 0, 0x8);
    memset(field_1ac, 0, 0x8);
    field_1d0 = 0;
    field_1c8 = 0;
    memset(field_e0, 0, 0x24);
    field_1d8 = 0;
    memset(field_14c, 0, 0x8);
    memset(field_144, 0, 0x8);
    field_180 = 0;
    field_188 = 0;
    field_190 = 0;
    field_1e0 = 0x3f80000000000000;
    f32 v0 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 4.0f) + 0.0f;
    f32 r0 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 4.0f);
    field_1ec = 0;
    field_1f0 = false;
    field_1e8 = (v0 + r0) * 0.5f + 1.0f;
    memset(field_1f4, 0, 0xf);
}

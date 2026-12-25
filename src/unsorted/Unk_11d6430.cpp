// Scope: common
// The constructor of Unk_2420fb0 (a camp Pokemon's action, src/unsorted/Unk_11d2b90.cpp).
// Placeholder names: rename once the class is known.
#include <string.h>
#include <types.h>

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
    u8 _58[0x30];
};

struct Unk_2420fb0_Z {
    Unk_2420fb0_Z() : x(0), y(0), z(0) {}
    u64 x, y, z;
};
struct Unk_2420fb0_P {
    Unk_2420fb0_P() : p(0) {}
    u64 p;
};
struct Unk_2420fb0_Y {
    Unk_2420fb0_P a;
    Unk_2420fb0_Z b;
};
struct Unk_2420fb0_Base : Unk_2420ad0 {
    void vf0();
    explicit Unk_2420fb0_Base(u32 arg) : Unk_2420ad0(arg), field_150(0) {}
    u8 _88[0x38];
    u64 field_c0[6];
    u8 _f0[0x60];
    u32 field_150;
    u64 _158;
};
struct Unk_2420fb0 : Unk_2420fb0_Base {
    void vf0();
    Unk_2420fb0(u32);
    u64 field_160[4];
    u8 _180[0x60];
    u64 field_1e0;
    Unk_2420fb0_Y field_1e8;
    u64 field_208;
    u8 field_210;
    u32 field_214;
    u32 field_218;
    u32 field_21c;
    u32 field_220;
    u8 field_224;
    u32 field_228;
};
// 0x71011d6430
// NON_MATCHING: the same stores; the last 24 bytes at +0x1f0 are cleared as 8 and 16 here,
// as 16 and 8 in the original.
Unk_2420fb0::Unk_2420fb0(u32 arg)
    : Unk_2420fb0_Base(arg),
      field_160{},
      field_1e8(),
      field_208(0),
      field_210(0),
      field_214(0),
      field_218(0) {
    memset(field_c0, 0, sizeof(field_c0));
    field_1e0 = 0;
    field_21c = 5;
    field_220 = 22;
    field_224 = 0;
    field_228 = 0;
    field_1e8.a.p = 0;
    memset(&field_1e8.b, 0, 24);
}

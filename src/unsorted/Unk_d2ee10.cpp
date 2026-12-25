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

extern const u32 Unk_1f24fec;
struct Unk_23e8f80_Entry {
    bool field_0;
    u32 field_4;
    u32 field_8;
    bool field_c;
    u32 field_10;
    bool field_14;
    Unk_23e8f80_Entry()
        : field_0(false), field_4(0), field_8(0), field_c(false), field_10(0), field_14(true) {}
};
struct Unk_23e8f80_Base : Unk_239a418 {
    void vf0();
    Unk_23e8f80_Base();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
    u64 field_70;
};
struct Unk_23e8f80 : Unk_23e8f80_Base {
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
    Unk_23e8f80();
    u64 _78;
    u32 field_80;
    u64 _88[3];
    Unk_23e8f80_Entry field_a0;
    u64 _b8;
    u64 field_c0;
    u32 field_c8;
    u64 _d0[6];
    u32 field_100;
    u64 _108[3];
    bool field_120;
    u32 field_124;
    u64 _128[3];
    u32 field_140;
};
inline Unk_23e8f80_Base::Unk_23e8f80_Base() : Unk_239a418() {
    memset(&field_60, 0, 0xb);
    field_70 = 0;
}

// 0x7100d2ee10
Unk_23e8f80::Unk_23e8f80()
    : Unk_23e8f80_Base(),
      field_80(Unk_1f24fec),
      field_c0(0),
      field_c8(0),
      field_100(0),
      field_120(false),
      field_124(0),
      field_140(0) {
    field_60 = 0;
    field_6a = false;
}

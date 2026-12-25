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

struct Unk_23ecab8_Base : Unk_239a418 {
    void vf0();
    Unk_23ecab8_Base();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
    u64 field_70;
};
struct Unk_23ecab8 : Unk_23ecab8_Base {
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
    Unk_23ecab8();
    s32 field_78;
    s32 field_7c;
    s32 field_80;
    s32 field_84;
    u32 field_88;
    u64 _90[4];
    u32 field_b0;
};
inline Unk_23ecab8_Base::Unk_23ecab8_Base() : Unk_239a418() {
    reinterpret_cast<void*&>(field_60) = nullptr;
    field_68 = 0;
    field_6a = false;
    field_70 = 0;
}

// 0x7100d644a0
Unk_23ecab8::Unk_23ecab8()
    : Unk_23ecab8_Base(),
      field_78(0),
      field_7c(20),
      field_80(0),
      field_84(30),
      field_88(0),
      field_b0(0) {
    field_60 = 1;
}

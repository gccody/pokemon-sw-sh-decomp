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

struct Unk_23e8d60_Entry {
    u64 field_0;
    u8 field_8[0x27];
    u64 field_30;
    Unk_23e8d60_Entry() : field_0(0), field_8(), field_30(0) {}
};
struct Unk_23e8d60_Base : Unk_239a418 {
    void vf0();
    Unk_23e8d60_Base();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
};
struct Unk_23e8d60 : Unk_23e8d60_Base {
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
    void vf0();
    Unk_23e8d60();
    Unk_23e8d60_Entry field_70;
    Unk_23e8d60_Entry field_a8;
};
inline Unk_23e8d60_Base::Unk_23e8d60_Base() : Unk_239a418() {
    reinterpret_cast<void*&>(field_60) = nullptr;
    field_6a = false;
    field_68 = 0;
}

// 0x7100d1b2b0
Unk_23e8d60::Unk_23e8d60() : Unk_23e8d60_Base() {
    field_60 = 0;
}

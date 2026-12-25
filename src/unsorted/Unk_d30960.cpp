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

struct Unk_23e9080_Name {
    u64 hash;
    const char* text;
    Unk_23e9080_Name() : hash(0xcbf29ce484222645), text("") {}
};
struct Unk_23e9080_Base : Unk_239a418 {
    void vf0();
    Unk_23e9080_Base();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
    u64 field_70;
};
struct Unk_23e9080 : Unk_23e9080_Base {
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
    Unk_23e9080();
    u64 _78[3];
    f32 field_90;
    f32 field_94;
    u16 field_98;
    bool field_9a;
    u32 field_9c;
    Unk_23e9080_Name field_a0;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 _c8[7];
    u64 field_100;
};
inline Unk_23e9080_Base::Unk_23e9080_Base() : Unk_239a418() {
    reinterpret_cast<void*&>(field_60) = nullptr;
    field_68 = 0;
    field_6a = false;
    field_70 = 0;
}

// 0x7100d30960
Unk_23e9080::Unk_23e9080()
    : Unk_23e9080_Base(),
      field_90(0.0f),
      field_94(10.0f),
      field_98(0),
      field_9a(false),
      field_9c(0),
      field_b0(0),
      field_b8(0),
      field_c0(0),
      field_100(0) {
    field_60 = 0;
}

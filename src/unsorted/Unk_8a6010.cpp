// Scope: common
#include <types.h>
extern "C" void* memset(void*, int, unsigned long);
struct Unk_23b8fb8 {
    virtual void vf0();
    Unk_23b8fb8();
};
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
};
struct Unk_23b8fd0 {
    virtual void vf0();
    Unk_23b8fd0();
};
struct Unk_23b8ec0_Base : Unk_23b8fb8, Unk_23b8fd0, Unk_239a418 {
    Unk_23b8ec0_Base() : Unk_23b8fb8(), Unk_23b8fd0(), Unk_239a418() { field_b0 = 0; }
    u8 _68[0x8];
    u32 field_70;
    u16 field_74;
    bool field_76;
    u8 _77[0x1];
    u8 field_78[0x38];
    u64 field_b0;
};
struct Unk_23b8ec0 : Unk_23b8ec0_Base {
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23b8ec0();
    u64 field_b8;
};
inline Unk_23b8fb8::Unk_23b8fb8() {}

inline Unk_23b8fd0::Unk_23b8fd0() {}

// 0x71008a6010
Unk_23b8ec0::Unk_23b8ec0() : Unk_23b8ec0_Base() {
    field_76 = false;
    field_74 = 0;
    field_70 = 0;
    field_b8 = 0;
    memset(field_78, 0, 0x32);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c8808_0 {
    virtual ~Unk_23c8808_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 _8[0x40];
};
struct Unk_23c8808_48 {
    virtual ~Unk_23c8808_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8808_50 {
    virtual void vf50_0();
    virtual ~Unk_23c8808_50() {}
    u8 _58[0x8];
};
struct Unk_23c8808_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8808 : Unk_23c8808_0, Unk_23c8808_48, Unk_23c8808_50, Unk_23c8808_60 {
    ~Unk_23c8808();
    u8 _68[0x1840];
    u64 _18a8;
    u64 _18b0;
    u8 _18b8[0x8];
    u64 _18c0;
    u64 _18c8;
    u64 _18d0;
    u8 _18d8[0x20];
};
struct Unk_23c8928 : Unk_23c8808 {
    ~Unk_23c8928();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
    u8 field_18f8;
    u8 _18f9[0x17];
    u8 field_1910;
};
PKMN_OFFSET_ASSERT(Unk_23c8928, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_23c8928, field_1910, 0x1910);

// 0x7100abce00
Unk_23c8928::~Unk_23c8928() {
    if (field_1910 != 0) {
        field_1910 = 0;
    }
    if (field_18f8 != 0) {
        field_18f8 = 0;
    }
}

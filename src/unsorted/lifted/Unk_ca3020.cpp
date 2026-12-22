// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23e0b50_0 {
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
    u8 _8[0x40];
};
struct Unk_23e0b50_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23e0b50_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23e0b50 : Unk_23e0b50_0, Unk_23e0b50_48, Unk_23e0b50_50 {
    void vf0();
    Unk_23e0b50();
    u8 _58[0xb8];
};
struct Unk_23e0cb0 : Unk_23e0b50 {
    void vf0();
    Unk_23e0cb0();
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23e0cb0, field_110, 0x110);

// 0x7100ca3020
Unk_23e0cb0::Unk_23e0cb0() : Unk_23e0b50() {
    field_110 = 0xcbf29ce484222645;
}

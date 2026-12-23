// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_23e7a38 : Unk_239a418 {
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
    Unk_23e7a38();
    u32 field_60;
    u32 field_64;
    u16 field_68;
    bool field_6a;
    u8 _6b[0x5];
    u64 field_70;
    u32 field_78;
    u32 field_7c;
    u8 field_80[0x20];
    u32 field_a0;
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e7a38, field_a4, 0xa4);

// 0x7100d0c810
Unk_23e7a38::Unk_23e7a38() : Unk_239a418() {
    field_64 = 0;
    field_6a = false;
    field_60 = 0;
    field_68 = 0;
    field_a4 = 0x43340000;
    memset(field_80, 0, 0x20);
    field_70 = 0;
    field_60 = 0;
    field_a0 = 0;
    field_78 = 0;
    field_7c = 0x3f000000;
}

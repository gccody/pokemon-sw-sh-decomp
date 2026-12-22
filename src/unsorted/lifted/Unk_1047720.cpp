// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_240aea8_60 {
    virtual void vf60_0();
};
struct Unk_240aea8 : Unk_239a418, Unk_240aea8_60 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_240aea8();
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_240aea8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240aea8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240aea8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240aea8, field_80, 0x80);

// 0x7101047720
Unk_240aea8::Unk_240aea8() : Unk_239a418() {
    field_78 = 0;
    field_80 = 0;
    field_68 = 0;
    field_70 = 0;
}

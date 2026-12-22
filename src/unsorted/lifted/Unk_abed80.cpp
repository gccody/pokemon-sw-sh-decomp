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
struct Unk_23c8d80 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_23c8d80(u64);
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u16 field_90;
    bool field_92;
};
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c8d80, field_92, 0x92);

// 0x7100abed80
Unk_23c8d80::Unk_23c8d80(u64 a0) : Unk_239a418() {
    field_60 = a0;
    field_68 = 0;
    field_92 = false;
    field_90 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
}

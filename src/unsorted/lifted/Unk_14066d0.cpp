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
struct Unk_2437bd8 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_2437bd8(u64, u64, u32, u32, u32, u32, bool);
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u32 field_74;
    u32 field_78;
    u32 field_7c;
    bool field_80;
    u8 _81[0x3];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_84, 0x84);

// 0x71014066d0
Unk_2437bd8::Unk_2437bd8(u64 a0, u64 a1, u32 a2, u32 a3, u32 a4, u32 a5, bool a6) : Unk_239a418() {
    field_70 = a2;
    field_74 = a3;
    field_60 = a0;
    field_68 = a1;
    field_78 = a4;
    field_7c = a5;
    field_80 = a6;
    field_84 = 0;
}

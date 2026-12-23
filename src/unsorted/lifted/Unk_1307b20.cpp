// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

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
struct Unk_242f498 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_242f498();
    u64 field_60;
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
    u8 field_80[0x80];
    u8 field_100[0x88];
    u64 field_188;
    u8 field_190[0x80];
    u8 field_210[0x18];
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_242f498, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_242f498, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_242f498, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_242f498, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_242f498, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_242f498, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_242f498, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_242f498, field_228, 0x228);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_236d638 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d638() {}
};

// 0x7101307b20
Unk_242f498::Unk_242f498() : Unk_239a418() {
    memset(field_100, 0, 0x20);
    memset(field_80, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x70) Unk_236d618;
    field_228 = 0;
    field_60 = 0;
    field_68 = 0;
    memset(field_210, 0, 0x18);
    field_78 = 0;
    memset(field_190, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x180) Unk_236d638;
    field_188 = 0;
}

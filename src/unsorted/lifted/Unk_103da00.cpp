// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_103da00_Self_30;
struct Unk_240a538_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_240a538_8 {
    virtual void vf8_0();
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    virtual void vf8_6();
    virtual void vf8_7();
};
struct Unk_240a538 : Unk_240a538_0, Unk_240a538_8 {
    void vf0();
    Unk_240a538(u64, u64, bool);
    u64 field_10;
    u8 field_18[0x18];
    Unk_103da00_Self_30* field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    bool field_58;
    bool field_59;
    bool field_5a;
    u8 _5b[0x9];
    u8 field_64[0x10];
    bool field_74;
};
PKMN_OFFSET_ASSERT(Unk_240a538, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240a538, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240a538, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_240a538, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_240a538, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_240a538, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_240a538, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_240a538, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_240a538, field_59, 0x59);
PKMN_OFFSET_ASSERT(Unk_240a538, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_240a538, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_240a538, field_74, 0x74);
struct Unk_103da00_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_103da00_Self_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_103da00_Self_30, field_48, 0x48);

// 0x710103da00
Unk_240a538::Unk_240a538(u64 a0, u64 a1, bool a2) {
    memset(field_18, 0, 0x18);
    field_10 = a0;
    Unk_103da00_Self_30* p0 = *reinterpret_cast<Unk_103da00_Self_30**>(a1);
    bool v0 = a2;
    field_30 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_103da00_Self_30_48*>(&p0->field_48)->vf2();
    }
    field_40 = 0;
    field_58 = false;
    field_59 = v0;
    field_38 = 0;
    field_5a = false;
    field_74 = false;
    memset(field_64, 0, 0x9);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x5c) = 0;
    field_48 = 0;
    field_50 = 0;
}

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
struct Unk_10f4790_Self_98;
struct Unk_2417998 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2417998(void*);
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    Unk_10f4790_Self_98* field_98;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2417998, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417998, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2417998, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2417998, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2417998, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2417998, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2417998, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2417998, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2417998, field_a0, 0xa0);
struct Unk_10f4790_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10f4790_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10f4790_Self_98, field_48, 0x48);

// 0x71010f4790
Unk_2417998::Unk_2417998(void* a0) : Unk_239a418() {
    Unk_10f4790_Self_98** p1_ = static_cast<Unk_10f4790_Self_98**>(a0);
    field_70 = 0;
    field_60 = 0;
    field_68 = 0;
    field_90 = 0;
    field_98 = nullptr;
    field_a0 = 0;
    field_80 = 0;
    field_88 = 0;
    field_78 = 0;
    Unk_10f4790_Self_98* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10f4790_Self_98_48*>(&p0->field_48)->vf2();
    }
    Unk_10f4790_Self_98* p1 = field_98;
    field_98 = p0;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_10f4790_Self_98_48*>(&p1->field_48)->vf3();
}

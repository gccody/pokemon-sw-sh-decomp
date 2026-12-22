// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0xd];
    u64 field_68;
    u32 field_70;
    bool field_74;
    u8 _75[0x3];
    u64 field_78;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
struct Unk_24066c8_0 {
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
    u8 _8[0x40];
};
struct Unk_24066c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24066c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_24066c8_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
    virtual void vf60_3();
    virtual void vf60_4();
    virtual void vf60_5();
    virtual void vf60_6();
    virtual void vf60_7();
    virtual void vf60_8();
    virtual void vf60_9();
};
struct Unk_24066c8 : Unk_24066c8_0, Unk_24066c8_48, Unk_24066c8_50, Unk_24066c8_60 {
    void vf0();
    Unk_24066c8() {}
};

// 0x7100ff91e0
void Unk_ff91e0(void* a0, u64 a1) {
    new (a0) Unk_239a418();
    new (a0) Unk_24066c8;
    static_cast<Unk_239a418*>(a0)->field_70 = 0;
    static_cast<Unk_239a418*>(a0)->field_68 = a1;
    static_cast<Unk_239a418*>(a0)->field_74 = false;
    static_cast<Unk_239a418*>(a0)->field_78 = 0;
    static_cast<Unk_239a418*>(a0)->field_80 = 0;
}

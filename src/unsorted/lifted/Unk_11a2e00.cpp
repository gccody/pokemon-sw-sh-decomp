// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_241c218_Pair;
struct Unk_241b640_0 {
    virtual ~Unk_241b640_0();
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
struct Unk_241b640_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    Unk_241b640(u8);
    u8 _58[0x54];
};
struct Unk_241e938 : Unk_241b640 {
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    ~Unk_241e938();
    Unk_241e938(u32);
    u32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_241e938, field_ac, 0xac);
struct Unk_11a5110_Self_0 {
    u8 _0[0xc0];
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11a5110_Self_0, field_c0, 0xc0);
struct Unk_11a5110_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a5110_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a5110_Local30, field_8, 0x8);
void Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void Unk_116f1d0(void*, u32);
void* Unk_1197210(Unk_241b640*);
void Unk_116df70(void*, bool);
void Unk_11973a0(void*);
void Unk_1136140(void*);
void* Unk_1197110(Unk_241b640*);
class Unk_1161280_Self;
void Unk_1160e20(Unk_1161280_Self*, const Unk_241c218_Pair&, u32);

// 0x71011a2e00
Unk_241e938::Unk_241e938(u32) : Unk_241b640(0) {
    field_ac = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xa4) = 0x55;
}

// 0x71011a49b0
void Unk_11a49b0(void* a0) {
    Unk_116d920(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 0);
    Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(a0)), 0xd);
    Unk_116df70(Unk_11971b0(static_cast<Unk_241b640*>(a0)), true);
    Unk_11973a0(a0);
    Unk_1136140(Unk_1197110(static_cast<Unk_241b640*>(a0)));
}

// 0x71011a5110
void Unk_11a5110(void* a0) {
    Unk_11a5110_Self_0** self = static_cast<Unk_11a5110_Self_0**>(a0);
    Unk_11a5110_Self_0* p0 = *self;
    Unk_11973a0(p0);
    p0->field_c0 = false;
    Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(p0)), 1);
    void* r0 = Unk_1197110(reinterpret_cast<Unk_241b640*>(p0));
    Unk_11a5110_Local30 l0;
    l0.field_0 = 0xef11569f36709eb4;
    l0.field_8 = 0;
    Unk_1160e20(reinterpret_cast<Unk_1161280_Self*>(r0), *reinterpret_cast<Unk_241c218_Pair*>(&l0),
                2);
}

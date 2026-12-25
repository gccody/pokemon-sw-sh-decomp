// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1074c90;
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
struct Unk_f9d050_Self_60;
struct Unk_2401c50 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_2401c50(void*);
    Unk_f9d050_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_2401c50, field_60, 0x60);
struct Unk_f9d050_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_f9d050_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9d050_Self_60, field_48, 0x48);
struct Unk_f9d320_Local70 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u16 field_20;
    u8 _22[0x6];
    u32 field_28;
    u8 _2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_f9d320_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f9d320_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f9d320_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f9d320_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f9d320_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f9d320_Local70, field_28, 0x28);
void Unk_1074c90_set(Unk_1074c90*);
struct Unk_1063fe0_Self;
struct Unk_106f1c0_Value;
void Unk_10646f0(Unk_1063fe0_Self*, const Unk_106f1c0_Value&);
void Unk_106e4e0(void*, u8);
void Unk_f18350(void*, void*);
extern void* Unk_24ba5b8;
extern void* Unk_24ba708;

// 0x7100f9d050
Unk_2401c50::Unk_2401c50(void* a0) : Unk_239a418() {
    Unk_f9d050_Self_60** p1_ = static_cast<Unk_f9d050_Self_60**>(a0);
    Unk_f9d050_Self_60* p0 = *p1_;
    field_60 = p0;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f9d050_Self_60_48*>(&p0->field_48)->vf2();
}

// 0x7100f9d320
void Unk_f9d320(u64 a0) {
    void* p0 = Unk_24ba5b8;
    Unk_f9d320_Local70 l0;
    if (p0 != nullptr) {
        l0.field_28 = 0;
        l0.field_0 = 0;
        l0.field_18 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x20) = 0;
        l0.field_8 = 0;
        l0.field_10 = 0;
        Unk_1074c90_set(reinterpret_cast<Unk_1074c90*>(&l0));
        l0.field_20 = 0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1c) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x24) = 0;
        Unk_10646f0(static_cast<Unk_1063fe0_Self*>(p0),
                    reinterpret_cast<const Unk_106f1c0_Value&>(l0));
    }
    void* p1 = Unk_24ba708;
    if (p1 == nullptr) {
        return;
    }
    Unk_106e4e0(&l0, 0xff);
    Unk_f18350(p1, &l0);
    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x4) == 0) {
        return;
    }
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0;
}

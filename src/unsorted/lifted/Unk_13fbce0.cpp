// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_66efd0;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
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
struct Unk_13fbce0_Arg1;
struct Unk_2437048_Base : Unk_239a418 {
    void vf0();
    Unk_2437048_Base(void*);
    Unk_13fbce0_Arg1* field_60;
};
PKMN_OFFSET_ASSERT(Unk_2437048_Base, field_60, 0x60);
struct Unk_2437048 : Unk_2437048_Base {
    virtual void vf6();
    ~Unk_2437048();
    Unk_2437048(void*, void*, u32);
    u32 field_68;
    bool field_6c;
    u8 _6d[0x3];
    Unk_13fbce0_Arg1* field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    Unk_13fbce0_Arg1* field_b0;
    u64 field_b8;
    u8 _c0[0x20];
    u64 field_e0;
    u8 _e8[0x8];
    void* field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[0x8];
    u64 field_110;
    u8 field_118[0x18];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_2437048, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437048, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_2437048, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437048, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2437048, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2437048, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2437048, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2437048, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_2437048, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2437048, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2437048, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2437048, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2437048, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_2437048, field_130, 0x130);
struct Unk_13fbce0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_13fc2d0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fc2d0_Arg1_0 {
    u64 _0[0x58];
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Arg1_0, field_348, 0x348);
struct Unk_13fc2d0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x21e];
    u16 field_27e;
    u8 _280[0x40];
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u32 field_348;
};
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_27e, 0x27e);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_S0, field_348, 0x348);
struct Unk_13fc2d0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x44];
    u8 field_b0[0x40];
    void* field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_13fc2d0_Self, field_f8, 0xf8);
struct Unk_13fc550_Element;
void Unk_13fc550(void*, void*, u64, Unk_13fc550_Element*, u64, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
void Unk_13fc750(void*, void*);
inline Unk_2437048_Base::Unk_2437048_Base(void* a0) : Unk_239a418() {
    Unk_13fbce0_Arg1* p1_ = static_cast<Unk_13fbce0_Arg1*>(a0);
    field_60 = p1_;
}

// 0x71013fbce0
Unk_2437048::Unk_2437048(void* a0, void* a1, u32 a2) : Unk_2437048_Base(a0) {
    Unk_13fbce0_Arg1* p1_ = static_cast<Unk_13fbce0_Arg1*>(a0);
    u64* p2_ = static_cast<u64*>(a1);
    field_68 = a2;
    field_6c = false;
    field_70 = p1_;
    field_78 = 0x1fffffffffffffff;
    field_a0 = 0;
    void* p0 = &field_b0;
    field_b0 = p1_;
    field_b8 = 0x1fffffffffffffff;
    field_e0 = 0;
    field_f0 = nullptr;
    field_f8 = 0;
    field_100 = 0;
    if (a2 != 0) {
        Unk_13fc550(p0, p1_->vf2(static_cast<u64>(a2) << 3, 8), static_cast<u64>(a2),
                    reinterpret_cast<Unk_13fc550_Element*>(static_cast<Unk_Stride<0x8>*>(field_f0) +
                                                           field_f8),
                    0, nullptr);
    }
    u64 v0 = *p2_;
    *p2_ = 0;
    field_110 = 0;
    field_130 = v0;
    memset(field_118, 0, 0x18);
}

// 0x71013fc2d0
void Unk_13fc2d0(void* a0, void* a1) {
    Unk_13fc2d0_Self* self = static_cast<Unk_13fc2d0_Self*>(a0);
    Unk_13fc2d0_Arg1_0** p1_ = static_cast<Unk_13fc2d0_Arg1_0**>(a1);
    u64 v0 = self->field_f8;
    if (v0 >= static_cast<u64>(self->field_68)) {
        return;
    }
    void* p0 = self->field_b0;
    if (v0 != 0) {
        Unk_13fc2d0_S0* p1 =
            reinterpret_cast<Unk_13fc2d0_S0**>(reinterpret_cast<u8*>(self->field_f0) - 0x8)[v0];
        if (p1 != nullptr) {
            reinterpret_cast<Unk_13fc2d0_S1*>(&p1->field_48)->vf2();
            Unk_13fc2d0_Arg1_0* p2 = *p1_;
            reinterpret_cast<Unk_13fc2d0_S1*>(&p1->field_48)->vf2();
            p2->field_2c0 = p1->field_2c0;
            p2->field_2c8 = p1->field_2c8;
            p2->field_2d0 = p1->field_2d0;
            p2->field_2d8 = p1->field_2d8;
            p2->field_2e0 = p1->field_2e0;
            p2->field_2e8 = p1->field_2e8;
            p2->field_2f0 = p1->field_2f0;
            p2->field_2f8 = p1->field_2f8;
            p2->field_300 = p1->field_300;
            p2->field_308 = p1->field_308;
            p2->field_310 = p1->field_310;
            p2->field_318 = p1->field_318;
            p2->field_320 = p1->field_320;
            p2->field_328 = p1->field_328;
            p2->field_330 = p1->field_330;
            p2->field_338 = p1->field_338;
            p2->field_340 = p1->field_340;
            p2->field_348 = p1->field_348;
            reinterpret_cast<Unk_13fc2d0_S1*>(&p1->field_48)->vf3();
            p1->field_27e = 1;
            void* p3 = p1->field_60;
            amx_RaiseError(static_cast<Unk_66efd0*>(p3), 0xc);
            Unk_13fc750(p0, p1_);
            reinterpret_cast<Unk_13fc2d0_S1*>(&p1->field_48)->vf3();
            return;
        }
    }
    Unk_13fc750(p0, p1_);
}

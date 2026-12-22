// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
struct Unk_bbff40_Result;
struct Unk_bbff40_Local38_0;
struct Unk_bbff40_Self_0_68_60 {
    virtual Unk_bbff40_Result* vf0();
    u8 _8[0x68];
    Unk_bbff40_Local38_0* field_70;
};
PKMN_OFFSET_ASSERT(Unk_bbff40_Self_0_68_60, field_70, 0x70);
struct Unk_bbff40_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d2c28 {
    u8 _0[0xc4];
    u8 field_c4;
    u8 _c5[0x3];
    u32 field_c8;
    u32 field_cc;
};
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_cc, 0xcc);
struct Unk_23d3130 {
    void Unk_ba7290(bool);
};
struct Unk_bbff40_Self_0_68;
struct Unk_bbff40_Self_0 {
    u8 _0[0x68];
    Unk_bbff40_Self_0_68* field_68;
    u8 _70[0x120];
    u32 field_190;
    u8 _194[0xc];
    Unk_23d3130* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_bbff40_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbff40_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbff40_Self_0, field_1a0, 0x1a0);
struct Unk_bbff40_Self_0_68 {
    u8 _0[0x60];
    Unk_bbff40_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbff40_Self_0_68, field_60, 0x60);
struct Unk_bbff40_Result {
    Unk_bbff40_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bbff40_Result, field_0, 0x0);
struct Unk_bbff40_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbff40_Local38_0, field_48, 0x48);
struct Unk_23d2f58 {
    static Unk_bbff40_Result* Unk_GetType();
};
struct Unk_bf34f0_S0;
struct Unk_bf34f0_S1;
struct Unk_23d4470 {
    ~Unk_23d4470();
    u8 _0[0x370];
    Unk_bf34f0_S0* field_370;
    Unk_bf34f0_S1* field_378;
    u64 field_380;
    u64 field_388;
};
PKMN_OFFSET_ASSERT(Unk_23d4470, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d4470, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23d4470, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d4470, field_388, 0x388);
struct Unk_bf34f0_S0 {
    virtual void vf0();
};
struct Unk_bf34f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_23d70f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d70f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d70f0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d70f0 : Unk_23d70f0_0, Unk_23d70f0_48, Unk_23d70f0_50 {
    void vf0();
    Unk_23d70f0() {}
};
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_eb6230(void*, u32);
void Unk_e80580(u64, u32, u32);
void Unk_bbe240(void*, u64);
void Unk_bbab40(void*, void*);

// 0x7100bbff40
void Unk_bbff40(void* a0, void* a1, void* a2) {
    Unk_bbff40_Self_0** self = static_cast<Unk_bbff40_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_bbff40_Self_0* p0 = *self;
    Unk_bbff40_Self_0_68_60* p1 = p0->field_68->field_60;
    u32 v0 = *p1_;
    u32 v1 = *p2_;
    Unk_bbff40_Result* r0 = p1->vf0();
    Unk_bbff40_Result* r1 = Unk_23d2f58::Unk_GetType();
    Unk_bbff40_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_bbff40_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_bbff40_Local38_0* p4 = p1->field_70;
    Unk_bbff40_Local38_0* l0;
    l0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bbff40_Local38_0_48*>(&p4->field_48)->vf2();
    }
    Unk_23d2c28* r2 =
        Unk_60cb50<Unk_23d2c28>(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&l0));
    Unk_bbff40_Local38_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bbff40_Local38_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (r2 != nullptr) {
        if (r2->field_c4 != 0) {
            r2->field_c8 = v0;
            r2->field_cc = v1;
        } else {
            r2->field_c4 = 1;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) + 0xc8) =
                static_cast<u64>(v0) & 0xffffffff | (static_cast<u64>(v1) & 0xffffffff) << 0x20;
        }
    }
    Unk_eb6230(p0->field_1a0, 1);
    p0->field_1a0->Unk_ba7290(false);
    Unk_e80580(reinterpret_cast<u64>(p0->field_1a0), 0, 1);
    Unk_bbe240(p0, 1);
    l0 = reinterpret_cast<Unk_bbff40_Local38_0*>(0x5d225f75f73f5e36);
    Unk_bbab40(p0, &l0);
    p0->field_190 = 1;
}

// 0x7100bf34f0
void Unk_bf34f0(void* a0) {
    Unk_23d4470* self = reinterpret_cast<Unk_23d4470*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d70f0;
    Unk_bf34f0_S0* p0 = self->field_370;
    self->field_370 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        self->field_378->vf3(p0, self->field_380, self->field_388);
    }
    self->~Unk_23d4470();
}

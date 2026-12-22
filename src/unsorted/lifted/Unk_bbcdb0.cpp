// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
struct Unk_bbcdb0_S2;
struct Unk_bbcdb0_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0x90];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x78];
    Unk_bbcdb0_S2* field_1a8;
    Unk_bbcdb0_S0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_1b0, 0x1b0);
struct Unk_bbcdb0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbcdb0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbcdb0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbcdb0_S0, field_48, 0x48);
struct Unk_bbcdb0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbcdb0_S2, field_48, 0x48);
struct Unk_23d3f58_0 {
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
struct Unk_23d3f58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3f58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3f58 : Unk_23d3f58_0, Unk_23d3f58_48, Unk_23d3f58_50 {
    void vf0();
    Unk_23d3f58() {}
};
struct Unk_23d3e88_0 {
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
struct Unk_23d3e88_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d3e88_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d3e88 : Unk_23d3e88_0, Unk_23d3e88_48, Unk_23d3e88_50 {
    void vf0();
    Unk_23d3e88() {}
};
struct Unk_bbd600_Result;
struct Unk_bbd600_Local38_0;
struct Unk_bbd600_Self_0_68_60 {
    virtual Unk_bbd600_Result* vf0();
    u8 _8[0x68];
    Unk_bbd600_Local38_0* field_70;
};
PKMN_OFFSET_ASSERT(Unk_bbd600_Self_0_68_60, field_70, 0x70);
struct Unk_bbd600_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d2c28 {
    u8 _0[0xdc];
    u8 field_dc;
    u8 _dd[0x3];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_e0, 0xe0);
struct Unk_23d3130 {
    void Unk_ba7290(bool);
};
struct Unk_bbd600_Self_0_68;
struct Unk_bbd600_Self_0 {
    u8 _0[0x68];
    Unk_bbd600_Self_0_68* field_68;
    u8 _70[0x120];
    u32 field_190;
    u8 _194[0xc];
    Unk_23d3130* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_bbd600_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbd600_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbd600_Self_0, field_1a0, 0x1a0);
struct Unk_bbd600_Self_0_68 {
    u8 _0[0x60];
    Unk_bbd600_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbd600_Self_0_68, field_60, 0x60);
struct Unk_bbd600_Result {
    Unk_bbd600_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bbd600_Result, field_0, 0x0);
struct Unk_bbd600_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbd600_Local38_0, field_48, 0x48);
struct Unk_23d2f58 {
    static Unk_bbd600_Result* Unk_GetType();
};
struct Unk_beff40_S2;
struct Unk_beff40_S0;
struct Unk_23d4470 {
    ~Unk_23d4470();
    u8 _0[0x370];
    Unk_beff40_S2* field_370;
    u8 _378[0xa0];
    Unk_beff40_S0* field_418;
};
PKMN_OFFSET_ASSERT(Unk_23d4470, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d4470, field_418, 0x418);
struct Unk_beff40_S1 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_beff40_S1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_beff40_S1, field_60, 0x60);
struct Unk_beff40_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_beff40_S1* field_58;
};
PKMN_OFFSET_ASSERT(Unk_beff40_S0, field_58, 0x58);
struct Unk_beff40_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_beff40_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_beff40_S2, field_48, 0x48);
struct Unk_23d6df0_0 {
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
struct Unk_23d6df0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d6df0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d6df0 : Unk_23d6df0_0, Unk_23d6df0_48, Unk_23d6df0_50 {
    void vf0();
    Unk_23d6df0() {}
};
template <class T0>
T0* Unk_60cb50(const Unk_239a418_Ref<Unk_239a418_Handle>&);
void Unk_eb6230(void*, u32);
void Unk_e80580(u64, u32, u32);
void Unk_bbb900(void*, u64);
void Unk_bbab40(void*, void*);

// 0x7100bbcdb0
void Unk_bbcdb0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23d3f58;
    Unk_bbcdb0_S0* p0 = self->field_1b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bbcdb0_S1*>(&p0->field_48)->vf3();
        self->field_1b0 = nullptr;
    }
    Unk_bbcdb0_S2* p1 = self->field_1a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bbcdb0_S3*>(&p1->field_48)->vf3();
        self->field_1a8 = nullptr;
    }
    new (self) Unk_23d3e88;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_130);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_b0);
    }
    self->~Unk_23f43c8();
}

// 0x7100bbd600
void Unk_bbd600(void* a0, void* a1) {
    Unk_bbd600_Self_0** self = static_cast<Unk_bbd600_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_bbd600_Self_0* p0 = *self;
    Unk_bbd600_Self_0_68_60* p1 = p0->field_68->field_60;
    u32 v0 = *p1_;
    Unk_bbd600_Result* r0 = p1->vf0();
    Unk_bbd600_Result* r1 = Unk_23d2f58::Unk_GetType();
    Unk_bbd600_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_bbd600_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_bbd600_Local38_0* p4 = p1->field_70;
    Unk_bbd600_Local38_0* l0;
    l0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bbd600_Local38_0_48*>(&p4->field_48)->vf2();
    }
    Unk_23d2c28* r2 =
        Unk_60cb50<Unk_23d2c28>(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&l0));
    Unk_bbd600_Local38_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bbd600_Local38_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (r2 != nullptr) {
        r2->field_e0 = v0;
        r2->field_dc = 1;
    }
    Unk_eb6230(p0->field_1a0, 1);
    p0->field_1a0->Unk_ba7290(false);
    Unk_e80580(reinterpret_cast<u64>(p0->field_1a0), 0, 1);
    Unk_bbb900(p0, 1);
    l0 = reinterpret_cast<Unk_bbd600_Local38_0*>(0x5d225f75f73f5e36);
    Unk_bbab40(p0, &l0);
    p0->field_190 = 1;
}

// 0x7100beff40
void Unk_beff40(void* a0) {
    Unk_23d4470* self = reinterpret_cast<Unk_23d4470*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23d6df0;
    Unk_beff40_S0* p0 = self->field_418;
    if (p0 != nullptr) {
        Unk_beff40_S1* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        self->field_418 = nullptr;
    }
    Unk_beff40_S2* p2 = self->field_370;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_beff40_S3*>(&p2->field_48)->vf3();
        self->field_370 = nullptr;
    }
    self->~Unk_23d4470();
}

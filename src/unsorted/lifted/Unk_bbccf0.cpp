// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
struct Unk_bbccf0_S2;
struct Unk_bbccf0_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u64 _0[0x12];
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
    Unk_bbccf0_S2* field_1a8;
    Unk_bbccf0_S0* field_1b0;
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
struct Unk_bbccf0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbccf0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bbccf0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbccf0_S0, field_48, 0x48);
struct Unk_bbccf0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbccf0_S2, field_48, 0x48);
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
struct Unk_bbce70_Result;
struct Unk_bbce70_Local28_0;
struct Unk_bbce70_Self_0_68_60 {
    virtual Unk_bbce70_Result* vf0();
    u8 _8[0x68];
    Unk_bbce70_Local28_0* field_70;
};
PKMN_OFFSET_ASSERT(Unk_bbce70_Self_0_68_60, field_70, 0x70);
struct Unk_bbce70_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d2c28 {
    u64 _0[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_23d2c28, field_68, 0x68);
struct Unk_bbce70_Self_0_68;
struct Unk_bbce70_Self_0 {
    u64 _0[0xd];
    Unk_bbce70_Self_0_68* field_68;
    u8 _70[0x120];
    u32 field_190;
    u8 _194[0x4];
    u64 field_198;
};
PKMN_OFFSET_ASSERT(Unk_bbce70_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bbce70_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbce70_Self_0, field_198, 0x198);
struct Unk_bbce70_Self_0_68 {
    u64 _0[0xc];
    Unk_bbce70_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_bbce70_Self_0_68, field_60, 0x60);
struct Unk_bbce70_Result {
    Unk_bbce70_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bbce70_Result, field_0, 0x0);
struct Unk_bbce70_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bbce70_Local28_0, field_48, 0x48);
struct Unk_23d2f58 {
    static Unk_bbce70_Result* Unk_GetType();
};
struct Unk_bc6c60_S0;
struct Unk_2399590 {
    ~Unk_2399590();
    u64 _0[0x52];
    Unk_bc6c60_S0* field_290;
    u8 _298[0x8];
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399590, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2399590, field_2c0, 0x2c0);
struct Unk_bc6c60_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc6c60_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc6c60_S0, field_48, 0x48);
struct Unk_23d41b0_0 {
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
struct Unk_23d41b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d41b0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d41b0 : Unk_23d41b0_0, Unk_23d41b0_48, Unk_23d41b0_50 {
    void vf0();
    Unk_23d41b0() {}
};
struct Unk_2399708_0 {
    virtual ~Unk_2399708_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_2399708_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2399708_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399708 : Unk_2399708_0, Unk_2399708_48, Unk_2399708_50 {
    ~Unk_2399708();
    Unk_2399708() {}
};
struct Unk_befdb0_Self_370;
struct Unk_befdb0_Self_418;
struct Unk_23d4470 {
    ~Unk_23d4470();
    u64 _0[0x6e];
    Unk_befdb0_Self_370* field_370;
    u8 _378[0xa0];
    Unk_befdb0_Self_418* field_418;
};
PKMN_OFFSET_ASSERT(Unk_23d4470, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23d4470, field_418, 0x418);
struct Unk_befdb0_Self_418_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418_58, field_60, 0x60);
struct Unk_befdb0_Self_418 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_befdb0_Self_418_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_418, field_58, 0x58);
struct Unk_befdb0_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_befdb0_Self_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_befdb0_Self_370, field_48, 0x48);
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
void Unk_e80580(u64, u32, u32);

// 0x7100bbccf0
void Unk_bbccf0(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23d3f58;
    Unk_bbccf0_S0* p0 = self->field_1b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bbccf0_S1*>(&p0->field_48)->vf3();
        self->field_1b0 = nullptr;
    }
    Unk_bbccf0_S2* p1 = self->field_1a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bbccf0_S3*>(&p1->field_48)->vf3();
        self->field_1a8 = nullptr;
    }
    new (self) Unk_23d3e88;
    u64 v0 = self->field_118;
    if (v0 != 0) {
        void* p2 = self->field_130;
        self->field_120 = 0;
        self->field_128 = 0;
        self->field_110 = 0;
        self->field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_98;
    if (v1 != 0) {
        void* p3 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    self->~Unk_23f43c8();
}

// 0x7100bbce70
void Unk_bbce70(void* a0) {
    Unk_bbce70_Self_0** self = static_cast<Unk_bbce70_Self_0**>(a0);
    Unk_bbce70_Self_0* p0 = *self;
    Unk_bbce70_Self_0_68_60* p1 = p0->field_68->field_60;
    Unk_bbce70_Result* r0 = p1->vf0();
    Unk_bbce70_Result* r1 = Unk_23d2f58::Unk_GetType();
    Unk_bbce70_Result* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_bbce70_Result* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_bbce70_Local28_0* p4 = p1->field_70;
    Unk_bbce70_Local28_0* l0;
    l0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bbce70_Local28_0_48*>(&p4->field_48)->vf2();
    }
    Unk_23d2c28* r2 =
        Unk_60cb50<Unk_23d2c28>(*reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&l0));
    Unk_bbce70_Local28_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bbce70_Local28_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    if (r2 != nullptr) {
        r2->field_68 = 0;
    }
    Unk_e80580(p0->field_198, 1, 1);
    p0->field_190 = 9;
}

// 0x7100bc6c60
void Unk_bc6c60(void* a0) {
    Unk_2399590* self = reinterpret_cast<Unk_2399590*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23d41b0;
    u64 v0 = self->field_2a8;
    if (v0 != 0) {
        void* p0 = self->field_2c0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        self->field_2a8 = 0;
        self->field_2a0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    new (self) Unk_2399708;
    Unk_bc6c60_S0* p1 = self->field_290;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bc6c60_S1*>(&p1->field_48)->vf3();
        self->field_290 = nullptr;
    }
    self->~Unk_2399590();
}

// 0x7100befdb0
void Unk_befdb0(void* a0) {
    new (a0) Unk_23d6df0;
    Unk_befdb0_Self_418* p0 = static_cast<Unk_23d4470*>(a0)->field_418;
    if (p0 != nullptr) {
        Unk_befdb0_Self_418_58* p1 = p0->field_58;
        if (__atomic_fetch_sub(&p1->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p1->field_60 = 0;
            p0->vf3();
        }
        static_cast<Unk_23d4470*>(a0)->field_418 = nullptr;
    }
    Unk_befdb0_Self_370* p2 = static_cast<Unk_23d4470*>(a0)->field_370;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_befdb0_Self_370_48*>(&p2->field_48)->vf3();
        static_cast<Unk_23d4470*>(a0)->field_370 = nullptr;
    }
    static_cast<Unk_23d4470*>(a0)->~Unk_23d4470();
}

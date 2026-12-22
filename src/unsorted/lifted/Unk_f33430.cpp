// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f248d0;
struct Unk_f280f0;
struct Unk_f33430_Self_88;
struct Unk_f33430_Self {
    u8 _0[0x80];
    u32 field_80;
    u8 _84[0x4];
    Unk_f33430_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_f33430_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f33430_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f33430_Self, field_90, 0x90);
struct Unk_f33430_Self_88 {
    u8 _0[0x5f0];
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    u8 _610[0x10];
    u8 field_620;
};
PKMN_OFFSET_ASSERT(Unk_f33430_Self_88, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f33430_Self_88, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f33430_Self_88, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f33430_Self_88, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f33430_Self_88, field_620, 0x620);
struct Unk_f35010_S3;
struct Unk_f35010_S1;
struct Unk_13a10f0;
struct Unk_f35010_S0;
struct Unk_23f43c8 {
    ~Unk_23f43c8();
    u8 _0[0xf0];
    Unk_f35010_S3* field_f0;
    Unk_f35010_S1* field_f8;
    u8 _100[0x8];
    Unk_13a10f0* field_108;
    Unk_f35010_S0* field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_120, 0x120);
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_f35010_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f35010_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f35010_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f35010_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f35010_S1, field_48, 0x48);
struct Unk_f35010_S3 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f35010_S3, field_48, 0x48);
struct Unk_23fc910_0 {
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
struct Unk_23fc910_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23fc910_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23fc910 : Unk_23fc910_0, Unk_23fc910_48, Unk_23fc910_50 {
    void vf0();
    Unk_23fc910() {}
};
struct Unk_f35760_Self_0 {
    u8 _0[0x88];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f35760_Self_0, field_88, 0x88);
struct Unk_24ba708_Data_0 {
    u8 _0[0x108];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data_0, field_108, 0x108);
struct Unk_f35a90_Self_0 {
    u8 _0[0x88];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f35a90_Self_0, field_88, 0x88);
void Unk_f29990(void*, u32);
void Unk_f280f0_set(const Unk_f280f0*, bool);
void Unk_f2db00(void*, u32);
void Unk_14e1a00(void*, u32);
void Unk_f248d0_set(const Unk_f248d0*, bool);
void Unk_f34b50(void*);
void Unk_f35810(void*);
void Unk_f2e130(void*, u32);
void Unk_f25a90(void*, u32);
void Unk_f34940(void*);
extern u8 Unk_23fc908;
extern Unk_24ba708_Data_0* Unk_24ba708;

// 0x7100f33430
void Unk_f33430(void* a0, u32 a1, u32 a2) {
    Unk_f33430_Self* self = static_cast<Unk_f33430_Self*>(a0);
    u32 v0 = self->field_80;
    if (v0 != 0) {
        void* p0 = self->field_90;
        u32 v1 = a1 & 1;
        Unk_f29990(p0, v1);
        void* p1 = self->field_90;
        Unk_f280f0_set(static_cast<const Unk_f280f0*>(p1), v1 != 0);
        return;
    }
    Unk_f33430_Self_88* p2 = self->field_88;
    u32 v2 = a1 & 1;
    Unk_f2db00(p2, v2);
    if (a2 & 1) {
        Unk_f33430_Self_88* p3 = self->field_88;
        void* p4 = p3->field_5f0;
        Unk_14e1a00(p4, v2);
        void* p5 = p3->field_5f8;
        Unk_14e1a00(p5, v2);
        u8 v3 = p3->field_620;
        void* p6 = p3->field_600;
        Unk_14e1a00(p6, v3 != 0 & a1);
        void* p7 = p3->field_608;
        Unk_14e1a00(p7, v2);
    }
    Unk_f33430_Self_88* p8 = self->field_88;
    Unk_f248d0_set(reinterpret_cast<const Unk_f248d0*>(p8), v2 != 0);
}

// 0x7100f35010
void Unk_f35010(void* a0) {
    Unk_23f43c8* self = reinterpret_cast<Unk_23f43c8*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_23fc910;
    Unk_13a10f0* p0 = self->field_108;
    self->field_108 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_13a10f0();
        self->field_110->vf3(p0, self->field_118, self->field_120);
    }
    Unk_f35010_S1* p1 = self->field_f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f35010_S2*>(&p1->field_48)->vf3();
        self->field_f8 = nullptr;
    }
    Unk_f35010_S3* p2 = self->field_f0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f35010_S4*>(&p2->field_48)->vf3();
        self->field_f0 = nullptr;
    }
    self->~Unk_23f43c8();
}

// 0x7100f35760
void Unk_f35760(void* a0, void* a1) {
    Unk_f35760_Self_0** self = static_cast<Unk_f35760_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_f35760_Self_0* p0 = *self;
    if (v0 != 1) {
        if (v0 == 0) {
            Unk_23fc908 = false;
            Unk_f34b50(p0);
        }
    } else {
        Unk_23fc908 = 1;
        Unk_f35810(Unk_24ba708->field_108);
    }
    Unk_f2e130(p0->field_88, Unk_23fc908);
    Unk_f25a90(p0->field_88, Unk_23fc908 == 0);
    Unk_f34940(p0);
}

// 0x7100f35a90
void Unk_f35a90(void* a0, void* a1) {
    Unk_f35a90_Self_0** self = static_cast<Unk_f35a90_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_f35a90_Self_0* p0 = *self;
    if (v0 != 1) {
        if (v0 == 0) {
            Unk_23fc908 = 1;
            Unk_f34b50(p0);
        }
    } else {
        Unk_23fc908 = false;
        Unk_f35810(Unk_24ba708->field_108);
    }
    Unk_f2e130(p0->field_88, Unk_23fc908);
    Unk_f25a90(p0->field_88, Unk_23fc908 == 0);
    Unk_f34940(p0);
}

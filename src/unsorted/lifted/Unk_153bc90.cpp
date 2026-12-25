// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83850;
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x20];
};
struct Unk_153bc90_Self_78;
struct Unk_153bc90_Self_80;
struct Unk_153bc90_Self_a8;
struct Unk_153bc90_Self_b8;
struct Unk_2449478 : Unk_23f4318 {
    ~Unk_2449478();
    static void operator delete(void*) {}
    Unk_153bc90_Self_78* field_78;
    Unk_153bc90_Self_80* field_80;
    u8 _88[0x20];
    Unk_153bc90_Self_a8* field_a8;
    u8 _b0[0x8];
    Unk_153bc90_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2449478, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2449478, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2449478, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2449478, field_b8, 0xb8);
struct Unk_153bc90_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153bc90_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153bc90_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153bc90_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_153bc90_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_153bc90_Self_78, field_48, 0x48);
struct Unk_153bc90_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_153bc90_Self_80, field_48, 0x48);
struct Unk_153bc90_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_153bc90_Self_b8, field_48, 0x48);
struct Unk_153bc90_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_153bc90_Self_a8, field_48, 0x48);
struct Unk_1540090_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1540090_Self_4c8 {
    u64 _0[0x79];
    bool field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_1540090_Self_4c8, field_3c8, 0x3c8);
struct Unk_1540090_Self_2b0;
struct Unk_1540090_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    Unk_1540090_Self_2b0* field_2b0;
    u8 _2b8[0x210];
    Unk_1540090_Self_4c8* field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_1540090_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1540090_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1540090_Self, field_4c8, 0x4c8);
struct Unk_27f1ed0_Data_0 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_27f1ed0_Data_0, field_28, 0x28);
struct Unk_1540090_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1540090_Self_2b0, field_48, 0x48);
struct Unk_1540790_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1540790_Self, field_100, 0x100);
struct Unk_2449670 {
    void Unk_1541910();
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2449670, field_100, 0x100);
struct Unk_1541950_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1541950_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1541950_Self, field_2b0, 0x2b0);
struct Unk_1542b10_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1542b10_Self, field_100, 0x100);
struct Unk_1542b90_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1542b90_Self, field_100, 0x100);
struct Unk_1542f60_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1542f60_Self, field_100, 0x100);
void Unk_1540210(void*);
void Unk_14ba7b0(void*, u64, u64, u32);
u64 Unk_8f3180(void*, void*);
void Unk_1540810(void*, u32, u64, u64);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
extern Unk_27f1ed0_Data_0* Unk_27f1ed0;
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
bool Unk_14ab2b0(u64, u64);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_1543060(void*);
void Unk_1543550(void*, u64, u64);
void Unk_15432b0(void*);
void Unk_1543410(void*);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);

// 0x710153bc90
Unk_2449478::~Unk_2449478() {
    Unk_153bc90_Self_78* p0 = field_78;
    field_78 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_153bc90_Self_78_48*>(&p0->field_48)->vf3();
    }
    Unk_153bc90_Self_80* p1 = field_80;
    field_80 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_153bc90_Self_80_48*>(&p1->field_48)->vf3();
    }
    Unk_153bc90_Self_b8* p2 = field_b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_153bc90_Self_b8_48*>(&p2->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_153bc90_Self_a8* p3 = field_a8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_153bc90_Self_a8_48*>(&p3->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_153bc90_Self_80* p4 = field_80;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_153bc90_Self_80_48*>(&p4->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_153bc90_Self_78* p5 = field_78;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_153bc90_Self_78_48*>(&p5->field_48)->vf3();
        field_78 = nullptr;
    }
}

// 0x7101540090
void Unk_1540090(void* a0) {
    Unk_1540090_Self* self = static_cast<Unk_1540090_Self*>(a0);
    Unk_1540210(self);
    Unk_1540090_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1540090_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_1540090_Self_4c8* p1 = self->field_4c8;
    u64 v0 = Unk_27f1ed0->field_28;
    u64 l0;
    l0 = 0x108fae8c960443e8;
    Unk_14ba7b0(p1, v0, Unk_8f3180(p0, &l0), 0);
    p1->field_3c8 = false;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1540090_Self_2b0_48*>(&p0->field_48)->vf3();
    }
    Unk_1540810(self, 0, 0xd7287093b57eb2cd, 0xe9ae0fd1c2f1d4be);
    Unk_1540810(self, 0, 0xca79de4717f40fc2, 0x83890fc9b450e7f7);
    Unk_1540810(self, 0, 0x216ec2d8842c7eb9, 0xaac4a52eec07a0aa);
    Unk_1540810(self, 0, 0x4605ca2a72d5583e, 0x701105ea9ef34c25);
    void* p2 = self->field_100;
    l0 = 0xb026c2528145f9ca;
    Unk_e83930(static_cast<Unk_23f4760*>(p2), *&l0, 1.0f);
}

// 0x7101540790
void Unk_1540790(void* a0) {
    Unk_1540790_Self* self = static_cast<Unk_1540790_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
}

// 0x7101541910
void Unk_2449670::Unk_1541910() {
    void* p0 = field_100;
    u64 l0;
    l0 = 0x85b2b5a2cccd2b64;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}

// 0x7101541950
bool Unk_1541950(void* a0) {
    Unk_1541950_Self* self = static_cast<Unk_1541950_Self*>(a0);
    u64 l0;
    l0 = 0x85b2b5a2cccd2b64;
    u64 v0 = self->field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    void* p0 = self->field_100;
    l0 = 0x4bbecb18529ab9a;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    return true;
}

// 0x7101542b10
void Unk_1542b10(void* a0) {
    Unk_1542b10_Self* self = static_cast<Unk_1542b10_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
}

// 0x7101542b90
void Unk_1542b90(void* a0, u32 a1) {
    Unk_1542b90_Self* self = static_cast<Unk_1542b90_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xb026c2528145f9ca;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, static_cast<f32>(static_cast<s32>(a1)));
}

// 0x7101542f60
void Unk_1542f60(void* a0) {
    Unk_1542f60_Self* self = static_cast<Unk_1542f60_Self*>(a0);
    Unk_1543060(self);
    Unk_1543550(self, 0x613a71021a6085cc, 0x1321dd05797d3bf8);
    Unk_1543550(self, 0x230ca7951d571913, 0x1f6f411e18e28e61);
    Unk_1543550(self, 0x60913626723979e3, 0x5a72b8bfb21b3d41);
    Unk_1543550(self, 0xee89df6e66ce5d4a, 0xadf6ac7d395e9448);
    Unk_15432b0(self);
    Unk_1543410(self);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x84800ae152bcc465;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 0);
}

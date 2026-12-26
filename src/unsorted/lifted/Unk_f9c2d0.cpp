// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f9df80;
struct Unk_f9c2d0_Self {
    u64 _0[0x13];
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f9c2d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f9c2d0_Self, field_b0, 0xb0);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual ~Unk_23f4e40_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4e40_50() {}
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_f9c550_Self_88;
struct Unk_f9c550_Self_90;
struct Unk_f9c550_Self_98;
struct Unk_f9c550_Self_a0;
struct Unk_f9c550_Self_a8;
struct Unk_f9c550_Self_b0;
struct Unk_f9c550_Self_b8;
struct Unk_f9c550_Self_230;
struct Unk_f9c550_Self_238;
struct Unk_f9c550_Self_240;
struct Unk_f9c550_Self_288;
struct Unk_f9c550_Self_290;
struct Unk_f9c550_Self_2b0;
struct Unk_f9c550_Self_fa0;
struct Unk_f9c550_Self_fa8;
struct Unk_f9c550_Self_fb0;
struct Unk_f9c550_Self_fb8;
struct Unk_2401b80 : Unk_23f4e40 {
    ~Unk_2401b80();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    static void operator delete(void*) {}
    Unk_f9c550_Self_88* field_88;
    Unk_f9c550_Self_90* field_90;
    Unk_f9c550_Self_98* field_98;
    Unk_f9c550_Self_a0* field_a0;
    Unk_f9c550_Self_a8* field_a8;
    Unk_f9c550_Self_b0* field_b0;
    Unk_f9c550_Self_b8* field_b8;
    u8 _c0[0x170];
    Unk_f9c550_Self_230* field_230;
    Unk_f9c550_Self_238* field_238;
    Unk_f9c550_Self_240* field_240;
    u8 _248[0x40];
    Unk_f9c550_Self_288* field_288;
    Unk_f9c550_Self_290* field_290;
    u8 _298[0x18];
    Unk_f9c550_Self_2b0* field_2b0;
    u8 _2b8[0x8];
    u8 field_2c0[0xce0];
    Unk_f9c550_Self_fa0* field_fa0;
    Unk_f9c550_Self_fa8* field_fa8;
    Unk_f9c550_Self_fb0* field_fb0;
    Unk_f9c550_Self_fb8* field_fb8;
};
PKMN_OFFSET_ASSERT(Unk_2401b80, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_fa0, 0xfa0);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_fa8, 0xfa8);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_fb0, 0xfb0);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_fb8, 0xfb8);
struct Unk_f9c550_Self_fb8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_fb0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_fa8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_fa0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_230_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_b0_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f9c550_Self_fb8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_fb8, field_48, 0x48);
struct Unk_f9c550_Self_fb0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_fb0, field_48, 0x48);
struct Unk_f9c550_Self_fa8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_fa8, field_48, 0x48);
struct Unk_f9c550_Self_fa0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_fa0, field_48, 0x48);
struct Unk_f9c550_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_2b0, field_48, 0x48);
struct Unk_f9c550_Self_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_290, field_48, 0x48);
struct Unk_f9c550_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_288, field_48, 0x48);
struct Unk_f9c550_Self_240 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_240, field_48, 0x48);
struct Unk_f9c550_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_238, field_48, 0x48);
struct Unk_f9c550_Self_230 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_230, field_48, 0x48);
struct Unk_f9c550_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_b8, field_48, 0x48);
struct Unk_f9c550_Self_b0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_b0, field_50, 0x50);
struct Unk_f9c550_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_a8, field_48, 0x48);
struct Unk_f9c550_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_a0, field_48, 0x48);
struct Unk_f9c550_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_98, field_48, 0x48);
struct Unk_f9c550_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_90, field_48, 0x48);
struct Unk_f9c550_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f9c550_Self_88, field_48, 0x48);
bool Unk_f9df70(u64, u32);
void Unk_101ddb0(void*);
void Unk_101e020(void*, bool);
void Unk_101e420(void*);
void Unk_101da80(void*, void*);
void* Unk_f9df80_getField70(const Unk_f9df80*);
struct Unk_24ba6f8_Queue {
    ~Unk_24ba6f8_Queue();
};

// 0x7100f9c2d0
void Unk_f9c2d0(void* a0) {
    Unk_f9c2d0_Self* self = static_cast<Unk_f9c2d0_Self*>(a0);
    void* p0 = self->field_98;
    if (p0 == nullptr) {
        return;
    }
    bool r0 = Unk_f9df70(reinterpret_cast<u64>(p0), 4);
    bool r1 = Unk_f9df70(reinterpret_cast<u64>(self->field_98), 5);
    if (!r0 && !r1) {
        return;
    }
    void* p1 = self->field_b0;
    if (p1 == nullptr) {
        return;
    }
    Unk_101ddb0(p1);
    Unk_101e020(self->field_b0, 0);
    Unk_101e420(self->field_b0);
    void* p2 = self->field_b0;
    Unk_101da80(p2, Unk_f9df80_getField70(static_cast<const Unk_f9df80*>(self->field_98)));
}

// 0x7100f9c550
Unk_2401b80::~Unk_2401b80() {
    Unk_f9c550_Self_fb8* p0 = field_fb8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_fb8_48*>(&p0->field_48)->vf3();
        field_fb8 = nullptr;
    }
    Unk_f9c550_Self_fb0* p1 = field_fb0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_fb0_48*>(&p1->field_48)->vf3();
        field_fb0 = nullptr;
    }
    Unk_f9c550_Self_fa8* p2 = field_fa8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_fa8_48*>(&p2->field_48)->vf3();
        field_fa8 = nullptr;
    }
    Unk_f9c550_Self_fa0* p3 = field_fa0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_fa0_48*>(&p3->field_48)->vf3();
        field_fa0 = nullptr;
    }
    reinterpret_cast<Unk_24ba6f8_Queue*>(field_2c0)->~Unk_24ba6f8_Queue();
    Unk_f9c550_Self_2b0* p4 = field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_2b0_48*>(&p4->field_48)->vf3();
        field_2b0 = nullptr;
    }
    Unk_f9c550_Self_290* p5 = field_290;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_290_48*>(&p5->field_48)->vf3();
        field_290 = nullptr;
    }
    Unk_f9c550_Self_288* p6 = field_288;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_288_48*>(&p6->field_48)->vf3();
        field_288 = nullptr;
    }
    Unk_f9c550_Self_240* p7 = field_240;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_240_48*>(&p7->field_48)->vf3();
        field_240 = nullptr;
    }
    Unk_f9c550_Self_238* p8 = field_238;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_238_48*>(&p8->field_48)->vf3();
        field_238 = nullptr;
    }
    Unk_f9c550_Self_230* p9 = field_230;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_230_48*>(&p9->field_48)->vf3();
        field_230 = nullptr;
    }
    Unk_f9c550_Self_b8* p10 = field_b8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_b8_48*>(&p10->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_f9c550_Self_b0* p11 = field_b0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_b0_50*>(&p11->field_50)->vf3();
        field_b0 = nullptr;
    }
    Unk_f9c550_Self_a8* p12 = field_a8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_a8_48*>(&p12->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_f9c550_Self_a0* p13 = field_a0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_a0_48*>(&p13->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_f9c550_Self_98* p14 = field_98;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_98_48*>(&p14->field_48)->vf3();
        field_98 = nullptr;
    }
    Unk_f9c550_Self_90* p15 = field_90;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_90_48*>(&p15->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_f9c550_Self_88* p16 = field_88;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_f9c550_Self_88_48*>(&p16->field_48)->vf3();
        field_88 = nullptr;
    }
}

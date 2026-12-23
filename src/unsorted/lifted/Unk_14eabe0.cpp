// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_14e1b60;
struct Unk_14f5fb0;
struct Unk_14eabe0_Self {
    u8 _0[0x85];
    u8 field_85;
    u8 _86[0xda];
    u64 field_160;
    u8 _168[0x18];
    u8 field_180[0x150];
    u32 field_2d0;
    u32 field_2d4;
    u8 field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_14eabe0_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_14eabe0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_14eabe0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_14eabe0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_14eabe0_Self, field_2d4, 0x2d4);
PKMN_OFFSET_ASSERT(Unk_14eabe0_Self, field_2d8, 0x2d8);
struct Unk_14ec950_Self_58;
struct Unk_14ec950_Self_70;
struct Unk_14ec950_Self_78;
struct Unk_14ec950_Self_98;
struct Unk_14ec950_Self_2c8;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_14ec950_Self_58* field_58;
    u8 _60[0x10];
    Unk_14ec950_Self_70* field_70;
    Unk_14ec950_Self_78* field_78;
    u8 _80[0x18];
    Unk_14ec950_Self_98* field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
    u64 field_b8;
    u8 _c0[0x10];
    u8 field_d0[0x60];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 field_150[0x60];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 field_1d0[0x60];
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u8 field_250[0x78];
    Unk_14ec950_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239a418, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_239a418, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_239a418, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_239a418, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2c8, 0x2c8);
struct Unk_2444570 : Unk_239a418 {
    inline ~Unk_2444570();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12() = 0;
    virtual void vf13();
    virtual void vf14();
    virtual void vf15() = 0;
    virtual void vf16();
    virtual void vf17();
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21();
    virtual void vf22() = 0;
    virtual void vf23() = 0;
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
};
struct Unk_24450e8 : Unk_2444570 {
    ~Unk_24450e8();
    virtual void vf12();
    virtual void vf15();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf22();
    virtual void vf23();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    static void operator delete(void*) {}
    u8 _58[0x58];
    struct {
        u8 _b0[0x20];
    };
};
struct Unk_14ec950_Self_2c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ec950_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ec950_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ec950_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ec950_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ec950_Self_2c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ec950_Self_2c8, field_48, 0x48);
struct Unk_14ec950_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ec950_Self_98, field_48, 0x48);
struct Unk_14ec950_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ec950_Self_78, field_48, 0x48);
struct Unk_14ec950_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ec950_Self_70, field_48, 0x48);
struct Unk_14ec950_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ec950_Self_58, field_48, 0x48);
struct Unk_14eea30_Self_6d8_0;
struct Unk_14eea30_Self_6d8 {
    Unk_14eea30_Self_6d8_0* field_0;
    Unk_14eea30_Self_6d8_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14eea30_Self_6d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14eea30_Self_6d8, field_8, 0x8);
struct Unk_14eea30_Self_6d8_0 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14eea30_Self_6d8_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14eea30_Self_6d8_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14eea30_Self_6d8_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14eea30_Self_6d8_0, field_10, 0x10);
struct Unk_14eea30_Self {
    u64 _0[0x18];
    u64 field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x5f8];
    Unk_14eea30_Self_6d8* field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_14eea30_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14eea30_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14eea30_Self, field_6d8, 0x6d8);
struct Unk_14eead0_Self_6d8;
struct Unk_14eead0_Self {
    u64 _0[0x18];
    u64 field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x5b8];
    void* field_698;
    u8 _6a0[0x38];
    Unk_14eead0_Self_6d8* field_6d8;
    u8 _6e0[0x70];
    void* field_750;
    u8 _758[0xf4];
    bool field_84c;
};
PKMN_OFFSET_ASSERT(Unk_14eead0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self, field_84c, 0x84c);
struct Unk_14eead0_Self_6d8_0;
struct Unk_14eead0_Self_6d8 {
    Unk_14eead0_Self_6d8_0* field_0;
    Unk_14eead0_Self_6d8_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14eead0_Self_6d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self_6d8, field_8, 0x8);
struct Unk_14eead0_Self_6d8_0 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14eead0_Self_6d8_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self_6d8_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self_6d8_0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14eead0_Self_6d8_0, field_10, 0x10);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
void Unk_14f2750(Unk_239a418*, bool);
s32 Unk_14f6350(const Unk_14f5fb0*, s32);
void Unk_14f7d50(void*, f32);
void Unk_14ee480(void*, u32, u32);
u32 Unk_14f6390(const Unk_14f5fb0*, s32, s32);
inline Unk_239a418::~Unk_239a418() {
    Unk_14ec950_Self_58* p0 = static_cast<Unk_24450e8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14ec950_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_24450e8*>(this)->field_58 = nullptr;
}

inline Unk_2444570::~Unk_2444570() {
    Unk_14ec950_Self_98* p1 = static_cast<Unk_24450e8*>(this)->field_98;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14ec950_Self_98_48*>(&p1->field_48)->vf3();
        static_cast<Unk_24450e8*>(this)->field_98 = nullptr;
    }
    Unk_14ec950_Self_78* p2 = static_cast<Unk_24450e8*>(this)->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14ec950_Self_78_48*>(&p2->field_48)->vf3();
        static_cast<Unk_24450e8*>(this)->field_78 = nullptr;
    }
    Unk_14ec950_Self_70* p3 = static_cast<Unk_24450e8*>(this)->field_70;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14ec950_Self_70_48*>(&p3->field_48)->vf3();
        static_cast<Unk_24450e8*>(this)->field_70 = nullptr;
    }
}

// 0x71014eabe0
void Unk_14eabe0(void* a0) {
    Unk_14eabe0_Self* self = static_cast<Unk_14eabe0_Self*>(a0);
    if (self->field_2d8 == 0) {
        return;
    }
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
    u64 v0 = self->field_160;
    if (v0 != 0) {
        self->field_85 = 1;
        u32 v1 = self->field_2d0;
        void* p0 = self->field_180;
        u32 l1;
        u32 l0;
        l0 = self->field_2d4;
        l1 = v1;
        reinterpret_cast<void (*)(void*, void*, void*)>(v0)(p0, &l1, &l0);
    }
    self->field_2d8 = 0;
}

// 0x71014ec950
Unk_24450e8::~Unk_24450e8() {
    Unk_14ec950_Self_2c8* p4 = field_2c8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14ec950_Self_2c8_48*>(&p4->field_48)->vf3();
        field_2c8 = nullptr;
    }
    u64 v0 = field_238;
    if (v0 != 0) {
        void* p5 = field_250;
        field_248 = 0;
        field_240 = 0;
        field_238 = 0;
        field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p5);
    }
    u64 v1 = field_1b8;
    if (v1 != 0) {
        void* p6 = field_1d0;
        field_1c0 = 0;
        field_1c8 = 0;
        field_1b0 = 0;
        field_1b8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p6);
    }
    u64 v2 = field_138;
    void* p7 = field_b0;
    if (v2 != 0) {
        void* p8 = field_150;
        field_140 = 0;
        field_148 = 0;
        field_130 = 0;
        field_138 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p8);
    }
    u64 v3 = field_b8;
    if (v3 != 0) {
        void* p9 = field_d0;
        memset(p7, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v3)(p9);
    }
}

// 0x71014eea30
void Unk_14eea30(void* a0) {
    Unk_14eea30_Self* self = static_cast<Unk_14eea30_Self*>(a0);
    Unk_14eea30_Self_6d8* p0 = self->field_6d8;
    Unk_14eea30_Self_6d8_0* p1 = p0->field_0;
    Unk_14eea30_Self_6d8_0* p2 = p0->field_8;
    if (p1 == p2) {
        return;
    }
    Unk_14eea30_Self_6d8_0* p3 = p1;
    do {
        if (p3->field_8 == 0) {
            u32 v0 = p3->field_c;
            if (v0 != static_cast<u32>(-1)) {
                u64 v1 = self->field_c0;
                if (v1 != 0) {
                    u64 v2 = p3->field_0;
                    u32 v3 = p3->field_10;
                    u64 l0;
                    l0 = v2;
                    u32 l2;
                    u32 l1;
                    l1 = v3;
                    l2 = v0;
                    reinterpret_cast<void (*)(void*, void*, void*, void*)>(v1)(self->field_e0, &l2,
                                                                               &l0, &l1);
                }
            }
        }
        p3 = p3 + 1;
    } while (p2 != p3);
}

// 0x71014eead0
void Unk_14eead0(void* a0, u32 a1, u32 a2) {
    Unk_14eead0_Self* self = static_cast<Unk_14eead0_Self*>(a0);
    if (a2 & 1) {
        Unk_14f2750(reinterpret_cast<Unk_239a418*>(self), 0);
    }
    s32 r0 = Unk_14f6350(static_cast<const Unk_14f5fb0*>(self->field_750), a1);
    self->field_84c = false;
    Unk_14f7d50(self->field_698, static_cast<f32>(r0));
    self->field_84c = true;
    Unk_14ee480(self, Unk_14f6390(static_cast<const Unk_14f5fb0*>(self->field_750), a1, r0), r0);
    Unk_14eead0_Self_6d8* p0 = self->field_6d8;
    Unk_14eead0_Self_6d8_0* p1 = p0->field_0;
    Unk_14eead0_Self_6d8_0* p2 = p0->field_8;
    if (p1 == p2) {
        return;
    }
    Unk_14eead0_Self_6d8_0* p3 = p1;
    do {
        if (p3->field_8 == 0) {
            u32 v0 = p3->field_c;
            if (v0 != static_cast<u32>(-1)) {
                u64 v1 = self->field_c0;
                if (v1 != 0) {
                    u64 v2 = p3->field_0;
                    u32 v3 = p3->field_10;
                    u64 l0;
                    l0 = v2;
                    u32 l2;
                    u32 l1;
                    l1 = v3;
                    l2 = v0;
                    reinterpret_cast<void (*)(void*, void*, void*, void*)>(v1)(self->field_e0, &l2,
                                                                               &l0, &l1);
                }
            }
        }
        p3 = p3 + 1;
    } while (p2 != p3);
}

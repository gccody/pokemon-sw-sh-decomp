// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1045610_Self_58;
struct Unk_1045610_Self_80;
struct Unk_1045610_Self_98;
struct Unk_1045610_Self_b0;
struct Unk_1045610_Self_c8;
struct Unk_1045610_Self_e0;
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
    Unk_1045610_Self_58* field_58;
    u8 _60[0x20];
    Unk_1045610_Self_80* field_80;
    Unk_1045610_Self_80* field_88;
    u64 field_90;
    Unk_1045610_Self_98* field_98;
    u8 _a0[0x10];
    Unk_1045610_Self_b0* field_b0;
    Unk_1045610_Self_b0* field_b8;
    u64 field_c0;
    Unk_1045610_Self_c8* field_c8;
    u8 _d0[0x10];
    Unk_1045610_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
struct Unk_240adf8 : Unk_239a418 {
    ~Unk_240adf8();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_1045610_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1045610_Self_b0_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1045610_Self_c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1045610_Self_80_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1045610_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1045610_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1045610_Self_b0;
struct Unk_1045610_Self_80;
struct Unk_1045610_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045610_Self_e0, field_48, 0x48);
struct Unk_1045610_Self_b0_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045610_Self_b0_m10, field_48, 0x48);
struct Unk_1045610_Self_80_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045610_Self_80_m10, field_48, 0x48);
struct Unk_1045610_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045610_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_1045610_Self_58* p0 = static_cast<Unk_240adf8*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1045610_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_240adf8*>(this)->field_58 = nullptr;
}

// 0x7101045610
Unk_240adf8::~Unk_240adf8() {
    Unk_1045610_Self_e0* p1 = field_e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1045610_Self_e0_48*>(&p1->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_1045610_Self_b0* p2 = field_b0;
    if (p2 != nullptr) {
        Unk_1045610_Self_b0* p3 = field_b8;
        if (p3 != p2) {
            Unk_1045610_Self_b0* p4 = p3;
            Unk_1045610_Self_b0* p5 = p3;
            do {
                Unk_1045610_Self_b0_m10* p6 =
                    *reinterpret_cast<Unk_1045610_Self_b0_m10**>(reinterpret_cast<u8*>(p5) - 0x10);
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_1045610_Self_b0_m10_48*>(&p6->field_48)->vf3();
                    *reinterpret_cast<Unk_1045610_Self_b0_m10**>(reinterpret_cast<u8*>(p4) - 0x10) =
                        nullptr;
                }
                p4 = reinterpret_cast<Unk_1045610_Self_b0*>(reinterpret_cast<u8*>(p5) - 0x10);
                p5 = reinterpret_cast<Unk_1045610_Self_b0*>(reinterpret_cast<u8*>(p5) - 0x10);
            } while (p2 != p5);
        }
        void* p7 = field_b0;
        field_b8 = p2;
        field_c8->vf3(p7, field_c0 - reinterpret_cast<u64>(p7), 8);
    }
    Unk_1045610_Self_80* p8 = field_80;
    if (p8 != nullptr) {
        Unk_1045610_Self_80* p9 = field_88;
        if (p9 != p8) {
            Unk_1045610_Self_80* p10 = p9;
            Unk_1045610_Self_80* p11 = p9;
            do {
                Unk_1045610_Self_80_m10* p12 =
                    *reinterpret_cast<Unk_1045610_Self_80_m10**>(reinterpret_cast<u8*>(p11) - 0x10);
                if (p12 != nullptr) {
                    reinterpret_cast<Unk_1045610_Self_80_m10_48*>(&p12->field_48)->vf3();
                    *reinterpret_cast<Unk_1045610_Self_80_m10**>(reinterpret_cast<u8*>(p10) -
                                                                 0x10) = nullptr;
                }
                p10 = reinterpret_cast<Unk_1045610_Self_80*>(reinterpret_cast<u8*>(p11) - 0x10);
                p11 = reinterpret_cast<Unk_1045610_Self_80*>(reinterpret_cast<u8*>(p11) - 0x10);
            } while (p8 != p11);
        }
        void* p13 = field_80;
        field_88 = p8;
        field_98->vf3(p13, field_90 - reinterpret_cast<u64>(p13), 8);
    }
}

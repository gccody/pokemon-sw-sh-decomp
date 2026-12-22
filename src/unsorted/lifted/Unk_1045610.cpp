// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1045610_Self_58;
struct Unk_1045610_Self_80;
struct Unk_1045610_Self_98;
struct Unk_1045610_Self_b0;
struct Unk_1045610_Self_c8;
struct Unk_1045610_Self_e0;
struct Unk_1045610_Self {
    u8 _0[0x58];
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
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1045610_Self, field_e0, 0xe0);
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
    virtual u64 vf3();
};
struct Unk_1045610_Self_b0 {};
struct Unk_1045610_Self_80 {};
struct Unk_1045610_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045610_Self_e0, field_48, 0x48);
struct Unk_1045610_Self_b0_m10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045610_Self_b0_m10, field_48, 0x48);
struct Unk_1045610_Self_80_m10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045610_Self_80_m10, field_48, 0x48);
struct Unk_1045610_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045610_Self_58, field_48, 0x48);
struct Unk_240adf8_0 {
    virtual ~Unk_240adf8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_240adf8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240adf8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240adf8 : Unk_240adf8_0, Unk_240adf8_48, Unk_240adf8_50 {
    ~Unk_240adf8();
    Unk_240adf8() {}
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
    Unk_239a418() {}
};

// 0x7101045610
Unk_1045610_Self_58* Unk_1045610(void* a0) {
    Unk_1045610_Self* self = static_cast<Unk_1045610_Self*>(a0);
    new (self) Unk_240adf8;
    Unk_1045610_Self_e0* p0 = self->field_e0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1045610_Self_e0_48*>(&p0->field_48)->vf3();
        self->field_e0 = nullptr;
    }
    Unk_1045610_Self_b0* p1 = self->field_b0;
    if (p1 != nullptr) {
        Unk_1045610_Self_b0* p2 = self->field_b8;
        if (p2 != p1) {
            Unk_1045610_Self_b0* p3 = p2;
            Unk_1045610_Self_b0* p4 = p2;
            do {
                Unk_1045610_Self_b0_m10* p5 =
                    *reinterpret_cast<Unk_1045610_Self_b0_m10**>(reinterpret_cast<u8*>(p4) - 0x10);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_1045610_Self_b0_m10_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_1045610_Self_b0_m10**>(reinterpret_cast<u8*>(p3) - 0x10) =
                        nullptr;
                }
                p3 = reinterpret_cast<Unk_1045610_Self_b0*>(reinterpret_cast<u8*>(p4) - 0x10);
                p4 = reinterpret_cast<Unk_1045610_Self_b0*>(reinterpret_cast<u8*>(p4) - 0x10);
            } while (p1 != p4);
        }
        void* p6 = self->field_b0;
        self->field_b8 = p1;
        self->field_c8->vf3(p6, self->field_c0 - reinterpret_cast<u64>(p6), 8);
    }
    Unk_1045610_Self_80* p7 = self->field_80;
    if (p7 != nullptr) {
        Unk_1045610_Self_80* p8 = self->field_88;
        if (p8 != p7) {
            Unk_1045610_Self_80* p9 = p8;
            Unk_1045610_Self_80* p10 = p8;
            do {
                Unk_1045610_Self_80_m10* p11 =
                    *reinterpret_cast<Unk_1045610_Self_80_m10**>(reinterpret_cast<u8*>(p10) - 0x10);
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_1045610_Self_80_m10_48*>(&p11->field_48)->vf3();
                    *reinterpret_cast<Unk_1045610_Self_80_m10**>(reinterpret_cast<u8*>(p9) - 0x10) =
                        nullptr;
                }
                p9 = reinterpret_cast<Unk_1045610_Self_80*>(reinterpret_cast<u8*>(p10) - 0x10);
                p10 = reinterpret_cast<Unk_1045610_Self_80*>(reinterpret_cast<u8*>(p10) - 0x10);
            } while (p7 != p10);
        }
        void* p12 = self->field_80;
        self->field_88 = p7;
        self->field_98->vf3(p12, self->field_90 - reinterpret_cast<u64>(p12), 8);
    }
    Unk_1045610_Self_58* p13 = self->field_58;
    new (self) Unk_239a418;
    if (p13 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1045610_Self_58_48*>(&p13->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1045610_Self_58*>(r0);
    }
    return p13;
}

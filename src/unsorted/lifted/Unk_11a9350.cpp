// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11a9350_Self_58;
struct Unk_11a9350_Self_60;
struct Unk_11a9350_Self_78;
struct Unk_11a9350_Self_98;
struct Unk_11a9350_Self {
    u64 _0[0xb];
    Unk_11a9350_Self_58* field_58;
    Unk_11a9350_Self_60* field_60;
    Unk_11a9350_Self_60* field_68;
    u64 field_70;
    Unk_11a9350_Self_78* field_78;
    u8 _80[0x18];
    Unk_11a9350_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11a9350_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11a9350_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11a9350_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11a9350_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11a9350_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11a9350_Self, field_98, 0x98);
struct Unk_11a9350_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a9350_Self_60;
struct Unk_11a9350_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11a9350_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11a9350_Self_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9350_Self_98, field_48, 0x48);
struct Unk_11a9350_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9350_Self_58, field_48, 0x48);
struct Unk_241b640_0 {
    virtual ~Unk_241b640_0();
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
struct Unk_241b640_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241b640_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241b640 : Unk_241b640_0, Unk_241b640_48, Unk_241b640_50 {
    ~Unk_241b640();
    Unk_241b640() {}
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
struct Unk_11a9440_S5;
struct Unk_11a9440_S3;
struct Unk_11a9440_S4;
struct Unk_11a9440_S1;
struct Unk_11a9440_S0 {
    u64 _0[0xb];
    Unk_11a9440_S5* field_58;
    Unk_11a9440_S3* field_60;
    Unk_11a9440_S3* field_68;
    u64 field_70;
    Unk_11a9440_S4* field_78;
    u8 _80[0x18];
    Unk_11a9440_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11a9440_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11a9440_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11a9440_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11a9440_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11a9440_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11a9440_S0, field_98, 0x98);
struct Unk_11a9440_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a9440_S3;
struct Unk_11a9440_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11a9440_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11a9440_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9440_S1, field_48, 0x48);
struct Unk_11a9440_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9440_S5, field_48, 0x48);
struct Unk_11a9530_S5;
struct Unk_11a9530_S3;
struct Unk_11a9530_S4;
struct Unk_11a9530_S1;
struct Unk_11a9530_S0 {
    u64 _0[0xb];
    Unk_11a9530_S5* field_58;
    Unk_11a9530_S3* field_60;
    Unk_11a9530_S3* field_68;
    u64 field_70;
    Unk_11a9530_S4* field_78;
    u8 _80[0x18];
    Unk_11a9530_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11a9530_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11a9530_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11a9530_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11a9530_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11a9530_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11a9530_S0, field_98, 0x98);
struct Unk_11a9530_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a9530_S3;
struct Unk_11a9530_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11a9530_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11a9530_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9530_S1, field_48, 0x48);
struct Unk_11a9530_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9530_S5, field_48, 0x48);
struct Unk_11a9620_S5;
struct Unk_11a9620_S3;
struct Unk_11a9620_S4;
struct Unk_11a9620_S1;
struct Unk_11a9620_S0 {
    u64 _0[0xb];
    Unk_11a9620_S5* field_58;
    Unk_11a9620_S3* field_60;
    Unk_11a9620_S3* field_68;
    u64 field_70;
    Unk_11a9620_S4* field_78;
    u8 _80[0x18];
    Unk_11a9620_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11a9620_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11a9620_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11a9620_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11a9620_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11a9620_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11a9620_S0, field_98, 0x98);
struct Unk_11a9620_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a9620_S3;
struct Unk_11a9620_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11a9620_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11a9620_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9620_S1, field_48, 0x48);
struct Unk_11a9620_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9620_S5, field_48, 0x48);
struct Unk_11a9710_S5;
struct Unk_11a9710_S3;
struct Unk_11a9710_S4;
struct Unk_11a9710_S1;
struct Unk_11a9710_S0 {
    u64 _0[0xb];
    Unk_11a9710_S5* field_58;
    Unk_11a9710_S3* field_60;
    Unk_11a9710_S3* field_68;
    u64 field_70;
    Unk_11a9710_S4* field_78;
    u8 _80[0x18];
    Unk_11a9710_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_11a9710_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11a9710_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11a9710_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11a9710_S0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11a9710_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11a9710_S0, field_98, 0x98);
struct Unk_11a9710_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11a9710_S3;
struct Unk_11a9710_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11a9710_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11a9710_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9710_S1, field_48, 0x48);
struct Unk_11a9710_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11a9710_S5, field_48, 0x48);

// 0x71011a9350
u64 Unk_11a9350(void* a0) {
    Unk_11a9350_Self* self = static_cast<Unk_11a9350_Self*>(a0);
    new (self) Unk_241b640;
    Unk_11a9350_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11a9350_Self_98_48*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_11a9350_Self_60* p1 = self->field_60;
    if (p1 != nullptr) {
        Unk_11a9350_Self_60* p2 = self->field_68;
        if (p2 != p1) {
            Unk_11a9350_Self_60* p3 = p2;
            do {
                u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78);
                Unk_11a9350_Self_60* p4 =
                    reinterpret_cast<Unk_11a9350_Self_60*>(reinterpret_cast<u8*>(p3) - 0x90);
                if (v0 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x68) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x80) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78) = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p3) - 0x60);
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p5 = self->field_60;
        self->field_68 = p1;
        self->field_78->vf3(p5, self->field_70 - reinterpret_cast<u64>(p5), 0x10);
    }
    new (self) Unk_239a418;
    Unk_11a9350_Self_58* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11a9350_Self_58_48*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011a9440
u64 Unk_11a9440(void* a0) {
    Unk_11a9440_S0* self = reinterpret_cast<Unk_11a9440_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_241b640;
    Unk_11a9440_S1* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11a9440_S2*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_11a9440_S3* p1 = self->field_60;
    if (p1 != nullptr) {
        Unk_11a9440_S3* p2 = self->field_68;
        if (p2 != p1) {
            Unk_11a9440_S3* p3 = p2;
            do {
                u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78);
                Unk_11a9440_S3* p4 =
                    reinterpret_cast<Unk_11a9440_S3*>(reinterpret_cast<u8*>(p3) - 0x90);
                if (v0 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x68) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x80) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78) = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p3) - 0x60);
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p5 = self->field_60;
        self->field_68 = p1;
        self->field_78->vf3(p5, self->field_70 - reinterpret_cast<u64>(p5), 0x10);
    }
    new (self) Unk_239a418;
    Unk_11a9440_S5* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11a9440_S6*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011a9530
u64 Unk_11a9530(void* a0) {
    Unk_11a9530_S0* self = reinterpret_cast<Unk_11a9530_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_241b640;
    Unk_11a9530_S1* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11a9530_S2*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_11a9530_S3* p1 = self->field_60;
    if (p1 != nullptr) {
        Unk_11a9530_S3* p2 = self->field_68;
        if (p2 != p1) {
            Unk_11a9530_S3* p3 = p2;
            do {
                u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78);
                Unk_11a9530_S3* p4 =
                    reinterpret_cast<Unk_11a9530_S3*>(reinterpret_cast<u8*>(p3) - 0x90);
                if (v0 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x68) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x80) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78) = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p3) - 0x60);
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p5 = self->field_60;
        self->field_68 = p1;
        self->field_78->vf3(p5, self->field_70 - reinterpret_cast<u64>(p5), 0x10);
    }
    new (self) Unk_239a418;
    Unk_11a9530_S5* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11a9530_S6*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011a9620
u64 Unk_11a9620(void* a0) {
    Unk_11a9620_S0* self = reinterpret_cast<Unk_11a9620_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_241b640;
    Unk_11a9620_S1* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11a9620_S2*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_11a9620_S3* p1 = self->field_60;
    if (p1 != nullptr) {
        Unk_11a9620_S3* p2 = self->field_68;
        if (p2 != p1) {
            Unk_11a9620_S3* p3 = p2;
            do {
                u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78);
                Unk_11a9620_S3* p4 =
                    reinterpret_cast<Unk_11a9620_S3*>(reinterpret_cast<u8*>(p3) - 0x90);
                if (v0 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x68) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x80) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78) = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p3) - 0x60);
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p5 = self->field_60;
        self->field_68 = p1;
        self->field_78->vf3(p5, self->field_70 - reinterpret_cast<u64>(p5), 0x10);
    }
    new (self) Unk_239a418;
    Unk_11a9620_S5* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11a9620_S6*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x71011a9710
u64 Unk_11a9710(void* a0) {
    Unk_11a9710_S0* self = reinterpret_cast<Unk_11a9710_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_241b640;
    Unk_11a9710_S1* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11a9710_S2*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    Unk_11a9710_S3* p1 = self->field_60;
    if (p1 != nullptr) {
        Unk_11a9710_S3* p2 = self->field_68;
        if (p2 != p1) {
            Unk_11a9710_S3* p3 = p2;
            do {
                u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78);
                Unk_11a9710_S3* p4 =
                    reinterpret_cast<Unk_11a9710_S3*>(reinterpret_cast<u8*>(p3) - 0x90);
                if (v0 != 0) {
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x70) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x68) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x80) = 0;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x78) = 0;
                    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(p3) - 0x60);
                }
                p3 = p4;
            } while (p1 != p3);
        }
        void* p5 = self->field_60;
        self->field_68 = p1;
        self->field_78->vf3(p5, self->field_70 - reinterpret_cast<u64>(p5), 0x10);
    }
    new (self) Unk_239a418;
    Unk_11a9710_S5* p6 = self->field_58;
    if (p6 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_11a9710_S6*>(&p6->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

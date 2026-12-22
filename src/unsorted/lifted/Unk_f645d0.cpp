// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23ff530;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <>
struct Unk_239a418_Ref<Unk_23ff530> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23ff530>, field_0, 0x0);
struct Unk_f645d0_Self {
    u64 _0[0xf];
    u8 field_78;
    u8 _79[0x3];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f645d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f645d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f645d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f645d0_Self, field_88, 0x88);
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_f71590_Self_5e0;
struct Unk_f71590_Self_5e8;
struct Unk_f71590_Self_5f0;
struct Unk_f71590_Self_5f8;
struct Unk_f71590_Self_608;
struct Unk_f71590_Self_610;
struct Unk_f71590_Self_630;
struct Unk_23ffb78_5d0 {
    virtual void vf5d0_0();
    virtual void vf5d0_1();
    virtual void vf5d0_2();
    virtual void vf5d0_3();
    virtual ~Unk_23ffb78_5d0() {}
};
struct Unk_23ffb78 : Unk_23f4660, Unk_23ffb78_5d0 {
    ~Unk_23ffb78();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    static void operator delete(void*) {}
    u8 _5d8[0x8];
    Unk_f71590_Self_5e0* field_5e0;
    Unk_f71590_Self_5e8* field_5e8;
    Unk_f71590_Self_5f0* field_5f0;
    Unk_f71590_Self_5f8* field_5f8;
    u8 _600[0x8];
    Unk_f71590_Self_608* field_608;
    Unk_f71590_Self_610* field_610;
    u64 field_618;
    u64 field_620;
    u8 _628[0x8];
    Unk_f71590_Self_630* field_630;
};
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23ffb78, field_630, 0x630);
struct Unk_f71590_Self_630_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f71590_Self_610 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f71590_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f71590_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f71590_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f71590_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f71590_Self_630 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f71590_Self_630, field_48, 0x48);
struct Unk_f71590_Self_608 {
    u64* field_0;
    u8 _8[0x80];
};
PKMN_OFFSET_ASSERT(Unk_f71590_Self_608, field_0, 0x0);
struct Unk_f71590_Self_5f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f71590_Self_5f8, field_48, 0x48);
struct Unk_f71590_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f71590_Self_5f0, field_48, 0x48);
struct Unk_f71590_Self_5e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f71590_Self_5e8, field_48, 0x48);
struct Unk_f71590_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f71590_Self_5e0, field_48, 0x48);
struct Unk_f73620_Self {
    u64 _0[0xf];
    u8 field_78;
    u8 _79[0x3];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f73620_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f73620_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f73620_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f73620_Self, field_88, 0x88);
struct Unk_f74290_Self_678;
struct Unk_f74290_Self_680;
struct Unk_23ffe00_5d0 {
    virtual void vf5d0_0();
    virtual void vf5d0_1();
    virtual void vf5d0_2();
    virtual void vf5d0_3();
    virtual ~Unk_23ffe00_5d0() {}
};
struct Unk_f74290_Self_680_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f74290_Self_678_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f74290_Self_680 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f74290_Self_680, field_48, 0x48);
struct Unk_f74290_Self_678 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f74290_Self_678, field_48, 0x48);
void Unk_f64710(void*, u32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f67db0(void*, u32);

// 0x7100f645d0
void Unk_f645d0(void* a0) {
    Unk_f645d0_Self* self = static_cast<Unk_f645d0_Self*>(a0);
    if (self->field_78 == 0) {
        return;
    }
    Unk_239a418_Ref<Unk_23ff530> l0;
    void* p2;
    u32 v0;
    switch (self->field_7c) {
        case 1:
            Unk_f64710(self, 2);
            break;
        case 2: {
            void* p0 = self->field_88;
            if (p0 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p0)));
                void* p1 = l0.field_0;
                p2 = p1;
                v0 = 1;
            } else {
                l0.field_0 = nullptr;
                p2 = p0;
                v0 = 1;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
        case 3: {
            void* p3 = self->field_88;
            if (p3 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p3)));
                void* p4 = l0.field_0;
                p2 = p4;
                v0 = 0xd;
            } else {
                l0.field_0 = nullptr;
                p2 = p3;
                v0 = 0xd;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
        case 4: {
            void* p5 = self->field_88;
            if (p5 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p5)));
                void* p6 = l0.field_0;
                p2 = p6;
                v0 = 0xf;
            } else {
                l0.field_0 = nullptr;
                p2 = p5;
                v0 = 0xf;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
    }
    self->field_78 = 0;
}

// 0x7100f71590
Unk_23ffb78::~Unk_23ffb78() {
    Unk_f71590_Self_630* p0 = field_630;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f71590_Self_630_48*>(&p0->field_48)->vf3();
        field_630 = nullptr;
    }
    Unk_f71590_Self_608* p1 = field_608;
    field_608 = nullptr;
    if (p1 != nullptr) {
        u64 v0 = field_618;
        if (v0 >= 0x88) {
            Unk_f71590_Self_608* p2 = p1;
            u64 v1 = 0;
            Unk_f71590_Self_608* p3 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(*p3->field_0)(p2);
                p2 = p3 + 1;
                v1 = v1 + 1;
                p3 = p3 + 1;
            } while (v1 < v0 / 0x88);
        }
        field_610->vf3(p1, field_618, field_620);
    }
    Unk_f71590_Self_5f8* p4 = field_5f8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f71590_Self_5f8_48*>(&p4->field_48)->vf3();
        field_5f8 = nullptr;
    }
    Unk_f71590_Self_5f0* p5 = field_5f0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f71590_Self_5f0_48*>(&p5->field_48)->vf3();
        field_5f0 = nullptr;
    }
    Unk_f71590_Self_5e8* p6 = field_5e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f71590_Self_5e8_48*>(&p6->field_48)->vf3();
        field_5e8 = nullptr;
    }
    Unk_f71590_Self_5e0* p7 = field_5e0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f71590_Self_5e0_48*>(&p7->field_48)->vf3();
        field_5e0 = nullptr;
    }
}

// 0x7100f73620
void Unk_f73620(void* a0) {
    Unk_f73620_Self* self = static_cast<Unk_f73620_Self*>(a0);
    if (self->field_78 == 0) {
        return;
    }
    Unk_239a418_Ref<Unk_23ff530> l0;
    void* p2;
    u32 v0;
    switch (self->field_7c) {
        case 1: {
            void* p0 = self->field_88;
            if (p0 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p0)));
                void* p1 = l0.field_0;
                p2 = p1;
                v0 = 0;
            } else {
                l0.field_0 = nullptr;
                p2 = p0;
                v0 = 0;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
        case 2: {
            void* p3 = self->field_88;
            if (p3 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p3)));
                void* p4 = l0.field_0;
                p2 = p4;
                v0 = 2;
            } else {
                l0.field_0 = nullptr;
                p2 = p3;
                v0 = 2;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
        case 3: {
            void* p5 = self->field_88;
            if (p5 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p5)));
                void* p6 = l0.field_0;
                p2 = p6;
                v0 = 3;
            } else {
                l0.field_0 = nullptr;
                p2 = p5;
                v0 = 3;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
        case 4: {
            void* p7 = self->field_88;
            if (p7 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p7)));
                void* p8 = l0.field_0;
                p2 = p8;
                v0 = 4;
            } else {
                l0.field_0 = nullptr;
                p2 = p7;
                v0 = 4;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
        case 5: {
            void* p9 = self->field_88;
            if (p9 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p9)));
                void* p10 = l0.field_0;
                p2 = p10;
                v0 = 5;
            } else {
                l0.field_0 = nullptr;
                p2 = p9;
                v0 = 5;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
        case 6: {
            void* p11 = self->field_88;
            if (p11 != nullptr) {
                new (&l0) Unk_239a418_Ref<Unk_23ff530>(
                    Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p11)));
                void* p12 = l0.field_0;
                p2 = p12;
                v0 = 0xc;
            } else {
                l0.field_0 = nullptr;
                p2 = p11;
                v0 = 0xc;
            }
            Unk_f67db0(p2, v0);
            Unk_Release(l0.field_0);
            self->field_80 = 3;
            break;
        }
    }
    self->field_78 = 0;
}

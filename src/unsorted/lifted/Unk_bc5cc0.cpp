// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23d4298;
struct Unk_eb1810;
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
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_bc5cc0_Self_2b8;
struct Unk_bc5cc0_Self_348;
struct Unk_bc5cc0_Self {
    u64 _0[0x57];
    Unk_bc5cc0_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x78];
    u8 field_340[0x8];
    Unk_bc5cc0_Self_348* field_348;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self, field_348, 0x348);
struct Unk_bc5cc0_Self_2b8_120_18_100_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5cc0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5cc0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5cc0_Self_2b8_c8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5cc0_Self_2b8_c8_18;
struct Unk_bc5cc0_Self_2b8_c8 {
    Unk_bc5cc0_Self_2b8_c8* field_0;
    u8 _8[0x10];
    Unk_bc5cc0_Self_2b8_c8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_c8, field_18, 0x18);
struct Unk_bc5cc0_Self_2b8_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5cc0_Self_2b8_150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5cc0_Self_2b8_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5cc0_Self_2b8_98;
struct Unk_bc5cc0_Self_2b8_120;
struct Unk_bc5cc0_Self_2b8_150;
struct Unk_bc5cc0_Self_2b8_158;
struct Unk_bc5cc0_Self_2b8 {
    u64 _0[0x13];
    Unk_bc5cc0_Self_2b8_98* field_98;
    u8 _a0[0x28];
    Unk_bc5cc0_Self_2b8_c8* field_c8;
    u8 _d0[0x50];
    Unk_bc5cc0_Self_2b8_120* field_120;
    u8 _128[0x28];
    Unk_bc5cc0_Self_2b8_150* field_150;
    Unk_bc5cc0_Self_2b8_158* field_158;
    u8 _160[0x168];
    u8 field_2c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8, field_2c8, 0x2c8);
struct Unk_bc5cc0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5cc0_Self_2b8_120_18_100_0;
struct Unk_bc5cc0_Self_2b8_120_18 {
    u64 _0[0x20];
    Unk_bc5cc0_Self_2b8_120_18_100_0** field_100;
    s64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_120_18, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_120_18, field_108, 0x108);
struct Unk_bc5cc0_Self_2b8_120 {
    Unk_bc5cc0_Self_2b8_120* field_0;
    u8 _8[0x10];
    Unk_bc5cc0_Self_2b8_120_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_120, field_18, 0x18);
struct Unk_bc5cc0_Self_2b8_120_18_100_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x67];
    u8 field_b7;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_120_18_100_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_120_18_100_0, field_b7, 0xb7);
struct Unk_bc5cc0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_S0, field_48, 0x48);
struct Unk_bc5cc0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_S2, field_48, 0x48);
struct Unk_bc5cc0_Self_2b8_c8_18 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_c8_18, field_48, 0x48);
struct Unk_bc5cc0_Self_2b8_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_158, field_48, 0x48);
struct Unk_bc5cc0_Self_2b8_150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_150, field_48, 0x48);
struct Unk_bc5cc0_Self_2b8_98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_2b8_98, field_48, 0x48);
struct Unk_bc5cc0_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc5cc0_Self_348, field_48, 0x48);
struct Unk_bc5cc0_S4 {
    u64 _0[0x1];
};
void Unk_be55b0(void*);
void Unk_c17ed0(void*);
void Unk_eb1680(void*);
void Unk_14a8a10(void*);
void Unk_eafd60(void*);
bool Unk_eb1810_check(const Unk_eb1810*);
bool Unk_14a8b70_get(u64);
template <class T0>
void Unk_b94360(void*, void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_ee3bd0();

// 0x7100bc5cc0
void Unk_bc5cc0(void* a0) {
    Unk_bc5cc0_Self* self = static_cast<Unk_bc5cc0_Self*>(a0);
    u32 v0 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x2c4);
    u32 v1;
    switch (v0) {
        case 0: {
            Unk_bc5cc0_Self_2b8_120* p0 = self->field_2b8->field_120;
            if (p0 != nullptr) {
                Unk_bc5cc0_Self_2b8_120* p1 = p0;
                do {
                    Unk_bc5cc0_Self_2b8_120_18* p2 = p1->field_18;
                    if (p2->field_108 != 0) {
                        Unk_bc5cc0_Self_2b8_120_18_100_0** p3 = p2->field_100;
                        Unk_bc5cc0_Self_2b8_120_18_100_0** p4 = p3;
                        do {
                            Unk_bc5cc0_Self_2b8_120_18_100_0* p5 = *p4;
                            if (p5 != nullptr) {
                                reinterpret_cast<Unk_bc5cc0_Self_2b8_120_18_100_0_48*>(
                                    &p5->field_48)
                                    ->vf2();
                                reinterpret_cast<Unk_bc5cc0_Self_2b8_120_18_100_0_48*>(
                                    &p5->field_48)
                                    ->vf2();
                            }
                            Unk_be55b0(p5);
                            if (p5 != nullptr) {
                                reinterpret_cast<Unk_bc5cc0_Self_2b8_120_18_100_0_48*>(
                                    &p5->field_48)
                                    ->vf3();
                                reinterpret_cast<Unk_bc5cc0_Self_2b8_120_18_100_0_48*>(
                                    &p5->field_48)
                                    ->vf3();
                            }
                            p4 = p4 + 1;
                        } while (p4 != &p2->field_100[p2->field_108]);
                    }
                    Unk_bc5cc0_Self_2b8_120* p6 = p1->field_0;
                    p1 = p6;
                } while (p1 != nullptr);
                break;
            }
            v1 = 1;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x2c4) = v1;
            return;
        }
        case 1: {
            Unk_bc5cc0_Self_2b8_120* p7 = self->field_2b8->field_120;
            if (p7 != nullptr) {
                Unk_bc5cc0_Self_2b8_120* p8 = p7;
                do {
                    Unk_bc5cc0_Self_2b8_120_18* p9 = p8->field_18;
                    if (p9->field_108 != 0) {
                        Unk_bc5cc0_Self_2b8_120_18_100_0** p10 = Unk_Get(p9->field_100);
                        Unk_bc5cc0_Self_2b8_120_18_100_0** p12;
                        s64 v3;
                        do {
                            Unk_bc5cc0_Self_2b8_120_18_100_0* p11 = *p10;
                            if (p11 != nullptr) {
                                reinterpret_cast<Unk_bc5cc0_Self_2b8_120_18_100_0_48*>(
                                    &p11->field_48)
                                    ->vf2();
                                reinterpret_cast<Unk_bc5cc0_Self_2b8_120_18_100_0_48*>(
                                    &p11->field_48)
                                    ->vf2();
                            }
                            bool v2 = p11->field_b7;
                            if (p11 != nullptr) {
                                reinterpret_cast<Unk_bc5cc0_Self_2b8_120_18_100_0_48*>(
                                    &p11->field_48)
                                    ->vf3();
                                reinterpret_cast<Unk_bc5cc0_Self_2b8_120_18_100_0_48*>(
                                    &p11->field_48)
                                    ->vf3();
                            }
                            if (v2 == 0) {
                                return;
                            }
                            p12 = p9->field_100;
                            v3 = p9->field_108;
                            p10 = p10 + 1;
                        } while (p10 != &p12[v3]);
                    }
                    Unk_bc5cc0_Self_2b8_120* p13 = p8->field_0;
                    p8 = p13;
                } while (p8 != nullptr);
                break;
            }
            v1 = 2;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x2c4) = v1;
            return;
        }
        case 2: {
            Unk_c17ed0(self->field_2b8);
            Unk_eb1680(self->field_2b8->field_150);
            Unk_bc5cc0_Self_2b8* p14 = self->field_2b8;
            u64 v4 = 0;
            do {
                Unk_239a418_Ref<Unk_bc5cc0_S0> p15(
                    reinterpret_cast<Unk_bc5cc0_S0*>(*reinterpret_cast<u64*>(p14->field_2c8 + v4)));
                if (p15.m_ptr != nullptr) {
                    Unk_14a8a10(p15.m_ptr);
                }
                v4 = v4 + 8;
            } while (v4 != 0x120);
            break;
        }
        case 3: {
            Unk_eafd60(self->field_2b8->field_150);
            if (Unk_eb1810_check(reinterpret_cast<const Unk_eb1810*>(self->field_2b8->field_150))) {
                return;
            }
            Unk_bc5cc0_Self_2b8* p16 = self->field_2b8;
            u64 v5 = 0;
            do {
                Unk_239a418_Ref<Unk_bc5cc0_S2> p17(
                    reinterpret_cast<Unk_bc5cc0_S2*>(*reinterpret_cast<u64*>(p16->field_2c8 + v5)));
                if (p17.m_ptr != nullptr) {
                    bool r0 = Unk_14a8b70_get(reinterpret_cast<u64>(p17.m_ptr));
                    if (!r0) {
                        return;
                    }
                }
                v5 = v5 + 8;
            } while (v5 != 0x120);
            Unk_bc5cc0_Self_2b8_c8* p18 = self->field_2b8->field_c8;
            Unk_bc5cc0_Self_2b8_c8* p19 = p18;
            while (p19 != nullptr) {
                Unk_bc5cc0_S4 l0;
                Unk_b94360<Unk_23d4298>(p19->field_18, &l0);
                Unk_bc5cc0_Self_2b8_c8_18* p20 = p19->field_18;
                if (p20 != nullptr) {
                    reinterpret_cast<Unk_bc5cc0_Self_2b8_c8_18_48*>(&p20->field_48)->vf3();
                    p19->field_18 = nullptr;
                }
                Unk_bc5cc0_Self_2b8_c8* p21 = p19->field_0;
                p19 = p21;
            }
            Unk_bc5cc0_Self_2b8* p22 = self->field_2b8;
            Unk_bc5cc0_Self_2b8_158* p23 = p22->field_158;
            Unk_bc5cc0_Self_2b8* p25;
            if (p23 != nullptr) {
                reinterpret_cast<Unk_bc5cc0_Self_2b8_158_48*>(&p23->field_48)->vf3();
                p22->field_158 = nullptr;
                Unk_bc5cc0_Self_2b8* p24 = self->field_2b8;
                p25 = p24;
            } else {
                p25 = p22;
            }
            Unk_bc5cc0_Self_2b8_150* p26 = p25->field_150;
            Unk_bc5cc0_Self_2b8* p28;
            if (p26 != nullptr) {
                reinterpret_cast<Unk_bc5cc0_Self_2b8_150_48*>(&p26->field_48)->vf3();
                p25->field_150 = nullptr;
                Unk_bc5cc0_Self_2b8* p27 = self->field_2b8;
                p28 = p27;
            } else {
                p28 = p25;
            }
            Unk_bc5cc0_Self_2b8_98* p29 = p28->field_98;
            if (p29 != nullptr) {
                reinterpret_cast<Unk_bc5cc0_Self_2b8_98_48*>(&p29->field_48)->vf3();
                p28->field_98 = nullptr;
            }
            Unk_bc5cc0_Self_348* p30 = self->field_348;
            if (p30 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p30), self->field_340);
                Unk_bc5cc0_Self_348* p31 = self->field_348;
                self->field_348 = nullptr;
                if (p31 == nullptr) {
                    break;
                }
                reinterpret_cast<Unk_bc5cc0_Self_348_48*>(&p31->field_48)->vf3();
                break;
            }
            self->field_348 = nullptr;
            break;
        }
        case 4:
            Unk_ee3bd0();
            self->field_2c0 = 6;
            return;
        default:
            return;
    }
    v1 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x2c4) + 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x2c4) = v1;
}

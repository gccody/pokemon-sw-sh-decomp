// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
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
struct Unk_2774000;
inline Unk_239a418_Count* Unk_CountOf(Unk_2774000* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x0);
}
struct Unk_27e51c8;
inline Unk_239a418_Count* Unk_CountOf(Unk_27e51c8* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x0);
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
struct Unk_1104240_Self_10;
struct Unk_1104240_Self_18;
struct Unk_1104240_Self_20;
struct Unk_1104240_Self_28;
struct Unk_1104240_Self_40;
struct Unk_1104240_Self_f0;
struct Unk_1104240_Self_190;
struct Unk_1104240_Self_250;
struct Unk_1104240_Self_2f0;
struct Unk_1104240_Self_300;
struct Unk_1104240_Self_308;
struct Unk_1104240_Self_318;
struct Unk_1104240_Self {
    u64 _0[0x2];
    Unk_1104240_Self_10* field_10;
    Unk_1104240_Self_18* field_18;
    Unk_1104240_Self_20* field_20;
    Unk_1104240_Self_28* field_28;
    u8 _30[0x8];
    void* field_38;
    Unk_1104240_Self_40* field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x8];
    u8 field_60[0x10];
    u8 field_70[0x8];
    u64 field_78;
    u8 _80[0x10];
    u8 field_90[0x60];
    Unk_1104240_Self_f0* field_f0;
    u8 _f8[0x8];
    u8 field_100[0x10];
    u8 field_110[0x8];
    u64 field_118;
    u8 _120[0x10];
    u8 field_130[0x60];
    Unk_1104240_Self_190* field_190;
    u8 _198[0x8];
    void* field_1a0;
    u8 field_1a8[0x18];
    u8 field_1c0[0x10];
    u8 field_1d0[0x8];
    u64 field_1d8;
    u8 _1e0[0x10];
    u8 field_1f0[0x60];
    Unk_1104240_Self_250* field_250;
    u8 _258[0x8];
    u8 field_260[0x10];
    u8 field_270[0x8];
    u64 field_278;
    u8 _280[0x10];
    u8 field_290[0x60];
    Unk_1104240_Self_2f0* field_2f0;
    u8 _2f8[0x8];
    Unk_1104240_Self_300* field_300;
    Unk_1104240_Self_308* field_308;
    u8 _310[0x8];
    Unk_1104240_Self_318* field_318;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_1104240_Self, field_318, 0x318);
struct Unk_1104240_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_300_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2774000 {
    Unk_2774000() {}
    Unk_2774000(const Unk_2774000&);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_1104240_Self_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e51c8 {
    Unk_27e51c8() {}
    Unk_27e51c8(const Unk_27e51c8&);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_1104240_Self_250_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1104240_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1104240_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_318, field_48, 0x48);
struct Unk_1104240_Self_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_308, field_48, 0x48);
struct Unk_1104240_Self_300 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_300, field_48, 0x48);
struct Unk_1104240_Self_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_2f0, field_48, 0x48);
struct Unk_1104240_Self_250 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_250, field_48, 0x48);
struct Unk_1104240_Self_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_190, field_48, 0x48);
struct Unk_1104240_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_f0, field_48, 0x48);
struct Unk_1104240_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_28, field_48, 0x48);
struct Unk_1104240_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_20, field_48, 0x48);
struct Unk_1104240_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_18, field_48, 0x48);
struct Unk_1104240_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1104240_Self_10, field_48, 0x48);
struct Unk_24186e8 {
    virtual ~Unk_24186e8();
    Unk_24186e8() {}
};
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
struct Unk_24186a8 {
    virtual void vf0();
    virtual void vf1();
    Unk_24186a8() {}
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_11045f0(void*, void*);
void Unk_11046d0(void*);

// 0x7101104240
void Unk_1104240(void* a0) {
    Unk_1104240_Self* self = static_cast<Unk_1104240_Self*>(a0);
    Unk_1104240_Self_318* p0;
    Unk_1104240_Self_308* p1;
    Unk_1104240_Self_300* p2;
    Unk_1104240_Self_2f0* p3;
    Unk_2774000* p4;
    Unk_1104240_Self_2f0* p5;
    Unk_1104240_Self_2f0* p6;
    u64 v0;
    void* p7;
    Unk_1104240_Self_250* p8;
    Unk_27e51c8* p9;
    Unk_1104240_Self_250* p10;
    Unk_1104240_Self_250* p11;
    u64 v1;
    void* p12;
    void* p13;
    Unk_1104240_Self_190* p14;
    Unk_2774000* p15;
    Unk_1104240_Self_190* p16;
    Unk_1104240_Self_190* p17;
    u64 v2;
    void* p18;
    void* p19;
    Unk_1104240_Self_f0* p20;
    Unk_2774000* p21;
    Unk_1104240_Self_f0* p22;
    Unk_1104240_Self_f0* p23;
    u64 v3;
    void* p24;
    void* p25;
    Unk_1104240_Self_28* p26;
    Unk_1104240_Self_20* p27;
    Unk_1104240_Self_18* p28;
    Unk_1104240_Self_10* p29;
    new (self) Unk_24186e8;
    p0 = self->field_318;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1104240_Self_318_48*>(&p0->field_48)->vf3();
        self->field_318 = nullptr;
    }
    p1 = self->field_308;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1104240_Self_308_48*>(&p1->field_48)->vf3();
        self->field_308 = nullptr;
    }
    p2 = self->field_300;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1104240_Self_300_48*>(&p2->field_48)->vf3();
        self->field_300 = nullptr;
    }
    new (reinterpret_cast<u8*>(self) + 0x260) Unk_239a820;
    p3 = self->field_2f0;
    if (p3 != nullptr) {
        {
            Unk_239a418_Ref<Unk_2774000> l0 =
                Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p3));
            p4 = l0.m_ptr;
            if (p4 != nullptr) {
                p4->vf7(self->field_260);
            }
            p5 = self->field_2f0;
            self->field_2f0 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1104240_Self_2f0_48*>(&p5->field_48)->vf3();
            }
        }
        p6 = self->field_2f0;
        if (p6 == nullptr) {
        label0:;
            v0 = self->field_278;
            if (v0 != 0) {
                p7 = self->field_290;
                memset(self->field_270, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v0)(p7);
            }
            new (reinterpret_cast<u8*>(self) + 0x1c0) Unk_24186a8;
            p8 = self->field_250;
            if (p8 != nullptr) {
                {
                    Unk_239a418_Ref<Unk_27e51c8> l1 =
                        Unk_Lock<Unk_27e51c8>(reinterpret_cast<Unk_239a418_Handle*>(p8));
                    p9 = l1.m_ptr;
                    if (p9 != nullptr) {
                        p9->vf7(self->field_1c0);
                    }
                    p10 = self->field_250;
                    self->field_250 = nullptr;
                    if (p10 != nullptr) {
                        reinterpret_cast<Unk_1104240_Self_250_48*>(&p10->field_48)->vf3();
                    }
                }
                p11 = self->field_250;
                if (p11 == nullptr) {
                label1:;
                    v1 = self->field_1d8;
                    if (v1 != 0) {
                        p12 = self->field_1f0;
                        memset(self->field_1d0, 0, 0x20);
                        reinterpret_cast<void (*)(void*)>(v1)(p12);
                    }
                    p13 = self->field_1a0;
                    self->field_1a0 = nullptr;
                    if (p13 != nullptr) {
                        Unk_11045f0(self->field_1a8, p13);
                    }
                    p14 = self->field_190;
                    new (reinterpret_cast<u8*>(self) + 0x100) Unk_239a820;
                    if (p14 != nullptr) {
                        {
                            Unk_239a418_Ref<Unk_2774000> l2 =
                                Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p14));
                            p15 = l2.m_ptr;
                            if (p15 != nullptr) {
                                p15->vf7(self->field_100);
                            }
                            p16 = self->field_190;
                            self->field_190 = nullptr;
                            if (p16 != nullptr) {
                                reinterpret_cast<Unk_1104240_Self_190_48*>(&p16->field_48)->vf3();
                            }
                        }
                        p17 = self->field_190;
                        if (p17 == nullptr) {
                        label2:;
                            v2 = self->field_118;
                            if (v2 != 0) {
                                p18 = self->field_130;
                                memset(self->field_110, 0, 0x20);
                                reinterpret_cast<void (*)(void*)>(v2)(p18);
                            }
                            p19 = self->field_60;
                            new (reinterpret_cast<u8*>(self) + 0x60) Unk_239a820;
                            p20 = self->field_f0;
                            if (p20 != nullptr) {
                                {
                                    Unk_239a418_Ref<Unk_2774000> l3 = Unk_Lock<Unk_2774000>(
                                        reinterpret_cast<Unk_239a418_Handle*>(p20));
                                    p21 = l3.m_ptr;
                                    if (p21 != nullptr) {
                                        p21->vf7(p19);
                                    }
                                    p22 = self->field_f0;
                                    self->field_f0 = nullptr;
                                    if (p22 != nullptr) {
                                        reinterpret_cast<Unk_1104240_Self_f0_48*>(&p22->field_48)
                                            ->vf3();
                                    }
                                }
                                p23 = self->field_f0;
                                if (p23 == nullptr) {
                                label3:;
                                    v3 = self->field_78;
                                    if (v3 != 0) {
                                        p24 = self->field_90;
                                        memset(self->field_70, 0, 0x20);
                                        reinterpret_cast<void (*)(void*)>(v3)(p24);
                                    }
                                    p25 = self->field_38;
                                    self->field_38 = nullptr;
                                    if (p25 != nullptr) {
                                        Unk_11046d0(p25);
                                        self->field_40->vf3(p25, self->field_48, self->field_50);
                                    }
                                    p26 = self->field_28;
                                    if (p26 != nullptr) {
                                        reinterpret_cast<Unk_1104240_Self_28_48*>(&p26->field_48)
                                            ->vf3();
                                        self->field_28 = nullptr;
                                    }
                                    p27 = self->field_20;
                                    if (p27 != nullptr) {
                                        reinterpret_cast<Unk_1104240_Self_20_48*>(&p27->field_48)
                                            ->vf3();
                                        self->field_20 = nullptr;
                                    }
                                    p28 = self->field_18;
                                    if (p28 != nullptr) {
                                        reinterpret_cast<Unk_1104240_Self_18_48*>(&p28->field_48)
                                            ->vf3();
                                        self->field_18 = nullptr;
                                    }
                                    p29 = self->field_10;
                                    if (p29 == nullptr) {
                                        return;
                                    }
                                    reinterpret_cast<Unk_1104240_Self_10_48*>(&p29->field_48)
                                        ->vf3();
                                    self->field_10 = nullptr;
                                    return;
                                }
                                reinterpret_cast<Unk_1104240_Self_f0_48*>(&p23->field_48)->vf3();
                            }
                            self->field_f0 = nullptr;
                            goto label3;
                        }
                        reinterpret_cast<Unk_1104240_Self_190_48*>(&p17->field_48)->vf3();
                    }
                    self->field_190 = nullptr;
                    goto label2;
                }
                reinterpret_cast<Unk_1104240_Self_250_48*>(&p11->field_48)->vf3();
            }
            self->field_250 = nullptr;
            goto label1;
        }
        reinterpret_cast<Unk_1104240_Self_2f0_48*>(&p6->field_48)->vf3();
    }
    self->field_2f0 = nullptr;
    goto label0;
}

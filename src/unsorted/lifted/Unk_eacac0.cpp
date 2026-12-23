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
struct Unk_eacac0_Self_e0;
struct Unk_eacac0_Self_180;
struct Unk_eacac0_Self_220;
struct Unk_eacac0_Self_2c0;
struct Unk_eacac0_Self {
    u64 _0[0xa];
    u8 field_50[0x10];
    u8 field_60[0x8];
    u64 field_68;
    u8 _70[0x10];
    u8 field_80[0x60];
    Unk_eacac0_Self_e0* field_e0;
    u8 _e8[0x8];
    u8 field_f0[0x10];
    u8 field_100[0x8];
    u64 field_108;
    u8 _110[0x10];
    u8 field_120[0x60];
    Unk_eacac0_Self_180* field_180;
    u8 _188[0x8];
    u8 field_190[0x10];
    u8 field_1a0[0x8];
    u64 field_1a8;
    u8 _1b0[0x10];
    u8 field_1c0[0x60];
    Unk_eacac0_Self_220* field_220;
    u8 _228[0x8];
    u8 field_230[0x10];
    u8 field_240[0x8];
    u64 field_248;
    u8 _250[0x10];
    u8 field_260[0x60];
    Unk_eacac0_Self_2c0* field_2c0;
    u8 _2c8[0x8];
    u8 field_2d0[0x8];
    u64 field_2d8;
    u8 _2e0[0x10];
    u8 field_2f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_eacac0_Self, field_2f0, 0x2f0);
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
struct Unk_eacac0_Self_2c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eacac0_Self_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eacac0_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eacac0_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eacac0_Self_2c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eacac0_Self_2c0, field_48, 0x48);
struct Unk_eacac0_Self_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eacac0_Self_220, field_48, 0x48);
struct Unk_eacac0_Self_180 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eacac0_Self_180, field_48, 0x48);
struct Unk_eacac0_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eacac0_Self_e0, field_48, 0x48);
struct Unk_23f5cb0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23f5cb0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f5cb0 : Unk_23f5cb0_0, Unk_23f5cb0_48 {
    void vf0();
    Unk_23f5cb0() {}
};
struct Unk_239a820 {
    virtual void vf0();
    virtual void vf1();
    Unk_239a820() {}
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7100eacac0
void Unk_eacac0(void* a0) {
    Unk_eacac0_Self* self = static_cast<Unk_eacac0_Self*>(a0);
    u64 v0;
    void* p0;
    Unk_eacac0_Self_2c0* p1;
    Unk_2774000* p2;
    Unk_eacac0_Self_2c0* p3;
    Unk_eacac0_Self_2c0* p4;
    u64 v1;
    void* p5;
    Unk_eacac0_Self_220* p6;
    Unk_2774000* p7;
    Unk_eacac0_Self_220* p8;
    Unk_eacac0_Self_220* p9;
    u64 v2;
    void* p10;
    void* p11;
    Unk_eacac0_Self_180* p12;
    Unk_2774000* p13;
    Unk_eacac0_Self_180* p14;
    Unk_eacac0_Self_180* p15;
    u64 v3;
    void* p16;
    void* p17;
    Unk_eacac0_Self_e0* p18;
    Unk_2774000* p19;
    Unk_eacac0_Self_e0* p20;
    Unk_eacac0_Self_e0* p21;
    u64 v4;
    void* p22;
    u64 v5;
    void* p23;
    new (self) Unk_23f5cb0;
    v0 = self->field_2d8;
    if (v0 != 0) {
        p0 = self->field_2f0;
        memset(self->field_2d0, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    new (reinterpret_cast<u8*>(self) + 0x230) Unk_239a820;
    p1 = self->field_2c0;
    if (p1 != nullptr) {
        {
            Unk_239a418_Ref<Unk_2774000> l0 =
                Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p1));
            p2 = l0.m_ptr;
            if (p2 != nullptr) {
                p2->vf7(self->field_230);
            }
            p3 = self->field_2c0;
            self->field_2c0 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_eacac0_Self_2c0_48*>(&p3->field_48)->vf3();
            }
        }
        p4 = self->field_2c0;
        if (p4 == nullptr) {
        label0:;
            v1 = self->field_248;
            if (v1 != 0) {
                p5 = self->field_260;
                memset(self->field_240, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v1)(p5);
            }
            p6 = self->field_220;
            new (reinterpret_cast<u8*>(self) + 0x190) Unk_239a820;
            if (p6 != nullptr) {
                {
                    Unk_239a418_Ref<Unk_2774000> l1 =
                        Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p6));
                    p7 = l1.m_ptr;
                    if (p7 != nullptr) {
                        p7->vf7(self->field_190);
                    }
                    p8 = self->field_220;
                    self->field_220 = nullptr;
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_eacac0_Self_220_48*>(&p8->field_48)->vf3();
                    }
                }
                p9 = self->field_220;
                if (p9 == nullptr) {
                label1:;
                    v2 = self->field_1a8;
                    if (v2 != 0) {
                        p10 = self->field_1c0;
                        memset(self->field_1a0, 0, 0x20);
                        reinterpret_cast<void (*)(void*)>(v2)(p10);
                    }
                    p11 = self->field_f0;
                    new (reinterpret_cast<u8*>(self) + 0xf0) Unk_239a820;
                    p12 = self->field_180;
                    if (p12 != nullptr) {
                        {
                            Unk_239a418_Ref<Unk_2774000> l2 =
                                Unk_Lock<Unk_2774000>(reinterpret_cast<Unk_239a418_Handle*>(p12));
                            p13 = l2.m_ptr;
                            if (p13 != nullptr) {
                                p13->vf7(p11);
                            }
                            p14 = self->field_180;
                            self->field_180 = nullptr;
                            if (p14 != nullptr) {
                                reinterpret_cast<Unk_eacac0_Self_180_48*>(&p14->field_48)->vf3();
                            }
                        }
                        p15 = self->field_180;
                        if (p15 == nullptr) {
                        label2:;
                            v3 = self->field_108;
                            if (v3 != 0) {
                                p16 = self->field_120;
                                memset(self->field_100, 0, 0x20);
                                reinterpret_cast<void (*)(void*)>(v3)(p16);
                            }
                            p17 = self->field_50;
                            new (reinterpret_cast<u8*>(self) + 0x50) Unk_239a820;
                            p18 = self->field_e0;
                            if (p18 != nullptr) {
                                {
                                    Unk_239a418_Ref<Unk_2774000> l3 = Unk_Lock<Unk_2774000>(
                                        reinterpret_cast<Unk_239a418_Handle*>(p18));
                                    p19 = l3.m_ptr;
                                    if (p19 != nullptr) {
                                        p19->vf7(p17);
                                    }
                                    p20 = self->field_e0;
                                    self->field_e0 = nullptr;
                                    if (p20 != nullptr) {
                                        reinterpret_cast<Unk_eacac0_Self_e0_48*>(&p20->field_48)
                                            ->vf3();
                                    }
                                }
                                p21 = self->field_e0;
                                if (p21 == nullptr) {
                                    v4 = self->field_68;
                                    if (v4 == 0) {
                                        return;
                                    }
                                    p22 = self->field_80;
                                    memset(self->field_60, 0, 0x20);
                                    reinterpret_cast<void (*)(void*)>(v4)(p22);
                                    return;
                                }
                                reinterpret_cast<Unk_eacac0_Self_e0_48*>(&p21->field_48)->vf3();
                            }
                            self->field_e0 = nullptr;
                            v5 = self->field_68;
                            if (v5 == 0) {
                                return;
                            }
                            p23 = self->field_80;
                            memset(self->field_60, 0, 0x20);
                            reinterpret_cast<void (*)(void*)>(v5)(p23);
                            return;
                        }
                        reinterpret_cast<Unk_eacac0_Self_180_48*>(&p15->field_48)->vf3();
                    }
                    self->field_180 = nullptr;
                    goto label2;
                }
                reinterpret_cast<Unk_eacac0_Self_220_48*>(&p9->field_48)->vf3();
            }
            self->field_220 = nullptr;
            goto label1;
        }
        reinterpret_cast<Unk_eacac0_Self_2c0_48*>(&p4->field_48)->vf3();
    }
    self->field_2c0 = nullptr;
    goto label0;
}

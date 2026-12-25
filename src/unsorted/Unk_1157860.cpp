// Scope: common
#include <types.h>
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1157860_Arg1_0;
struct Unk_1157860_Self_120;
struct Unk_1157860_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xcc];
    u8 field_dc[0xc];
    u64 field_e8;
    Unk_1157860_Arg1_0** field_f0;
    Unk_1157860_Arg1_0** field_f8;
    u8 _100[0x20];
    Unk_1157860_Self_120* field_120;
    Unk_1157860_Self_120* field_128;
};
PKMN_OFFSET_ASSERT(Unk_1157860_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1157860_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_1157860_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1157860_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1157860_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1157860_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1157860_Self, field_128, 0x128);
struct Unk_1157860_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_1157860_Local68_0;
struct Unk_241b178 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_1157860_Local68_0> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_241b178, field_48, 0x48);
struct Unk_1159e60_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1157860_Arg1_0_140_0_8 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1157860_Arg1_0_110_0_8 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1157860_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1157860_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1157860_Local68_0, field_54, 0x54);
struct Unk_1157860_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1157860_Self_120 {
    Unk_1157860_Local68_0* field_0;
    Unk_1157860_Arg1_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1157860_Self_120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1157860_Self_120, field_8, 0x8);
struct Unk_1157860_Object {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf14(const Unk_239a418_Ref<Unk_241b178>&);
};
struct Unk_1157860_Arg1_0_110_0;
struct Unk_1157860_Arg1_0_140_0;
struct Unk_1157860_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x94];
    u8 field_e4[0xc];
    u64 field_f0;
    u8 _f8[0x18];
    Unk_1157860_Arg1_0_110_0** field_110;
    Unk_1157860_Arg1_0_110_0** field_118;
    u8 _120[0x20];
    Unk_1157860_Arg1_0_140_0** field_140;
    Unk_1157860_Arg1_0_140_0** field_148;
};
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0, field_148, 0x148);
struct Unk_1157860_S3;
struct Unk_1157860_Arg1_0_140_0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0_140_0, field_8, 0x8);
struct Unk_1157860_S1;
struct Unk_1157860_S7;
struct Unk_1157860_Arg1_0_110_0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1157860_Arg1_0_110_0, field_8, 0x8);
struct Unk_1157860_S5;
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_112e3e0(void*, bool);

// 0x7101157860
void Unk_1157860(void* a0, void* a1) {
    Unk_1157860_Self* self = static_cast<Unk_1157860_Self*>(a0);
    Unk_1157860_Arg1_0** p1_ = static_cast<Unk_1157860_Arg1_0**>(a1);
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_1157860_Arg1_0** p0;
    Unk_1157860_Arg1_0** p1;
    Unk_1157860_Arg1_0** p2;
    Unk_1157860_Arg1_0* p3;
    Unk_241b178* r1;
    Unk_1157860_Arg1_0* p4;
    u64 r2;
    u64 c2;
    bool b2;
    u64 c3;
    bool b3;
    Unk_1157860_Arg1_0_140_0** p5;
    Unk_1157860_Arg1_0_140_0** p6;
    Unk_1157860_Arg1_0_140_0** p7;
    Unk_1157860_Arg1_0_140_0_8* p8;
    void* r3;
    Unk_1157860_Arg1_0_140_0** p9;
    Unk_1157860_Arg1_0_140_0_8* p10;
    void* r4;
    u64 r5;
    u64 c4;
    bool b4;
    u64 c5;
    bool b5;
    Unk_1157860_Self_120* p11;
    Unk_1157860_Self_120* p12;
    Unk_1157860_Self_120* p13;
    Unk_1157860_Local68_0* p14;
    u32 v0;
    u32 v1;
    Unk_1157860_Local68_0* p15;
    Unk_1157860_Arg1_0* p16;
    Unk_1157860_Local68_0* p17;
    Unk_1157860_Arg1_0* p18;
    Unk_1157860_Arg1_0_110_0** p19;
    Unk_1157860_Arg1_0_110_0** p20;
    Unk_1157860_Arg1_0_110_0** p21;
    Unk_1157860_Arg1_0_110_0_8* p22;
    void* r6;
    Unk_1157860_Arg1_0_110_0** p23;
    Unk_1157860_Arg1_0_110_0_8* p24;
    void* r7;
    if (*p1_ != nullptr) {
        r0 = nn::os::GetCurrentThread();
        c0 = 0;
        b0 = __atomic_compare_exchange_n(&self->field_e8, &c0, r0, false, __ATOMIC_ACQUIRE,
                                         __ATOMIC_ACQUIRE);
        if (!b0) {
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
                c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&self->field_e8, &c1, r0, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
            } while (!b1);
        }
        p0 = self->field_f0;
        p1 = self->field_f8;
        if (p0 != p1) {
            p2 = p0;
            do {
                p3 = *p2;
                if (p3 == *p1_) {
                    *p2 = nullptr;
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_1157860_Arg1_0_48*>(&p3->field_48)->vf3();
                    }
                }
                p2 = p2 + 1;
            } while (p1 != p2);
        }
        __atomic_exchange_n(&*&self->field_e8, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
        r1 = Unk_New().Create<Unk_241b178>(static_cast<Unk_239a418_Allocator*>(self->field_8));
        if (r1 != nullptr) {
            reinterpret_cast<Unk_1159e60_Result_48*>(&r1->field_48)->vf2();
        }
        p4 = *p1_;
        r2 = nn::os::GetCurrentThread();
        c2 = 0;
        b2 = __atomic_compare_exchange_n(&p4->field_f0, &c2, r2, false, __ATOMIC_ACQUIRE,
                                         __ATOMIC_ACQUIRE);
        if (!b2) {
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p4->field_e4));
                c3 = 0;
                b3 = __atomic_compare_exchange_n(&*&p4->field_f0, &c3, r2, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b3);
        }
        p5 = p4->field_140;
        p6 = p4->field_148;
        if (p5 != p6) {
            if (r1 != nullptr) {
                p7 = p5;
                do {
                    p8 = reinterpret_cast<Unk_1157860_Arg1_0_140_0_8*>(&(*p7)->field_8);
                    r3 = p8->vf0();
                    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                                   Unk_27d8f98::Unk_GetType())) {
                        reinterpret_cast<Unk_1157860_Object*>(
                            reinterpret_cast<u64>(reinterpret_cast<u8*>(p8) - 0x8) - 0x48)
                            ->vf14(Unk_239a418_Ref<Unk_241b178>(r1));
                        Unk_112e3e0(
                            reinterpret_cast<void*>(
                                reinterpret_cast<u64>(reinterpret_cast<u8*>(p8) - 0x8) - 0x48),
                            false);
                    }
                    p7 = p7 + 1;
                } while (static_cast<void*>(p7) != p6);
            } else {
                p9 = p5;
                do {
                    p10 = reinterpret_cast<Unk_1157860_Arg1_0_140_0_8*>(&(*p9)->field_8);
                    r4 = p10->vf0();
                    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                                   Unk_27d8f98::Unk_GetType())) {
                        reinterpret_cast<Unk_1157860_Object*>(
                            reinterpret_cast<u64>(reinterpret_cast<u8*>(p10) - 0x8) - 0x48)
                            ->vf14(Unk_239a418_Ref<Unk_241b178>());
                        Unk_112e3e0(
                            reinterpret_cast<void*>(
                                reinterpret_cast<u64>(reinterpret_cast<u8*>(p10) - 0x8) - 0x48),
                            false);
                    }
                    p9 = p9 + 1;
                } while (static_cast<void*>(p9) != p6);
            }
            if (p4->field_148 != p6) {
            label0:;
                __atomic_exchange_n(&*&p4->field_f0, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p4->field_e4));
                r5 = nn::os::GetCurrentThread();
                c4 = 0;
                b4 = __atomic_compare_exchange_n(&*&self->field_e8, &c4, r5, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                if (!b4) {
                    do {
                        Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
                        c5 = 0;
                        b5 = __atomic_compare_exchange_n(&*&self->field_e8, &c5, r5, false,
                                                         __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                    } while (!b5);
                }
                p11 = self->field_120;
                p12 = self->field_128;
                if (p11 != p12) {
                    p13 = p11;
                    for (;;) {
                        p14 = p13->field_0;
                        if (p14 != nullptr) {
                            v0 = __atomic_load_n(&p14->field_54, __ATOMIC_ACQUIRE);
                            v1 = v0;
                        } else {
                            v1 = 0;
                        }
                        if (v1 == 0) {
                            break;
                        }
                        if (p12 == p13 + 1) {
                            goto label1;
                        }
                        p13 = p13 + 1;
                    }
                    Unk_239a418_Ref<Unk_1157860_Local68_0> l0 = r1->vf2();
                    p15 = l0.Release();
                    p16 = *p1_;
                    if (p16 != nullptr) {
                        reinterpret_cast<Unk_1157860_Arg1_0_48*>(&p16->field_48)->vf2();
                    }
                    p17 = p13->field_0;
                    if (p17 != nullptr) {
                        reinterpret_cast<Unk_1157860_Local68_0_48*>(&p17->field_48)->vf3();
                        p13->field_0 = nullptr;
                    }
                    p18 = p13->field_8;
                    p13->field_0 = p15;
                    if (p18 != nullptr) {
                        reinterpret_cast<Unk_1157860_Arg1_0_48*>(&p18->field_48)->vf3();
                        p13->field_8 = nullptr;
                    }
                    p13->field_8 = p16;
                }
            label1:;
                __atomic_exchange_n(&*&self->field_e8, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_dc));
                if (r1 != nullptr) {
                    reinterpret_cast<Unk_1159e60_Result_48*>(&r1->field_48)->vf3();
                    return;
                }
                return;
            }
        }
        p19 = p4->field_110;
        p20 = p4->field_118;
        if (p19 != p20) {
            if (r1 != nullptr) {
                p21 = p19;
                do {
                    p22 = reinterpret_cast<Unk_1157860_Arg1_0_110_0_8*>(&(*p21)->field_8);
                    r6 = p22->vf0();
                    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r6),
                                   Unk_27d8f98::Unk_GetType())) {
                        reinterpret_cast<Unk_1157860_Object*>(
                            reinterpret_cast<u64>(reinterpret_cast<u8*>(p22) - 0x8) - 0x48)
                            ->vf14(Unk_239a418_Ref<Unk_241b178>(r1));
                        Unk_112e3e0(
                            reinterpret_cast<void*>(
                                reinterpret_cast<u64>(reinterpret_cast<u8*>(p22) - 0x8) - 0x48),
                            false);
                    }
                    p21 = p21 + 1;
                } while (static_cast<void*>(p21) != p20);
            } else {
                p23 = p19;
                do {
                    p24 = reinterpret_cast<Unk_1157860_Arg1_0_110_0_8*>(&(*p23)->field_8);
                    r7 = p24->vf0();
                    if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r7),
                                   Unk_27d8f98::Unk_GetType())) {
                        reinterpret_cast<Unk_1157860_Object*>(
                            reinterpret_cast<u64>(reinterpret_cast<u8*>(p24) - 0x8) - 0x48)
                            ->vf14(Unk_239a418_Ref<Unk_241b178>());
                        Unk_112e3e0(
                            reinterpret_cast<void*>(
                                reinterpret_cast<u64>(reinterpret_cast<u8*>(p24) - 0x8) - 0x48),
                            false);
                    }
                    p23 = p23 + 1;
                } while (static_cast<void*>(p23) != p20);
            }
        }
        goto label0;
    }
}

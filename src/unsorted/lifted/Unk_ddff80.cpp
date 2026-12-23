// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_611220;
template <typename>
struct Unk_239a418_Ref;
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_ddff80_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_ddff80_S2;
struct Unk_ddff80_S1 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0xc8];
    Unk_ddff80_S2* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_ddff80_S1, field_d0, 0xd0);
struct Unk_ddff80_S3 {
    virtual void* vf0();
    u8 _8[0xc8];
    void* field_d0;
};
PKMN_OFFSET_ASSERT(Unk_ddff80_S3, field_d0, 0xd0);
struct Unk_ddff80_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ddff80_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_ddff80_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ddff80_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ddff80_Arg1_0, field_60, 0x60);
struct Unk_ddff80_S2 {
    u64 _0[0xc];
    Unk_ddff80_S3* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ddff80_S2, field_60, 0x60);
struct Unk_ddff80_S0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ddff80_S0, field_50, 0x50);
struct Unk_23f0a88 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f09d8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f0a88::Unk_GetType());
        return &type;
    }
};
struct Unk_de01e0_Self_60_60 {
    virtual void* vf0();
};
struct Unk_de01e0_S1 {
    virtual void* vf0();
};
struct Unk_de01e0_Local48_0_60 {
    virtual void* vf0();
};
struct Unk_de01e0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de01e0_Local48_0;
struct Unk_de01e0_Self_60;
struct Unk_de01e0_S2 {
    u64 _0[0x22];
    Unk_de01e0_Local48_0* field_110;
    u8 _118[0x8];
    Unk_de01e0_Self_60* field_120;
};
PKMN_OFFSET_ASSERT(Unk_de01e0_S2, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_de01e0_S2, field_120, 0x120);
struct Unk_de01e0_S4 {
    virtual void* vf0();
};
struct Unk_de01e0_S5 {
    u64 _0[0x23];
    Unk_de01e0_Self_60* field_118;
};
PKMN_OFFSET_ASSERT(Unk_de01e0_S5, field_118, 0x118);
struct Unk_de01e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_de01e0_Local48_0> vf2();
    u8 _8[0x58];
    Unk_de01e0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_de01e0_Self, field_60, 0x60);
struct Unk_de01e0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de01e0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_de01e0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_de01e0_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de01e0_Self_60, field_60, 0x60);
struct Unk_de01e0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_de01e0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_de01e0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de01e0_Local48_0, field_60, 0x60);
struct Unk_de01e0_S0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de01e0_S0, field_50, 0x50);
struct Unk_de01e0_S3 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de01e0_S3, field_50, 0x50);
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
// 0x7100ddf9b0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_27dec10 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_23f0b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27dec10::Unk_GetType());
        return &type;
    }
};
struct Unk_de0640_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_de0640_S1 {
    virtual void* vf0();
};
struct Unk_de0640_Self_60_60 {
    virtual void* vf0();
};
struct Unk_de0640_S4 {
    virtual void* vf0();
};
struct Unk_de0640_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de0640_Self_60;
struct Unk_de0640_Self {
    u64 _0[0xc];
    Unk_de0640_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_de0640_Self, field_60, 0x60);
struct Unk_de0640_Arg1_0 {
    u64 _0[0xc];
    Unk_de0640_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_de0640_Arg1_0, field_60, 0x60);
struct Unk_de0640_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_de0640_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_de0640_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de0640_Self_60, field_60, 0x60);
struct Unk_de0640_S2 {
    u64 _0[0x24];
    Unk_de0640_Self_60* field_120;
};
PKMN_OFFSET_ASSERT(Unk_de0640_S2, field_120, 0x120);
struct Unk_de0640_S0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de0640_S0, field_50, 0x50);
struct Unk_de0640_S3 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_de0640_S3, field_50, 0x50);
struct Unk_de1d30_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_de1d30_Self_0, field_54, 0x54);
struct Unk_de1d30_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_de1d30_Arg1_0, field_54, 0x54);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_50, 0x50);
struct Unk_23dc940_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbfc30_Result {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 _c0[0x7fc];
    f32 field_8bc;
};
PKMN_OFFSET_ASSERT(Unk_dbfc30_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dbfc30_Result, field_8bc, 0x8bc);
struct Unk_27dec48_Data {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27dec48_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27dec48_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27dec48_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27dec48_Data, field_18, 0x18);
void Unk_ddff80(u64, void*);
Unk_dbfc30_Result* Unk_dbfc30(void*);
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_611220_call(Unk_611220*);
extern Unk_27dec48_Data Unk_27dec48 __attribute__((visibility("hidden")));
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x7100ddff80
void Unk_ddff80(u64 a0, void* a1) {
    Unk_ddff80_Arg1_0** p1_ = static_cast<Unk_ddff80_Arg1_0**>(a1);
    Unk_ddff80_Arg1_0* p0 = *p1_;
    if (p0 == nullptr) {
        return;
    }
    Unk_ddff80_Arg1_0_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return;
    }
    void* r0 = p1->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f0a88::Unk_GetType())) {
        return;
    }
    Unk_ddff80_Arg1_0* p2 = *p1_;
    Unk_ddff80_S0* p4;
    if (p2 != nullptr) {
        Unk_ddff80_Arg1_0_60* p3 = p2->field_60;
        if (p3 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p3->vf0()), Unk_23f0a88::Unk_GetType())) {
            p4 = nullptr;
        } else {
            p4 = reinterpret_cast<Unk_ddff80_S0*>(reinterpret_cast<u8*>(p3) - 0x50);
        }
    } else {
        p4 = nullptr;
    }
    Unk_239a418_Type* r1 = reinterpret_cast<Unk_ddff80_S1*>(&p4->field_50)->vf0();
    Unk_239a418_Type* p5 = Unk_23f09d8::Unk_GetType();
    Unk_239a418_Type* p6 = r1;
    for (;;) {
        if (p6 == p5) {
            break;
        }
        Unk_239a418_Type* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_ddff80_S2* p8 = reinterpret_cast<Unk_ddff80_S1*>(&p4->field_50)->field_d0;
    if (p8 != nullptr) {
        Unk_ddff80_S3* p9 = p8->field_60;
        if (p9 != nullptr &&
            Unk_IsKind(static_cast<Unk_239a418_Type*>(p9->vf0()), Unk_23f0a88::Unk_GetType())) {
            Unk_239a418_Type* r2 = static_cast<Unk_239a418_Type*>(p9->vf0());
            Unk_239a418_Type* p10 = Unk_23f09d8::Unk_GetType();
            Unk_239a418_Type* p11 = r2;
            for (;;) {
                if (p11 == p10) {
                    break;
                }
                Unk_239a418_Type* p12 = p11->field_0;
                p11 = p12;
            }
            Unk_239a418_Ref<void> l0((p9->field_d0));
            Unk_ddff80(a0, &l0);
        }
    }
    Unk_ddff80_Arg1_0* p13 = *p1_;
    *p1_ = nullptr;
    if (p13 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ddff80_Arg1_0_48*>(&p13->field_48)->vf3();
}

// 0x7100de01e0
bool Unk_de01e0(void* a0, void* a1) {
    Unk_de01e0_Self* self = static_cast<Unk_de01e0_Self*>(a0);
    Unk_de01e0_Self_60** p1_ = static_cast<Unk_de01e0_Self_60**>(a1);
    Unk_de01e0_Self_60* p0 = *p1_;
    if (p0 != nullptr) {
        Unk_de01e0_Self_60_60* p1 = p0->field_60;
        if (p1 == nullptr) {
            return false;
        }
        void* r0 = p1->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f0a88::Unk_GetType())) {
            Unk_de01e0_Self_60* p2 = *p1_;
            Unk_de01e0_S0* p4;
            if (p2 != nullptr) {
                Unk_de01e0_Self_60_60* p3 = p2->field_60;
                if (p3 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p3->vf0()),
                                                 Unk_23f0a88::Unk_GetType())) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<Unk_de01e0_S0*>(reinterpret_cast<u8*>(p3) - 0x50);
                }
            } else {
                p4 = nullptr;
            }
            Unk_de01e0_S1* p5 = reinterpret_cast<Unk_de01e0_S1*>(&p4->field_50);
            void* r1 = p5->vf0();
            Unk_de01e0_S2* p6;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f09d8::Unk_GetType())) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<Unk_de01e0_S2*>(reinterpret_cast<u8*>(p5) - 0x50);
            }
            Unk_de01e0_Local48_0* p7 = p6->field_110;
            if (p7 != nullptr) {
                Unk_de01e0_Local48_0_60* p8 = p7->field_60;
                if (p8 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p8->vf0()),
                                                Unk_27dec10::Unk_GetType())) {
                    void* r2 = p8->vf0();
                    Unk_de01e0_Self* p9;
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                    Unk_23f0b38::Unk_GetType())) {
                        p9 = nullptr;
                    } else {
                        p9 = reinterpret_cast<Unk_de01e0_Self*>(reinterpret_cast<u8*>(p8) - 0x50);
                    }
                    if (p9 == self) {
                        return false;
                    }
                }
            }
            Unk_de01e0_Self_60* p10 = self->field_60;
            if (p10 != nullptr) {
                Unk_de01e0_Self_60_60* p11 = p10->field_60;
                if (p11 != nullptr && Unk_IsKind(static_cast<Unk_239a418_Type*>(p11->vf0()),
                                                 Unk_23f0a88::Unk_GetType())) {
                    Unk_de01e0_Self_60* p12 = self->field_60;
                    if (p12 != nullptr) {
                        reinterpret_cast<Unk_de01e0_Self_60_48*>(&p12->field_48)->vf2();
                    }
                    Unk_de01e0_Self_60* p13 = p6->field_120;
                    p6->field_120 = p12;
                    if (p13 != nullptr) {
                        reinterpret_cast<Unk_de01e0_Self_60_48*>(&p13->field_48)->vf3();
                    }
                    Unk_de01e0_Self_60* p14 = self->field_60;
                    Unk_de01e0_S3* p16;
                    if (p14 != nullptr) {
                        Unk_de01e0_Self_60_60* p15 = p14->field_60;
                        if (p15 == nullptr ||
                            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p15->vf0()),
                                        Unk_23f0a88::Unk_GetType())) {
                            p16 = nullptr;
                        } else {
                            p16 =
                                reinterpret_cast<Unk_de01e0_S3*>(reinterpret_cast<u8*>(p15) - 0x50);
                        }
                    } else {
                        p16 = nullptr;
                    }
                    Unk_de01e0_S4* p17 = reinterpret_cast<Unk_de01e0_S4*>(&p16->field_50);
                    void* r3 = p17->vf0();
                    Unk_de01e0_S5* p18;
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                                    Unk_23f09d8::Unk_GetType())) {
                        p18 = nullptr;
                    } else {
                        p18 = reinterpret_cast<Unk_de01e0_S5*>(reinterpret_cast<u8*>(p17) - 0x50);
                    }
                    Unk_de01e0_Self_60* p19 = *p1_;
                    if (p19 != nullptr) {
                        reinterpret_cast<Unk_de01e0_Self_60_48*>(&p19->field_48)->vf2();
                    }
                    Unk_de01e0_Self_60* p20 = p18->field_118;
                    p18->field_118 = p19;
                    if (p20 != nullptr) {
                        reinterpret_cast<Unk_de01e0_Self_60_48*>(&p20->field_48)->vf3();
                    }
                }
            }
            Unk_de01e0_Self_60* p21 = *p1_;
            if (p21 != nullptr) {
                reinterpret_cast<Unk_de01e0_Self_60_48*>(&p21->field_48)->vf2();
            }
            Unk_de01e0_Self_60* p22 = self->field_60;
            self->field_60 = p21;
            if (p22 != nullptr) {
                reinterpret_cast<Unk_de01e0_Self_60_48*>(&p22->field_48)->vf3();
            }
            Unk_239a418_Ref<Unk_de01e0_Local48_0> l0 = self->vf2();
            Unk_de01e0_Local48_0* p23 = l0.m_ptr;
            l0.m_ptr = nullptr;
            if (p23 != nullptr) {
                reinterpret_cast<Unk_de01e0_Local48_0_48*>(&p23->field_48)->vf2();
            }
            Unk_de01e0_Local48_0* p24 = p6->field_110;
            p6->field_110 = p23;
            if (p24 != nullptr) {
                reinterpret_cast<Unk_de01e0_Local48_0_48*>(&p24->field_48)->vf3();
            }
            if (p23 != nullptr) {
                reinterpret_cast<Unk_de01e0_Local48_0_48*>(&p23->field_48)->vf3();
            }
            return true;
        }
    }
    return false;
}

// 0x7100de0640
bool Unk_de0640(void* a0, void* a1) {
    Unk_de0640_Self* self = static_cast<Unk_de0640_Self*>(a0);
    Unk_de0640_Arg1_0** p1_ = static_cast<Unk_de0640_Arg1_0**>(a1);
    Unk_de0640_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        Unk_de0640_Arg1_0_60* p1 = p0->field_60;
        if (p1 == nullptr) {
            return false;
        }
        void* r0 = p1->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23f0a88::Unk_GetType())) {
            Unk_de0640_Arg1_0* p2 = *p1_;
            Unk_de0640_S0* p4;
            if (p2 != nullptr) {
                Unk_de0640_Arg1_0_60* p3 = p2->field_60;
                if (p3 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p3->vf0()),
                                                 Unk_23f0a88::Unk_GetType())) {
                    p4 = nullptr;
                } else {
                    p4 = reinterpret_cast<Unk_de0640_S0*>(reinterpret_cast<u8*>(p3) - 0x50);
                }
            } else {
                p4 = nullptr;
            }
            Unk_de0640_S1* p5 = reinterpret_cast<Unk_de0640_S1*>(&p4->field_50);
            void* r1 = p5->vf0();
            Unk_de0640_S2* p6;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f09d8::Unk_GetType())) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<Unk_de0640_S2*>(reinterpret_cast<u8*>(p5) - 0x50);
            }
            Unk_de0640_Self_60* p7 = self->field_60;
            if (p7 != nullptr) {
                Unk_de0640_Self_60_60* p8 = p7->field_60;
                if (p8 != nullptr) {
                    void* r2 = p8->vf0();
                    Unk_239a418_Type* r3 = Unk_23f0a88::Unk_GetType();
                    if (r2 != nullptr) {
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                            return true;
                        }
                        Unk_de0640_Self_60* p9 = self->field_60;
                        Unk_de0640_S3* p11;
                        if (p9 != nullptr) {
                            Unk_de0640_Self_60_60* p10 = p9->field_60;
                            if (p10 == nullptr ||
                                !Unk_IsKind(static_cast<Unk_239a418_Type*>(p10->vf0()),
                                            Unk_23f0a88::Unk_GetType())) {
                                p11 = nullptr;
                            } else {
                                p11 = reinterpret_cast<Unk_de0640_S3*>(reinterpret_cast<u8*>(p10) -
                                                                       0x50);
                            }
                        } else {
                            p11 = nullptr;
                        }
                        Unk_de0640_S4* p12 = reinterpret_cast<Unk_de0640_S4*>(&p11->field_50);
                        void* r4 = p12->vf0();
                        Unk_de0640_S2* p13;
                        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                                        Unk_23f09d8::Unk_GetType())) {
                            p13 = nullptr;
                        } else {
                            p13 =
                                reinterpret_cast<Unk_de0640_S2*>(reinterpret_cast<u8*>(p12) - 0x50);
                        }
                        if (p13 == p6) {
                            Unk_de0640_Self_60* p14 = p6->field_120;
                            if (p14 != nullptr) {
                                reinterpret_cast<Unk_de0640_Self_60_48*>(&p14->field_48)->vf2();
                            }
                            Unk_de0640_Self_60* p15 = self->field_60;
                            self->field_60 = p14;
                            if (p15 != nullptr) {
                                reinterpret_cast<Unk_de0640_Self_60_48*>(&p15->field_48)->vf3();
                            }
                        }
                    }
                }
            }
            return true;
        }
    }
    return false;
}

// 0x7100de1d30
bool Unk_de1d30(void* a0, void* a1) {
    Unk_de1d30_Self_0** self = static_cast<Unk_de1d30_Self_0**>(a0);
    Unk_de1d30_Arg1_0** p1_ = static_cast<Unk_de1d30_Arg1_0**>(a1);
    Unk_de1d30_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_de1d30_Arg1_0* p1 = *p1_;
            if (p1 != nullptr) {
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_de1d30_Self_0* p2 = *self;
                    Unk_23dc940* p3;
                    if (p2 != nullptr) {
                        Unk_23dc940* r0 = Unk_LockAs<Unk_23dc940>(p2).Release();
                        p3 = r0;
                    } else {
                        p3 = nullptr;
                    }
                    Unk_dbfc30_Result* r1 = Unk_dbfc30(p3->field_50);
                    if (p3 != nullptr) {
                        reinterpret_cast<Unk_23dc940_Object_48*>(&p3->field_48)->vf3();
                    }
                    Unk_de1d30_Arg1_0* p4 = *p1_;
                    Unk_23dc940* p5;
                    if (p4 != nullptr) {
                        Unk_23dc940* r2 = Unk_LockAs<Unk_23dc940>(p4).Release();
                        p5 = r2;
                    } else {
                        p5 = nullptr;
                    }
                    Unk_dbfc30_Result* r3 = Unk_dbfc30(p5->field_50);
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_23dc940_Object_48*>(&p5->field_48)->vf3();
                    }
                    if (r1 == nullptr) {
                        return false;
                    }
                    if (r3 == nullptr) {
                        return false;
                    }
                    float32x4_t v0 = r1->field_b0 - r3->field_b0;
                    f32 v1 = r1->field_8bc;
                    float32x4_t v2 = v0 * v0;
                    float32x2_t v3 = vget_high_f32(v2) + vget_low_f32(v2);
                    u32 v4 = !(vget_lane_f32(vpadd_f32(v3, v3), 0) > v1 * v1);
                    return v4 != 0;
                }
            }
        }
    }
    return false;
}

// 0x7100de4f40
void Unk_de4f40() {
    Unk_27dec48.field_0 = 0xd6e7b5deb999e13;
    Unk_27dec48.field_8 = "bin/field/param/tent/tent_color_table.bin";
    Unk_27dec48.field_10 = 0x29;
    Unk_27dec48.field_18 = 0;
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_611220_call), &Unk_27dec48, &__dso_handle);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_23df3f0;
struct Unk_23e0920;
struct Unk_23e4758;
struct Unk_c63670;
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
struct Unk_d231e0_Self_0_60;
struct Unk_d231e0_Self_0 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_d231e0_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d231e0_Self_0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d231e0_Self_0, field_60, 0x60);
struct Unk_d231e0_Self_0_60_3b8_0;
struct Unk_d231e0_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x3b0];
    Unk_d231e0_Self_0_60_3b8_0** field_3b8;
    Unk_d231e0_Self_0_60_3b8_0** field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_d231e0_Self_0_60, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_d231e0_Self_0_60, field_3c0, 0x3c0);
struct Unk_d231e0_Self_0_60_3b8_0_60 {
    virtual void* vf0();
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d231e0_Self_0_60_3b8_0_60, field_8, 0x8);
struct Unk_d231e0_Self_0_60_3b8_0 {
    u64 _0[0xc];
    Unk_d231e0_Self_0_60_3b8_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d231e0_Self_0_60_3b8_0, field_60, 0x60);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d25790_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d25790_S1 {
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
    virtual bool vf12();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d25790_S1, field_48, 0x48);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d25790_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d25790_S0, field_1a0, 0x1a0);
struct Unk_d25860_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d25860_S1 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d25860_S1, field_48, 0x48);
struct Unk_d25860_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d25860_S0, field_1a0, 0x1a0);
struct Unk_d27340_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d27340_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d27340_S0, field_1a0, 0x1a0);
struct Unk_d27340_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d27340_S1, field_10, 0x10);
struct Unk_d27340_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x538];
    u8 field_588;
};
PKMN_OFFSET_ASSERT(Unk_d27340_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d27340_S4, field_588, 0x588);
struct Unk_d27340_S2 {
    u64 _0[0x9];
    Unk_d27340_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d27340_S2, field_48, 0x48);
struct Unk_d32200_Local30;
struct Unk_d32200_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_d32200_Local30 vf2();
    u8 _8[0xa8];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d32200_Self_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d32200_Self_70, field_c0, 0xc0);
struct Unk_d32200_Local30_0;
struct Unk_d32200_Local30 {
    Unk_d32200_Local30() {}
    Unk_d32200_Local30(const Unk_d32200_Local30&);
    Unk_d32200_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d32200_Local30, field_0, 0x0);
struct Unk_d32200_Local50_18;
struct Unk_d32200_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_d32200_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d32200_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d32200_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d32200_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d32200_Local50, field_18, 0x18);
struct Unk_d32200_Local80_18;
struct Unk_d32200_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_d32200_Local80_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d32200_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d32200_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d32200_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d32200_Local80, field_18, 0x18);
struct Unk_d32200_Local80_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d32200_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d32200_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d32200_Self {
    u64 _0[0xe];
    Unk_d32200_Self_70* field_70;
    u8 _78[0xc];
    f32 field_84;
    u8 _88[0x18];
    float32x4_t field_a0;
    s32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d32200_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d32200_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_d32200_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d32200_Self, field_b0, 0xb0);
struct Unk_d32200_Local80_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d32200_Local80_18, field_48, 0x48);
struct Unk_d32200_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d32200_Local50_18, field_48, 0x48);
struct Unk_d32200_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d32200_Local30_0, field_48, 0x48);
struct Unk_d33e50_Self_8;
struct Unk_d33e50_Self {
    u64 _0[0x1];
    Unk_d33e50_Self_8* field_8;
    u8 _10[0x50];
    bool field_60;
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_d33e50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d33e50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d33e50_Self, field_61, 0x61);
struct Unk_d33e50_Self_8_70_2b8_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d33e50_Self_8_70_2b8_80, field_54, 0x54);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d33e50_Self_8_70;
struct Unk_d33e50_Self_8 {
    u64 _0[0xe];
    Unk_d33e50_Self_8_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_d33e50_Self_8, field_70, 0x70);
struct Unk_d33e50_Self_8_70_208_0;
struct Unk_d33e50_Self_8_70_2b8;
struct Unk_d33e50_Self_8_70 {
    u64 _0[0x41];
    Unk_d33e50_Self_8_70_208_0** field_208;
    Unk_d33e50_Self_8_70_208_0** field_210;
    u8 _218[0xa0];
    Unk_d33e50_Self_8_70_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d33e50_Self_8_70, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d33e50_Self_8_70, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d33e50_Self_8_70, field_2b8, 0x2b8);
struct Unk_d33e50_Self_8_70_2b8 {
    u64 _0[0x10];
    Unk_d33e50_Self_8_70_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d33e50_Self_8_70_2b8, field_80, 0x80);
struct Unk_d33e50_Self_8_70_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d33e50_Self_8_70_208_0, field_50, 0x50);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_27d6158_Data_0* Unk_27d6158;
void Unk_cf13a0(void*, f32, f32, u32, u32);
bool Unk_d237f0(void*, void*);
void Unk_c63670_set(const Unk_c63670*, bool);
void Unk_c9e5f0(void*);

// 0x7100d231e0
Unk_239a418_Ref<Unk_239a418> Unk_d231e0(void* a0) {
    Unk_d231e0_Self_0** self = static_cast<Unk_d231e0_Self_0**>(a0);
    Unk_d231e0_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d231e0_Self_0_60* p1 = (*self)->field_60;
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23dcdd0::Unk_GetType();
            Unk_239a418_Type* p2 = r0;
            for (;;) {
                if (p2 == r1) {
                    break;
                }
                Unk_239a418_Type* p3 = p2->field_0;
                p2 = p3;
            }
            Unk_d231e0_Self_0_60_3b8_0** p4 = p1->field_3b8;
            if (p4 != p1->field_3c0) {
                Unk_d231e0_Self_0_60_3b8_0* p5 = *p4;
                if (p5 != nullptr) {
                    Unk_d231e0_Self_0_60_3b8_0_60* p6 = p5->field_60;
                    if (p6 != nullptr) {
                        void* r2 = p6->vf0();
                        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                       Unk_23982a8::Unk_GetType())) {
                            return Unk_239a418_Ref<void>(p6->field_8);
                        }
                    }
                }
            }
        }
    }
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100d25790
bool Unk_d25790(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    void* p4;
    for (;;) {
        p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23df3f0>(static_cast<Unk_239a498*>(p4)) &&
            reinterpret_cast<Unk_d25790_S0*>(static_cast<u8*>(p4) - 0x50)->field_1a0 == *self) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    Unk_d25790_S1* p5 = reinterpret_cast<Unk_d25790_S1*>(static_cast<u8*>(p4) - 0x50);
    reinterpret_cast<Unk_d25790_S2*>(reinterpret_cast<u8*>(p5) + 0x48)->vf2();
    bool r0 = p5->vf12();
    reinterpret_cast<Unk_d25790_S2*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
    return r0;
}

// 0x7100d25860
bool Unk_d25860(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return true;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    void* p4;
    for (;;) {
        p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23df3f0>(static_cast<Unk_239a498*>(p4)) &&
            reinterpret_cast<Unk_d25860_S0*>(static_cast<u8*>(p4) - 0x50)->field_1a0 == *self) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return true;
        }
        p3 = p3 + 1;
    }
    Unk_d25860_S1* p5 = reinterpret_cast<Unk_d25860_S1*>(static_cast<u8*>(p4) - 0x50);
    reinterpret_cast<Unk_d25860_S2*>(reinterpret_cast<u8*>(p5) + 0x48)->vf2();
    bool r0 = p5->vf17();
    reinterpret_cast<Unk_d25860_S2*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
    return r0;
}

// 0x7100d27340
void Unk_d27340(void* a0, u32 a1, u32 a2, bool a3, f32 a4, f32 a5) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    void* p4;
    for (;;) {
        p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23e4758>(static_cast<Unk_239a498*>(p4)) &&
            reinterpret_cast<Unk_d27340_S0*>(static_cast<u8*>(p4) - 0x50)->field_1a0 == *self) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_d27340_S2*>(static_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        static_cast<u8*>(p4) - 0x50 + 0x48);
    reinterpret_cast<Unk_d27340_S3*>(static_cast<u8*>(p4) - 0x50 + 0x48)->vf2();
    if (reinterpret_cast<Unk_d27340_S4*>(static_cast<u8*>(p4) - 0x50)->field_588 == 0 || a3 & 1) {
        Unk_cf13a0(static_cast<u8*>(p4) - 0x50, a4, a5, a1, a2);
    }
    reinterpret_cast<Unk_d27340_S3*>(static_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
    reinterpret_cast<Unk_d27340_S3*>(static_cast<u8*>(p4) - 0x50 + 0x48)->vf3();
}

// 0x7100d32200
bool Unk_d32200(void* a0) {
    Unk_d32200_Self* self = static_cast<Unk_d32200_Self*>(a0);
    f32 v0 = self->field_84;
    Unk_d32200_Self_70* p0 = self->field_70;
    if (v0 > 0.0f) {
        float32x4_t v1 = p0->field_b0;
        float32x4_t v2 = self->field_a0;
        p0->field_c0 = 1;
        p0->field_b0 = v1 + v2;
    }
    Unk_d32200_Local30_0* l1;
    Unk_d32200_Local30 l0 = p0->vf2();
    Unk_d32200_Local30_0* p1 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p1;
    Unk_d32200_Local50 l2;
    l2.field_0 = 0x31e40a42ad743f45;
    l2.field_8 = "fi20_walk01";
    l2.field_10 = 0xb;
    l2.field_18 = nullptr;
    bool v3;
    if (Unk_d237f0(&l1, &l2)) {
        v3 = true;
    } else {
        Unk_d32200_Local30_0* l4;
        Unk_d32200_Local30 l3 = p0->vf2();
        Unk_d32200_Local30_0* p2 = l3.field_0;
        l3.field_0 = nullptr;
        l4 = p2;
        Unk_d32200_Local80 l5;
        l5.field_0 = 0x837abea538664a9c;
        l5.field_8 = "fi21_run01";
        l5.field_10 = 0xa;
        l5.field_18 = nullptr;
        bool r0 = Unk_d237f0(&l4, &l5);
        Unk_d32200_Local80_18* p3 = l5.field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_d32200_Local80_18_48*>(&p3->field_48)->vf3();
            l5.field_18 = nullptr;
        }
        Unk_d32200_Local30_0* p4 = l4;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_d32200_Local30_0_48*>(&p4->field_48)->vf3();
            l4 = nullptr;
        }
        Unk_d32200_Local30_0* p5 = l3.field_0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_d32200_Local30_0_48*>(&p5->field_48)->vf3();
            l3.field_0 = nullptr;
            v3 = r0;
        } else {
            v3 = r0;
        }
    }
    Unk_d32200_Local50_18* p6 = l2.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_d32200_Local50_18_48*>(&p6->field_48)->vf3();
        l2.field_18 = nullptr;
    }
    Unk_d32200_Local30_0* p7 = l1;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_d32200_Local30_0_48*>(&p7->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d32200_Local30_0* p8 = l0.field_0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_d32200_Local30_0_48*>(&p8->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    s32 v4 = self->field_b0;
    s32 v6;
    if (v3) {
        s32 v5 = v4 - 1;
        self->field_b0 = v5;
        v6 = v5;
    } else {
        v6 = v4;
    }
    return v6 < 1;
}

// 0x7100d33e50
void Unk_d33e50(u64 a0) {
    Unk_d33e50_Self_8_70* p0 = reinterpret_cast<Unk_d33e50_Self*>(a0)->field_8->field_70;
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(p0),
                   reinterpret_cast<Unk_d33e50_Self*>(a0)->field_60);
    Unk_d33e50_Self_8_70_2b8* p1 = p0->field_2b8;
    if (p1 != nullptr) {
        Unk_d33e50_Self_8_70_2b8_80* p2 = p1->field_80;
        if (p2 != nullptr) {
            u8 v0 = reinterpret_cast<Unk_d33e50_Self*>(a0)->field_61;
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_d33e50_Self_8_70_2b8_80* p3 = p1->field_80;
                Unk_2399268* p4;
                if (p3 != nullptr) {
                    Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p3).Release();
                    p4 = r0;
                } else {
                    p4 = nullptr;
                }
                p4 != nullptr;
                p4->field_60 = v0;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_2399268_Object_48*>(&p4->field_48)->vf3();
                }
            }
        }
    }
    Unk_d33e50_Self_8_70_208_0** p5 = p0->field_208;
    Unk_d33e50_Self_8_70_208_0** p6 = p0->field_210;
    if (p5 == p6) {
        return;
    }
    Unk_d33e50_Self_8_70_208_0** p7 = p5;
    void* p9;
    for (;;) {
        Unk_d33e50_Self_8_70_208_0** p8 = p7 + 1;
        p9 = &(*p7)->field_50;
        if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p9))) {
            break;
        }
        if (p6 == p8) {
            return;
        }
        p7 = p8;
    }
    Unk_c9e5f0(reinterpret_cast<void*>(reinterpret_cast<u64>(p9) - 0x50));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_d22630_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22630_Self_0, field_54, 0x54);
struct Unk_23dcdd0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual f32 vf47(void*, f32);
    virtual void vf48(void*, f32);
    static Unk_239a418_Type* Unk_GetType();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_48, 0x48);
struct Unk_23dcdd0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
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
struct Unk_d22df0_Local48_0;
struct Unk_d22df0_Local48 {
    Unk_d22df0_Local48() {}
    Unk_d22df0_Local48(const Unk_d22df0_Local48&);
    Unk_d22df0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d22df0_Local48, field_0, 0x0);
struct Unk_d22df0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d22df0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d22df0_Local48_0, field_54, 0x54);
struct Unk_d22df0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d22df0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d22df0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d22df0_S0, field_1a0, 0x1a0);
struct Unk_d22df0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22df0_S1, field_10, 0x10);
struct Unk_d22df0_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d22df0_S3, field_10, 0x10);
struct Unk_d22df0_S2 {
    u64 _0[0x9];
    Unk_d22df0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22df0_S2, field_48, 0x48);
struct Unk_d22df0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d22df0_S5, field_48, 0x48);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d22630
bool Unk_d22630(void* a0, void* a1, f32 a2) {
    Unk_d22630_Self_0** self = static_cast<Unk_d22630_Self_0**>(a0);
    Unk_d22630_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d22630_Self_0* p1 = *self;
            Unk_23dcdd0* p2;
            if (p1 != nullptr) {
                Unk_23dcdd0* r0 = Unk_LockAs<Unk_23dcdd0>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23dcdd0* p3;
            if (p2 == nullptr) {
                p3 = nullptr;
            } else {
                p3 = p2;
            }
            p3->vf48(a1, a2);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p3->field_48)->vf3();
            }
            return true;
        }
    }
    return false;
}

// 0x7100d22df0
f32 Unk_d22df0(void* a0, void* a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p5;
    for (;;) {
        if (p3 == p2) {
            return 0.0f;
        }
        Unk_27d6158_Data_0_b0_0* p4 = *p3;
        p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&p4->field_50);
        void* r0 = p5->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_d22df0_S0*>(reinterpret_cast<u64>(p5) - 0x50)->field_1a0 ==
                *self) {
            Unk_27d6158_Data_0_b0_0* p6 = *p3;
            if (!p6->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_d22df0_S1* p7 =
        reinterpret_cast<Unk_d22df0_S2*>(reinterpret_cast<u64>(p5) - 0x50)->field_48;
    u64 v0 = p7->field_10;
    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) +
                                          0x48);
    Unk_d22df0_S3* p8 = *reinterpret_cast<Unk_d22df0_S3**>(reinterpret_cast<u64>(p5) - 0x50);
    u64 v1 = p8->field_10;
    Unk_d22df0_Local48 l0 =
        reinterpret_cast<Unk_d22df0_Local48 (*)(u64)>(v1)(reinterpret_cast<u64>(p5) - 0x50);
    Unk_d22df0_Local48_0* p9 = l0.field_0;
    l0.field_0 = nullptr;
    f32 v4;
    if (p9 != nullptr) {
        u32 v2 = __atomic_load_n(&p9->field_54, __ATOMIC_ACQUIRE);
        f32 v3;
        if (v2 != 0) {
            Unk_23dcdd0* r1 = Unk_LockAs<Unk_23dcdd0>(p9).Release();
            Unk_23dcdd0* p10;
            if (r1 == nullptr) {
                p10 = nullptr;
            } else {
                p10 = r1;
            }
            f32 r2 = p10->vf47(a1, 0.0f);
            if (p10 != nullptr) {
                reinterpret_cast<Unk_23dcdd0_Object_48*>(&p10->field_48)->vf3();
                v3 = r2;
            } else {
                v3 = r2;
            }
        } else {
            v3 = 0.0f;
        }
        reinterpret_cast<Unk_d22df0_Local48_0_48*>(&p9->field_48)->vf3();
        Unk_Release(l0.field_0);
        v4 = v3;
    } else {
        v4 = 0.0f;
    }
    reinterpret_cast<Unk_d22df0_S4*>(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) + 0x48)
        ->vf3();
    return v4;
}

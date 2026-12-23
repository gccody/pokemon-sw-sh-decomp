// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_b38b80_Return_0;
struct Unk_b38b80_Return {
    Unk_b38b80_Return() {}
    Unk_b38b80_Return(const Unk_b38b80_Return&);
    Unk_b38b80_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b38b80_Return, field_0, 0x0);
struct Unk_b38b80_Local28_0;
struct Unk_b38b80_Local28 {
    Unk_b38b80_Local28() {}
    Unk_b38b80_Local28(const Unk_b38b80_Local28&);
    Unk_b38b80_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b38b80_Local28, field_0, 0x0);
struct Unk_b38b80_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b38b80_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b38b80_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b38b80_Local28_0, field_54, 0x54);
struct Unk_27d8528 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_b38b80_Local40;
struct Unk_23cf760 {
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
    virtual Unk_b38b80_Local40 vf26();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8528::Unk_GetType());
        return &type;
    }
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf760, field_48, 0x48);
struct Unk_b38b80_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b38b80_Local40 {
    Unk_b38b80_Local40() {}
    Unk_b38b80_Local40(const Unk_b38b80_Local40&);
    Unk_b38b80_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b38b80_Local40, field_0, 0x0);
struct Unk_23cf760_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b38b80_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_b38b80_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b38b80_Return_0, field_48, 0x48);
Unk_b38b80_Local28 Unk_b35f80(void*, void*, u32);

// 0x7100b38b80
Unk_b38b80_Return Unk_b38b80(void* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_b38b80_Return result;
    result.field_0 = nullptr;
    Unk_239a418* p0 = a1.m_ptr;
    Unk_b38b80_Local28 l1;
    Unk_239a418* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b38b80_Arg1_0_48*>(&p0->field_48)->vf2();
        new (&l1) Unk_b38b80_Local28(Unk_b35f80(a0, &l0, 0));
        reinterpret_cast<Unk_b38b80_Arg1_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
    } else {
        new (&l1) Unk_b38b80_Local28(Unk_b35f80(a0, &l0, 0));
    }
    Unk_b38b80_Local28_0* p1 = l1.field_0;
    if (p1 == nullptr) {
        return result;
    }
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b38b80_Local28_0* p2 = l1.field_0;
        Unk_23cf760* p3;
        if (p2 != nullptr) {
            Unk_23cf760* r0 = Unk_LockAs<Unk_23cf760>(p2).Release();
            p3 = r0;
        } else {
            p3 = nullptr;
        }
        Unk_23cf760* p4;
        if (p3 == nullptr) {
            p4 = nullptr;
        } else {
            p4 = p3;
        }
        Unk_b38b80_Local40 l2 = p4->vf26();
        Unk_b38b80_Return_0* p5 = result.field_0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b38b80_Return_0_48*>(&p5->field_48)->vf3();
            result.field_0 = nullptr;
        }
        Unk_b38b80_Return_0* p6 = l2.field_0;
        l2.field_0 = nullptr;
        result.field_0 = p6;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_23cf760_Object_48*>(&p4->field_48)->vf3();
        }
    }
    Unk_b38b80_Local28_0* p7 = l1.field_0;
    if (p7 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_b38b80_Local28_0_48*>(&p7->field_48)->vf3();
    l1.field_0 = nullptr;
    return result;
}

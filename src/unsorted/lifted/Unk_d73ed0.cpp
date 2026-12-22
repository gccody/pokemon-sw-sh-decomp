// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8e1ef0_Manager;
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
struct Unk_23ed920_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d73ed0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_d73ed0_Arg1_0;
struct Unk_23ed920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_d73ed0_Arg1_0* field_b0;
    u8 _b8[0x74];
    u32 field_12c;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_12c, 0x12c);
struct Unk_d73ed0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d73ed0_Arg1_0, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x7100d73ed0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d73ed0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d73ed0_Arg1_0** p1_ = static_cast<Unk_d73ed0_Arg1_0**>(a1);
    Unk_239a418_Ref<Unk_239a418_Handle> result(
        Unk_8e1ef0<Unk_23ed920>(static_cast<Unk_8e1ef0_Manager*>(*self)));
    Unk_239a418_Handle* p0 = result.m_ptr;
    Unk_23ed920* p1;
    if (p0 != nullptr) {
        Unk_23ed920* r0 = Unk_LockAs<Unk_23ed920>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    p1->field_12c = 2;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p1->field_48)->vf3();
    }
    Unk_239a418_Handle* p2 = result.m_ptr;
    Unk_23ed920* p3;
    if (p2 != nullptr) {
        Unk_23ed920* r1 = Unk_LockAs<Unk_23ed920>(p2).Release();
        if (r1 == nullptr) {
            p3 = nullptr;
        } else {
            p3 = r1;
        }
    } else {
        p3 = nullptr;
    }
    Unk_d73ed0_Arg1_0* p4 = *p1_;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d73ed0_Arg1_0_48*>(&p4->field_48)->vf2();
        reinterpret_cast<Unk_d73ed0_Arg1_0_48*>(&p4->field_48)->vf2();
    }
    Unk_d73ed0_Arg1_0* p5 = p3->field_b0;
    p3->field_b0 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d73ed0_Arg1_0_48*>(&p5->field_48)->vf3();
    }
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d73ed0_Arg1_0_48*>(&p4->field_48)->vf3();
    }
    reinterpret_cast<Unk_23ed920_Object_48*>(&p3->field_48)->vf3();
    return result;
}

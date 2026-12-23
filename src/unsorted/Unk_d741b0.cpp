// Scope: common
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_d741b0_S0 {
    u64 _0[0x17];
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_d741b0_S0, field_108, 0x108);
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23ed920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x68];
    struct {
        u8 field_b8[0x58];
    };
    u8 _110[0x18];
    u32 field_128;
    u32 field_12c;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23ed920, field_12c, 0x12c);
struct Unk_d741b0_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d741b0_Arg1, field_50, 0x50);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x7100d741b0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d741b0(void* a0, void* a1, void* a2) {
    void** self = static_cast<void**>(a0);
    Unk_d741b0_Arg1* p1_ = static_cast<Unk_d741b0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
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
    p1->field_12c = 3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p1->field_48)->vf3();
    }
    Unk_239a418_Handle* p2 = result.m_ptr;
    Unk_23ed920* p3;
    if (p2 != nullptr) {
        Unk_23ed920* r1 = Unk_LockAs<Unk_23ed920>(p2).Release();
        p3 = r1;
    } else {
        p3 = nullptr;
    }
    *reinterpret_cast<Unk_Block<0x58>*>(p3->field_b8) = *reinterpret_cast<Unk_Block<0x58>*>(p1_);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p3->field_48)->vf3();
    }
    Unk_239a418_Handle* p4 = result.m_ptr;
    Unk_23ed920* p5;
    if (p4 != nullptr) {
        Unk_23ed920* r2 = Unk_LockAs<Unk_23ed920>(p4).Release();
        p5 = r2;
    } else {
        p5 = nullptr;
    }
    Unk_23ed920_Object_48* p6 = reinterpret_cast<Unk_23ed920_Object_48*>(&p5->field_48);
    p5->field_128 = *p2_;
    if (p5 == nullptr) {
        return result;
    }
    p6->vf3();
    return result;
}

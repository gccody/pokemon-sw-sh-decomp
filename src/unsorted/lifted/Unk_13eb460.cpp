// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_66efd0;
struct Unk_d754d0;
struct Unk_d754f0;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_13eb460_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13eb460_Local50 {
    u64 field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_13eb460_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13eb460_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13eb460_Local50, field_c, 0xc);
struct Unk_13eb460_Local58 {
    Unk_13eb460_Local58() {}
    Unk_13eb460_Local58(const Unk_13eb460_Local58&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13eb460_Local58, field_0, 0x0);
struct Unk_23ed920 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ed920, field_48, 0x48);
struct Unk_23ed920_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13eb460_Local60_0;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_13eb460_Local60_0* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_13eb460_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13eb460_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13eb460_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13eb460_Arg1, field_18, 0x18);
struct Unk_13eb460_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13eb460_Local60_0, field_48, 0x48);
Unk_13eb460_Local58 Unk_d745e0(void*, void*);
void Unk_d754d0_set(Unk_d754d0*, bool, bool);
void Unk_d754f0_set(Unk_d754f0*, bool);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013eb460
u64 Unk_13eb460(void* a0, void* a1) {
    Unk_13eb460_Arg1* p1_ = static_cast<Unk_13eb460_Arg1*>(a1);
    Unk_13eb460_Local60_0* p0 = Unk_24ba5a8->field_68;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13eb460_Local60_0_48*>(&p0->field_48)->vf2();
    }
    Unk_13eb460_Local50 l0;
    l0.field_0 = p1_->field_8;
    l0.field_8 = static_cast<u32>(p1_->field_10);
    l0.field_c = static_cast<u32>(p1_->field_18);
    Unk_13eb460_Local58 l2;
    {
        Unk_239a418_Ref<Unk_13eb460_Local60_0> l1((p0));
        new (&l2) Unk_13eb460_Local58(Unk_d745e0(&l1, &l0));
    }
    void* p1 = l2.field_0;
    Unk_23ed920* p2;
    if (p1 != nullptr) {
        Unk_23ed920* r0 = Unk_LockAs<Unk_23ed920>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    Unk_d754d0_set(reinterpret_cast<Unk_d754d0*>(p2), false, false);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p2->field_48)->vf3();
    }
    void* p3 = l2.field_0;
    Unk_23ed920* p4;
    if (p3 != nullptr) {
        Unk_23ed920* r1 = Unk_LockAs<Unk_23ed920>(p3).Release();
        p4 = r1;
    } else {
        p4 = nullptr;
    }
    Unk_d754f0_set(reinterpret_cast<Unk_d754f0*>(p4), true);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_23ed920_Object_48*>(&p4->field_48)->vf3();
    }
    amx_RaiseError(static_cast<Unk_66efd0*>(a0), 0xc);
    Unk_Release(l2.field_0);
    if (p0 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_13eb460_Local60_0_48*>(&p0->field_48)->vf3();
    return 0;
}

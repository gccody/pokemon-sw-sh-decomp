// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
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
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_e3fa90_Local58;
struct Unk_23f1b08 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e3fa90_Local58 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f1b08, field_48, 0x48);
struct Unk_e3fa90_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3fa90_Local58_0;
struct Unk_e3fa90_Return {
    Unk_e3fa90_Return() {}
    Unk_e3fa90_Return(const Unk_e3fa90_Return&);
    Unk_e3fa90_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e3fa90_Return, field_0, 0x0);
struct Unk_e3fa90_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f5ec8 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f5ec8, field_48, 0x48);
struct Unk_e3fa90_Local68;
struct Unk_e3fa90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e3fa90_Local68 vf2();
};
struct Unk_e3fa90_Local68 {
    Unk_e3fa90_Local68() {}
    Unk_e3fa90_Local68(const Unk_e3fa90_Local68&);
    Unk_e3fa90_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e3fa90_Local68, field_0, 0x0);
struct Unk_e3fa90_Local58 {
    Unk_e3fa90_Local58() {}
    Unk_e3fa90_Local58(const Unk_e3fa90_Local58&);
    Unk_e3fa90_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e3fa90_Local58, field_0, 0x0);
struct Unk_23f5ec8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e3fa90_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e3fa90_Local58_0, field_48, 0x48);
void Unk_eb2ee0(void*, void*, void*, void*, void*);
void Unk_eb2600(void*, void*);

// 0x7100e3fa90
Unk_e3fa90_Return Unk_e3fa90(void* a0, void* a1, void* a2, void* a3) {
    Unk_e3fa90_Self* self = static_cast<Unk_e3fa90_Self*>(a0);
    Unk_e3fa90_Return result;
    Unk_23f1b08* r0 = Unk_New().Create<Unk_23f1b08>(static_cast<Unk_239a418_Allocator*>(a1));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e3fa90_Local70_0_48*>(&r0->field_48)->vf2();
    }
    Unk_e3fa90_Local58 l0 = r0->vf2();
    Unk_e3fa90_Local58_0* p0 = l0.field_0;
    result.field_0 = p0;
    Unk_23f5ec8* p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3fa90_Local58_0_48*>(&p0->field_48)->vf2();
        Unk_23f5ec8* r1 = Unk_LockAs<Unk_23f5ec8>(p0).Release();
        p1 = r1;
    } else {
        p1 = nullptr;
    }
    Unk_23f5ec8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_e3fa90_Local68 l1 = self->vf2();
    Unk_e3fa90_Local58_0* p3 = l1.field_0;
    l1.field_0 = nullptr;
    l0.field_0 = p3;
    Unk_eb2ee0(p2, a1, &l0, a2, a3);
    Unk_e3fa90_Local58_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e3fa90_Local58_0_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_e3fa90_Local58_0* p5 = l1.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e3fa90_Local58_0_48*>(&p5->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23f5ec8_Object_48*>(&p2->field_48)->vf3();
    }
    Unk_23f1b08* l2;
    l2 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_e3fa90_Local70_0_48*>(&r0->field_48)->vf2();
    }
    Unk_eb2600(self, &l2);
    Unk_23f1b08* p6 = l2;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_e3fa90_Local70_0_48*>(&p6->field_48)->vf3();
        l2 = nullptr;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e3fa90_Local58_0_48*>(&p0->field_48)->vf3();
    }
    if (r0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_e3fa90_Local70_0_48*>(&r0->field_48)->vf3();
    return result;
}

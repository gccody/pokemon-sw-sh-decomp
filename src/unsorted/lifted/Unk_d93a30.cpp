// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    T* Get() const { return m_ptr; }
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
struct Unk_d93a30_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4e40 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_d93a30_Self_90;
struct Unk_23ed440 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4e40::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u32 field_88;
    u8 _8c[0x4];
    Unk_d93a30_Self_90* field_90;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_23ed440, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23ed440, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ed440, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ed440, field_98, 0x98);
struct Unk_23ed440_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d93a30_Arg1_68;
struct Unk_d93a30_Arg1 {
    u64 _0[0xd];
    Unk_d93a30_Arg1_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_d93a30_Arg1, field_68, 0x68);
struct Unk_d93a30_Self {
    u64 _0[0x12];
    Unk_d93a30_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d93a30_Self, field_90, 0x90);
struct Unk_d93a30_Arg1_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d93a30_Arg1_68, field_48, 0x48);
struct Unk_d93a30_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d93a30_Self_90, field_48, 0x48);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
template <class T0, class... T1>
Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0(Unk_8e1ef0_Manager*, T1&&...);

// 0x7100d93a30
void Unk_d93a30(void* a0, void* a1) {
    Unk_d93a30_Self* self = static_cast<Unk_d93a30_Self*>(a0);
    Unk_d93a30_Arg1* p1_ = static_cast<Unk_d93a30_Arg1*>(a1);
    Unk_239a418_Ref<Unk_239a418_Handle> l0 =
        Unk_8e1ef0<Unk_23ed440>(reinterpret_cast<Unk_8e1ef0_Manager*>(
            Unk_239a418_Ref<Unk_d93a30_Arg1_68>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_d93a30_Arg1_68>&>(p1_->field_68))
                .m_ptr));
    Unk_239a418_Ref<Unk_d93a30_Self_90> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_d93a30_Self_90>&>(self->field_90));
    Unk_239a418_Handle* p2 = l0.m_ptr;
    Unk_23ed440* p3;
    if (p2 != nullptr) {
        Unk_23ed440* r0 = Unk_LockAs<Unk_23ed440>(p2).Release();
        if (r0 == nullptr) {
            p3 = nullptr;
        } else {
            p3 = r0;
        }
    } else {
        p3 = nullptr;
    }
    p3->field_88 = 0;
    if (p1.m_ptr != nullptr) {
        reinterpret_cast<Unk_d93a30_Self_90_48*>(&p1.m_ptr->field_48)->vf2();
    }
    Unk_d93a30_Self_90* p4 = p3->field_90;
    p3->field_90 = p1.m_ptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d93a30_Self_90_48*>(&p4->field_48)->vf3();
    }
    Unk_23ed440_Object_48* p5 = reinterpret_cast<Unk_23ed440_Object_48*>(&p3->field_48);
    p3->field_98 = false;
    p5->vf3();
}

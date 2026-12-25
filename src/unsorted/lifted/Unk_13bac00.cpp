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
inline bool Unk_IsAlive(void* handle) {
    return __atomic_load_n(reinterpret_cast<s32*>(static_cast<u8*>(handle) + 0x54),
                           __ATOMIC_ACQUIRE) != 0;
}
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
struct Unk_27d6178_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0_60, field_54, 0x54);
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e7b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x450];
    u8 field_4a0;
};
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_4a0, 0x4a0);
struct Unk_23e7b38_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6178_Data_0_50;
struct Unk_27d6178_Data_0 {
    u64 _0[0xa];
    Unk_27d6178_Data_0_50* field_50;
    u8 _58[0x8];
    Unk_27d6178_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0, field_60, 0x60);
struct Unk_27d6178_Data_0_50 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0_50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0_50, field_54, 0x54);
struct Unk_23df930 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
};
struct Unk_23e9640 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e9640, field_48, 0x48);
extern Unk_27d6178_Data_0* Unk_27d6178;
void Unk_ca8570_call(void*);
void Unk_d36930(void*);

// 0x71013bac00
u64 Unk_13bac00() {
    const Unk_239a418_Ref<Unk_27d6178_Data_0_60>& w0 =
        reinterpret_cast<const Unk_239a418_Ref<Unk_27d6178_Data_0_60>&>(Unk_27d6178->field_60);
    if (w0.Get() == nullptr) {
        return 0;
    }
    Unk_239a418_Ref<Unk_27d6178_Data_0_60> p0(w0);
    u64 v1;
    if (Unk_IsAlive(p0.m_ptr)) {
        Unk_23e7b38* r0 = Unk_LockAs<Unk_23e7b38>(p0.m_ptr).Release();
        Unk_23e7b38_Object_48* p1 = reinterpret_cast<Unk_23e7b38_Object_48*>(&r0->field_48);
        u8 v0 = r0->field_4a0;
        if (r0 != nullptr) {
            p1->vf3();
            v1 = v0;
        } else {
            v1 = v0;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

// 0x71013bca30
u64 Unk_13bca30() {
    Unk_27d6178_Data_0* p0 = Unk_27d6178;
    if (p0 == nullptr) {
        return 0;
    }
    const Unk_239a418_Ref<Unk_27d6178_Data_0_50>& w1 =
        reinterpret_cast<const Unk_239a418_Ref<Unk_27d6178_Data_0_50>&>(p0->field_50);
    if (w1.Get() == nullptr) {
        return 0;
    }
    Unk_239a418_Ref<Unk_27d6178_Data_0_50> p1(w1);
    u64 v0;
    if (Unk_IsAlive(p1.m_ptr)) {
        Unk_ca8570_call(p0);
        Unk_d36930(Unk_LockAs<Unk_23e9640>(p1.m_ptr).m_ptr);
        v0 = 1;
    } else {
        v0 = 0;
    }
    return v0;
}

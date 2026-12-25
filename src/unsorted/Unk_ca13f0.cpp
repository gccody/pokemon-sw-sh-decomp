// Scope: common
#include <types.h>
#include <new>
struct Unk_59b2e0;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_ca13f0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_ca13f0_Local48__0;
struct Unk_ca13f0_Local48_ {
    Unk_ca13f0_Local48_() {}
    Unk_ca13f0_Local48_(const Unk_ca13f0_Local48_&);
    Unk_ca13f0_Local48__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_Local48_, field_0, 0x0);
struct Unk_ca13f0_Local48__0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_Local48__0, field_54, 0x54);
struct Unk_ca13f0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca13f0_Self {
    u64 _0[0xe];
    Unk_ca13f0_Self_70* field_70;
    u8 _78[0x68];
    s32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca13f0_Self, field_e0, 0xe0);
struct Unk_ca13f0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca13f0_S0, field_48, 0x48);
bool Unk_d24210(void*);
Unk_239a418_Ref<Unk_ca13f0_Local48__0> Unk_d231e0(void*);
template <typename T>
inline T* Unk_Ptr(T&& value) {
    return &value;
}
Unk_239a418_Type* Unk_b4a5e0();
bool Unk_59b2e0_getField402(const Unk_59b2e0*);
void Unk_d23150(void*);

inline bool Unk_ca13f0_IsAlive(const Unk_239a418_Ref<Unk_ca13f0_Local48__0>& handle) {
    return handle.m_ptr != nullptr &&
           __atomic_load_n(&handle.m_ptr->field_54, __ATOMIC_ACQUIRE) != 0;
}
inline Unk_239a418_Ref<Unk_ca13f0_S0> Unk_ca13f0_Lock(
    const Unk_239a418_Ref<Unk_ca13f0_Local48__0>& handle) {
    Unk_239a418_Ref<Unk_ca13f0_S0> ref;
    if (handle.m_ptr != nullptr)
        ref.m_ptr = Unk_LockWith<Unk_ca13f0_S0, Unk_b4a5e0>(handle.m_ptr);
    return ref;
}
// 0x7100ca13f0
bool Unk_ca13f0(void* a0) {
    Unk_ca13f0_Self* self = static_cast<Unk_ca13f0_Self*>(a0);
    Unk_239a418_Ref<void> l0 = self->field_70->vf2();
    if (Unk_d24210(Unk_Ptr(Unk_239a418_Ref<void>(l0)))) {
        self->field_e0 = 0;
        return true;
    }
    Unk_239a418_Ref<Unk_ca13f0_Local48__0> l3 = Unk_d231e0(Unk_Ptr(Unk_239a418_Ref<void>(l0)));
    if (Unk_ca13f0_IsAlive(l3) &&
        Unk_59b2e0_getField402(reinterpret_cast<const Unk_59b2e0*>(Unk_ca13f0_Lock(l3).m_ptr)))
        return false;
    if (self->field_e0++ >= 0x3d) {
        self->field_e0 = 0;
        Unk_d23150(Unk_Ptr(Unk_239a418_Ref<void>(l0)));
        return true;
    }
    return false;
}

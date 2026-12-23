// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    Unk_5cfaf0_Name(const Unk_5cfaf0_Name& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (other.field_18 != nullptr)
            Unk_CountOf(other.field_18)->vf2();
    }
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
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
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_d62060_Local48_0;
struct Unk_d62060_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_d62060_Local48_0> vf2();
    u8 _8[0x420];
    s32 field_428;
};
PKMN_OFFSET_ASSERT(Unk_d62060_Arg1, field_428, 0x428);
struct Unk_d62060_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d62060_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d62060_Local48_0, field_54, 0x54);
struct Unk_d62060_S2 {
    u64 _0[0xa];
    Unk_d62060_Local48_0* field_50;
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d62060_S2, field_50, 0x50);
struct Unk_d62060_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d62060_S0 {
    u32 _0[0x11];
    u8 field_44;
    u8 _45[0x2b];
};
PKMN_OFFSET_ASSERT(Unk_d62060_S0, field_44, 0x44);
struct Unk_d62060_S1 {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0x10];
};
PKMN_OFFSET_ASSERT(Unk_d62060_S1, field_58, 0x58);
struct Unk_d62060_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x398];
    u8 field_3e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d62060_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d62060_S3, field_3e8, 0x3e8);
Unk_239a418_Type* Unk_d626f0();
void Unk_794040(void*, void*);

// 0x7100d62060
void Unk_d62060(u64 a0, void* a1) {
    Unk_d62060_Arg1* p1_ = static_cast<Unk_d62060_Arg1*>(a1);
    s32 v0 = p1_->field_428;
    if (static_cast<u32>(v0) > 9) {
        return;
    }
    Unk_239a418_Ref<Unk_d62060_Local48_0> l0 = p1_->vf2();
    Unk_d62060_S0* p0 = &reinterpret_cast<Unk_d62060_S0*>(
        reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x70)[v0];
    if (p0->field_44 == 0) {
        Unk_d62060_Local48_0* p1 = l0.m_ptr;
        if (p1 == nullptr) {
            return;
        }
        Unk_d62060_S1* p2 = &static_cast<Unk_d62060_S1*>(reinterpret_cast<void*>(a0))[v0];
        if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0 && p2->field_58 != nullptr) {
            Unk_d62060_S2* p3 = &static_cast<Unk_d62060_S2*>(reinterpret_cast<void*>(a0))[v0];
            Unk_Share(p3->field_50, l0.m_ptr);
            Unk_d62060_Local48_0* p6 = p3->field_50;
            void* p7 = p2->field_58;
            Unk_d62060_S3* p9;
            if (p6 != nullptr) {
                Unk_d62060_S3* p8 = Unk_LockWith<Unk_d62060_S3, Unk_d626f0>(p6);
                p9 = p8;
            } else {
                p9 = nullptr;
            }
            Unk_794040(p7, Unk_AddressOf(Unk_5cfaf0_Name(
                               *reinterpret_cast<const Unk_5cfaf0_Name*>(p9->field_3e8))));
            if (p9 != nullptr) {
                reinterpret_cast<Unk_d62060_S4*>(&p9->field_48)->vf3();
            }
            p0->field_44 = 1;
        }
    }
}

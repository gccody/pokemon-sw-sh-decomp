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
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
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
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_c3a920_Arg1_20;
struct Unk_c3a920_Arg1_40;
struct Unk_23dae20 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x40];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    Unk_c3a920_Arg1_20* field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    Unk_c3a920_Arg1_40* field_d0;
    u8 _d8[0x8];
    struct alignas(16) {
        u8 field_e0[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_23dae20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23dae20, field_e0, 0xe0);
struct Unk_c3a920_Arg1 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c3a920_Arg1_20* field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    Unk_c3a920_Arg1_40* field_40;
    u8 _48[0x8];
    struct alignas(16) {
        u8 field_50[0x20];
    };
};
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1, field_50, 0x50);
struct Unk_23dae20_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_68;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xd];
    Unk_24ba5a8_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_68, field_48, 0x48);
struct Unk_c3a920_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1_20, field_48, 0x48);
struct Unk_c3a920_Arg1_40 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3a920_Arg1_40, field_48, 0x48);
Unk_239a418_Ref<void> Unk_c3ab20(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c3a920
u64 Unk_c3a920(u64 a0, void* a1) {
    Unk_c3a920_Arg1* p1_ = static_cast<Unk_c3a920_Arg1*>(a1);
    u64 l0;
    l0 = a0;
    Unk_239a418_Ref<void> l1 = Unk_c3ab20(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_68>&>(Unk_24ba5a8->field_68))
            .m_ptr,
        &l0);
    void* p1 = l1.m_ptr;
    Unk_23dae20* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        Unk_23dae20* r0 = Unk_LockAs<Unk_23dae20>(p1).Release();
        p2 = r0;
    }
    Unk_23dae20* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        p3 = p2;
    }
    p3->field_90 = p1_->field_0;
    p3->field_98 = p1_->field_8;
    p3->field_a0 = p1_->field_10;
    p3->field_a8 = p1_->field_18;
    Unk_Share(p3->field_b0, p1_->field_20);
    p3->field_b8 = p1_->field_28;
    p3->field_c0 = p1_->field_30;
    p3->field_c8 = p1_->field_38;
    Unk_Share(p3->field_d0, p1_->field_40);
    Unk_23dae20_Object_48* p8 = reinterpret_cast<Unk_23dae20_Object_48*>(&p3->field_48);
    *reinterpret_cast<Unk_Block16<0x20>*>(p3->field_e0) =
        *reinterpret_cast<Unk_Block16<0x20>*>(p1_->field_50);
    p8->vf3();
    return 0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_59b090;
struct Unk_59b0c0;
struct Unk_b33500_Self;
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
struct Unk_14c29e0_Arg1 {
    u16 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14c29e0_Arg1, field_0, 0x0);
struct Unk_14c29e0_Self_90 {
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
    virtual void vf14(u32, u32);
};
struct Unk_14c29e0_Self {
    u64 _0[0xe];
    void* field_70;
    void* field_78;
    u8 _80[0x10];
    Unk_14c29e0_Self_90* field_90;
    u8 _98[0x150];
    u32 field_1e8;
    u8 _1ec[0x1cc];
    u32 field_3b8;
    u8 _3bc[0x2b5];
    u8 field_671;
};
PKMN_OFFSET_ASSERT(Unk_14c29e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14c29e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14c29e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14c29e0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_14c29e0_Self, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_14c29e0_Self, field_671, 0x671);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_14c6690_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_14c6690_Local38, field_0, 0x0);
struct Unk_14c6690_Local38__0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_14c6690_Local38__0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6690_Self_58;
struct Unk_14c6690_Self {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x8];
    Unk_14c6690_Self_58* field_58;
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14c6690_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_14c6690_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_14c6690_Self, field_60, 0x60);
struct Unk_14c6690_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
void Unk_14c75e0(void*, void*, void*, u64);
u64 Unk_59b090_call(const Unk_59b090*, u64);
void Unk_59b0c0_call(const Unk_59b0c0*, u64, u32);
Unk_239a418_Ref<Unk_14c6690_Local38__0> Unk_b33c60(const Unk_b33500_Self*,
                                                   Unk_239a418_Ref<Unk_239a418>);
void Unk_b46f20(void*, u64, u32);

// 0x71014c29e0
u32 Unk_14c29e0(void* a0, void* a1) {
    Unk_14c29e0_Self* self = static_cast<Unk_14c29e0_Self*>(a0);
    Unk_14c29e0_Arg1* p1_ = static_cast<Unk_14c29e0_Arg1*>(a1);
    u8 v0 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1);
    switch (v0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            ++*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1);
            break;
        case 5: {
            if (self->field_3b8 == 1 && self->field_1e8 != 0) {
                p1_->field_0 = 0xf;
                return 2;
            }
            self->field_90->vf14(1, 0);
            Unk_14c29e0_Self_90* p0 = self->field_90;
            {
                Unk_239a418_Ref<void> l0((self->field_70));
                Unk_239a418_Ref<void> l1((self->field_78));
                Unk_14c75e0(p0, &l0, &l1, 0);
            }
            self->field_671 = 1;
            ++*reinterpret_cast<u8*>(reinterpret_cast<u8*>(p1_) + 0x1);
            break;
        }
        case 6:
            return 1;
    }
    return 0;
}

// 0x71014c6690
void Unk_14c6690(void* a0, void* a1, u32 a2) {
    Unk_14c6690_Self* self = static_cast<Unk_14c6690_Self*>(a0);
    void* p0 = self->field_60;
    if (p0 != nullptr) {
        Unk_14c6690_Local38 l1;
        {
            Unk_5cfaf0_Name l0 = static_cast<Unk_5cfad0_Literal*>(a1)->Unk_5cfad0();
            *reinterpret_cast<u64*>(&l1) =
                Unk_59b090_call(static_cast<const Unk_59b090*>(p0), reinterpret_cast<u64>(&l0));
        }
        if (l1.field_0 != 0) {
            Unk_59b0c0_call(static_cast<const Unk_59b0c0*>(self->field_60),
                            reinterpret_cast<u64>(&l1), a2);
        }
    }
    Unk_239a418_Ref<Unk_14c6690_Local38__0> l2 =
        Unk_b33c60(static_cast<const Unk_b33500_Self*>(self->field_48),
                   Unk_239a418_Ref<Unk_239a418>(self->field_58->vf2()));
    Unk_14c6690_Local38__0* p1 = l2.m_ptr;
    if (p1 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_14c6690_Local38__0* p2 = l2.m_ptr;
        Unk_23cf990* p3;
        if (p2 != nullptr) {
            Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p2).Release();
            p3 = r0;
        } else {
            p3 = nullptr;
        }
        Unk_23cf990* p4;
        if (p3 == nullptr) {
            p4 = nullptr;
        } else {
            p4 = p3;
        }
        Unk_b46f20(p4,
                   reinterpret_cast<u64>(
                       Unk_AddressOf(static_cast<Unk_5cfad0_Literal*>(a1)->Unk_5cfad0())),
                   a2);
        if (p4 != nullptr) {
            reinterpret_cast<Unk_23cf990_Object_48*>(&p4->field_48)->vf3();
        }
    }
}

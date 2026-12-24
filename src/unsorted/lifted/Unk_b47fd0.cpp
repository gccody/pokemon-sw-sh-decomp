// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59a650;
struct Unk_59a650_arg1;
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
template <class T>
inline auto Unk_Take(T&& from) {
    auto taken = from.field_0;
    from.field_0 = nullptr;
    return taken;
}
struct Unk_b47fd0_Local38;
struct Unk_b47fd0_Self_90 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual Unk_b47fd0_Local38 vf27();
};
struct Unk_b47fd0_Local38_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_b47fd0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_54, 0x54);
struct Unk_b47fd0_Local38__0;
struct Unk_b47fd0_Local38_ {
    Unk_b47fd0_Local38_() {}
    Unk_b47fd0_Local38_(const Unk_b47fd0_Local38_&);
    Unk_b47fd0_Local38__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b47fd0_Local38_, field_0, 0x0);
struct Unk_b47fd0_Local38__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b47fd0_Local38__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b47fd0_Local38__0, field_54, 0x54);
struct Unk_b47fd0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b47fd0_Local38__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b47fd0_Self {
    u64 _0[0xf];
    void* field_78;
    Unk_239a418* field_80;
    u8 _88[0x8];
    Unk_b47fd0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b47fd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b47fd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b47fd0_Self, field_90, 0x90);
struct Unk_b47fd0_Local38_0;
struct Unk_b47fd0_Local38 {
    Unk_b47fd0_Local38() {}
    Unk_b47fd0_Local38(const Unk_b47fd0_Local38&);
    Unk_b47fd0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b47fd0_Local38, field_0, 0x0);
struct Unk_b47fd0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_b47fd0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b47fd0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b47fd0_Local38_0, field_60, 0x60);
struct Unk_b47fd0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b47fd0_S0, field_48, 0x48);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
struct Unk_23f7e30 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
void Unk_ee1dc0(void*, void*);
Unk_b47fd0_Local38_ Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_59a650_set(const Unk_59a650*, const Unk_59a650_arg1*);

// 0x7100b47fd0
void Unk_b47fd0(void* a0, void* a1) {
    Unk_b47fd0_Self* self = static_cast<Unk_b47fd0_Self*>(a0);
    Unk_b47fd0_Self_90* p0 = self->field_90;
    if (p0 != nullptr) {
        Unk_b47fd0_Local38_0* p1;
        {
            Unk_b47fd0_Local38 l0 = p0->vf27();
            p1 = l0.field_0;
        }
        if (p1 != nullptr) {
            Unk_b47fd0_Local38_0_60* p2 = p1->field_60;
            void* p4;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                Unk_239a418_Type* p3 = Unk_23f7e30::Unk_GetType();
                if (r0 != nullptr) {
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p3)) {
                        p4 = nullptr;
                    } else {
                        p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                    }
                } else {
                    p4 = nullptr;
                }
            } else {
                p4 = nullptr;
            }
            reinterpret_cast<Unk_b47fd0_Local38_0_48*>(&p1->field_48)->vf3();
            if (p4 != nullptr) {
                Unk_ee1dc0(p4, a1);
                return;
            }
        }
    }
    if (self->field_78 == nullptr) {
        return;
    }
    Unk_239a418* p5 = self->field_80;
    if (p5 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b47fd0_Local38__0* p6 =
        Unk_Take(Unk_b33a30(static_cast<const Unk_b33500_Self*>(self->field_78),
                            Unk_239a418_Ref<Unk_239a418>(self->field_80)));
    if (p6 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p6->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_b47fd0_S0* p7 = Unk_LockWith<Unk_b47fd0_S0, Unk_b4a5e0>(p6);
        Unk_59a650_set(reinterpret_cast<const Unk_59a650*>(p7),
                       static_cast<const Unk_59a650_arg1*>(a1));
        if (p7 != nullptr) {
            reinterpret_cast<Unk_b47fd0_S1*>(reinterpret_cast<u8*>(p7) + 0x48)->vf3();
        }
    }
    reinterpret_cast<Unk_b47fd0_Local38__0_48*>(&p6->field_48)->vf3();
}

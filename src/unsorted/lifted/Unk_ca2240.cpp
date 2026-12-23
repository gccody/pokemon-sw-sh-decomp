// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_23e0920;
struct Unk_59a520;
struct Unk_b33500_Self;
struct Unk_b4c060;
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
struct Unk_ca2240_Local48_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca2240_Local48_0, field_54, 0x54);
struct Unk_ca2240_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_ca2240_Self_70;
struct Unk_ca2240_Self {
    u64 _0[0xe];
    Unk_ca2240_Self_70* field_70;
    u8 _78[0x91];
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_ca2240_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca2240_Self, field_109, 0x109);
struct Unk_ca2240_Self_70_208_0;
struct Unk_ca2240_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x200];
    Unk_ca2240_Self_70_208_0** field_208;
    Unk_ca2240_Self_70_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_ca2240_Self_70, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_ca2240_Self_70, field_210, 0x210);
struct Unk_ca2240_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca2240_S0, field_48, 0x48);
struct Unk_ca2240_Self_70_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_ca2240_Self_70_208_0, field_50, 0x50);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_239a418_Ref<Unk_ca2240_Local48_0> Unk_b33a30(const Unk_b33500_Self*,
                                                 Unk_239a418_Ref<Unk_239a418>);
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
// 0x7100b4a5e0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
void Unk_59a520_set(Unk_59a520*, bool);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c9e5f0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100ca2240
void Unk_ca2240(void* a0) {
    Unk_ca2240_Self* self = static_cast<Unk_ca2240_Self*>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_239a418_Ref<Unk_ca2240_Local48_0> l1 =
        Unk_b33a30(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->field_70->vf2()));
    Unk_ca2240_Local48_0* p0 = l1.m_ptr;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_ca2240_Local48_0* p1 = l1.m_ptr;
            Unk_ca2240_S0* p3;
            if (p1 != nullptr) {
                Unk_ca2240_S0* p2 = Unk_LockWith<Unk_ca2240_S0, Unk_23982a8::Unk_GetType>(p1);
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p3), true);
            Unk_ca2240_S1* p4 = reinterpret_cast<Unk_ca2240_S1*>(&p3->field_48);
            if (p3 != nullptr) {
                p4->vf3();
            }
        }
    }
    if (self->field_109 != 0) {
        Unk_ca2240_Self_70* p5 = self->field_70;
        Unk_ca2240_Self_70_208_0** p6 = p5->field_208;
        Unk_ca2240_Self_70_208_0** p7 = p5->field_210;
        if (p6 != p7) {
            Unk_ca2240_Self_70_208_0** p8 = p6;
            void* p10;
            for (;;) {
                Unk_ca2240_Self_70_208_0** p9 = p8 + 1;
                p10 = &(*p8)->field_50;
                if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p10))) {
                    break;
                }
                if (p7 == p9) {
                    return;
                }
                p8 = p9;
            }
            Unk_c9e5f0(reinterpret_cast<void*>(reinterpret_cast<u64>(p10) - 0x50));
            return;
        }
        return;
    }
}

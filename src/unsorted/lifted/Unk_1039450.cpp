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
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_240a200 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240a200, field_48, 0x48);
struct Unk_240a200_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039450_Self_18;
struct Unk_1039450_Self {
    u64 _0[0x3];
    Unk_1039450_Self_18* field_18;
    u8 _20[0x184];
    u32 field_1a4;
};
PKMN_OFFSET_ASSERT(Unk_1039450_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1039450_Self, field_1a4, 0x1a4);
struct Unk_1039450_Arg1_18 {
    u8 field_0;
    u8 field_1[0xf];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1039450_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1039450_Arg1_18, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1039450_Arg1_18, field_10, 0x10);
struct Unk_1039450_Self_18 {
    u64 _0[0x54];
    u64 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_1039450_Self_18, field_2a0, 0x2a0);
struct Unk_1039450_Arg1 {
    u64 _0[0x3];
    Unk_1039450_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1039450_Arg1, field_18, 0x18);
struct Unk_1039450_S0 {
    u64 _0[0x2b];
};
u8 Unk_6ae9d0(u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1039610(void*, void*);
void Unk_6d7ac0(u64, u64, bool);

// 0x7101039450
void Unk_1039450(void* a0, void* a1, u64 a2) {
    Unk_1039450_Self* self = static_cast<Unk_1039450_Self*>(a0);
    Unk_1039450_Arg1* p1_ = static_cast<Unk_1039450_Arg1*>(a1);
    u8 r0 = Unk_6ae9d0(a2);
    if (r0 == 0xfd) {
        self->field_1a4 = 1;
        return;
    }
    Unk_1039450_Arg1_18* p0 = p1_->field_18;
    void* p1;
    if (!(p0->field_0 & 1)) {
        p1 = p0->field_1;
    } else {
        void* p2 = p0->field_10;
        p1 = p2;
    }
    Unk_1039450_S0 l0;
    memcpy(&l0, static_cast<const void*>(p1), 0x158);
    void* p3 = reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x30)[r0];
    Unk_240a200* p4;
    if (p3 != nullptr) {
        Unk_240a200* r1 = Unk_LockAs<Unk_240a200>(p3).Release();
        p4 = r1;
    } else {
        p4 = nullptr;
    }
    Unk_1039610(p4, &l0);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_240a200_Object_48*>(&p4->field_48)->vf3();
    }
    Unk_6d7ac0(self->field_18->field_2a0, a2, true);
}

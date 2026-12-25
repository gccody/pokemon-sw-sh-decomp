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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_b92ab0_Self_2c8_60;
struct Unk_b92ab0_Self_2c8 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    Unk_b92ab0_Self_2c8_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b92ab0_Self_2c8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_b92ab0_Self_2c8, field_60, 0x60);
struct Unk_b92ab0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b92ab0_Self_2c8_60 {
    virtual void* vf0();
};
struct Unk_b92ab0_Self_268;
struct Unk_b92ab0_Self {
    u64 _0[0xe];
    void* field_70;
    u8 _78[0x1f0];
    Unk_b92ab0_Self_268* field_268;
    u8 _270[0x58];
    Unk_b92ab0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_b92ab0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b92ab0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_b92ab0_Self, field_2c8, 0x2c8);
struct Unk_b92ab0_Self_268 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_b92ab0_Self_268, field_58, 0x58);
struct Unk_b92ab0_S2 {
    u64 _0[0x29];
    Unk_b92ab0_Self_268* field_148;
};
PKMN_OFFSET_ASSERT(Unk_b92ab0_S2, field_148, 0x148);
struct Unk_b92ab0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b92ab0_S0, field_48, 0x48);
bool Unk_b94160(void*);
struct Unk_23d08c0;
class Unk_239a418_Handle;
bool Unk_b659b0(Unk_23d08c0* self, Unk_239a418_Ref<Unk_239a418_Handle> handle);
bool Unk_b947d0(void*);

// 0x7100b92ab0
void Unk_b92ab0(void* a0) {
    Unk_b92ab0_Self* self = static_cast<Unk_b92ab0_Self*>(a0);
    Unk_b92ab0_Self_2c8* p0 = self->field_2c8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (self->field_268 != nullptr) {
        return;
    }
    void* p1 = self->field_70;
    Unk_b92ab0_S0* p3;
    if (p1 != nullptr) {
        Unk_b92ab0_S0* p2 = Unk_LockIf<Unk_b92ab0_S0, Unk_b94160>(p1);
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    bool r0;
    {
        r0 = Unk_b659b0(reinterpret_cast<Unk_23d08c0*>(reinterpret_cast<u64>(p3)),
                        Unk_239a418_Ref<Unk_239a418_Handle>(
                            reinterpret_cast<Unk_239a418_Handle*>(self->field_2c8)));
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_b92ab0_S1*>(&p3->field_48)->vf3();
    }
    if (!r0) {
        return;
    }
    Unk_b92ab0_Self_2c8* p4 = self->field_2c8;
    Unk_b92ab0_Self_2c8_60* p5 = p4->field_60;
    Unk_b92ab0_S2* p6 = Unk_b947d0(p5->vf0())
                            ? reinterpret_cast<Unk_b92ab0_S2*>(reinterpret_cast<u64>(p5) - 0x50)
                            : nullptr;
    Unk_b92ab0_Self_268* p7 = p6->field_148;
    self->field_268 = p7;
    p7->field_58 = 1;
}

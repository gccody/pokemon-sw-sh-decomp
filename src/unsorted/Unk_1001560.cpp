// Scope: common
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
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_1001560_Self {
    u64 _0[0x16];
    void* field_b0;
    u8 _b8[0x8];
    struct {
        u64 field_c0;
        u64 field_c8;
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
        u64 field_f0;
        u64 field_f8;
    };
    u64 field_100;
    u8 field_108;
};
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1001560_Self, field_108, 0x108);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2406bb8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
    u8 _62[0x26];
    struct {
        u8 field_88[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_2406bb8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2406bb8, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_2406bb8, field_88, 0x88);
struct Unk_2406bb8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// 0x7101001560
void Unk_1001560(void* a0) {
    Unk_1001560_Self* self = static_cast<Unk_1001560_Self*>(a0);
    void* p0 = self->field_b0;
    Unk_2406bb8* p1;
    if (p0 != nullptr) {
        Unk_2406bb8* r0 = Unk_LockAs<Unk_2406bb8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_61 != 0) {
        *reinterpret_cast<Unk_Block<0x40>*>(&self->field_c0) =
            *reinterpret_cast<Unk_Block<0x40>*>(p1->field_88);
        self->field_108 = 1;
        self->field_100 = 8;
        for (u32 i = 0; i < 8; ++i) {
            if ((&self->field_c0)[i] == 0) {
                self->field_100 = i;
                break;
            }
        }
    }
    reinterpret_cast<Unk_2406bb8_Object_48*>(&p1->field_48)->vf3();
}

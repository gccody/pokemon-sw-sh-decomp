// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_abc650;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_abcbd0_Self_98;
struct Unk_abcbd0_Self {
    u64 _0[0x13];
    Unk_abcbd0_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_abcbd0_Self, field_98, 0x98);
struct Unk_abcbd0_Self_98 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_abcbd0_Self_98, field_58, 0x58);
struct Unk_abcc20_Self_a0;
struct Unk_abcc20_Self {
    u64 _0[0x14];
    Unk_abcc20_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_abcc20_Self, field_a0, 0xa0);
struct Unk_abcc20_Self_a0 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_abcc20_Self_a0, field_58, 0x58);
struct Unk_abcc70_Self_a8;
struct Unk_abcc70_Self {
    u64 _0[0x15];
    Unk_abcc70_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_abcc70_Self, field_a8, 0xa8);
struct Unk_abcc70_Self_a8 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_abcc70_Self_a8, field_58, 0x58);

// 0x7100abcbd0
Unk_239a418_Ref<Unk_239a418> Unk_abcbd0(const Unk_abc650* a0) {
    Unk_abcbd0_Self* self = reinterpret_cast<Unk_abcbd0_Self*>(const_cast<Unk_abc650*>(a0));
    Unk_abcbd0_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        return Unk_239a418_Ref<void>(p0->field_58);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100abcc20
Unk_239a418_Ref<Unk_239a418> Unk_abcc20(const Unk_abc650* a0) {
    Unk_abcc20_Self* self = reinterpret_cast<Unk_abcc20_Self*>(const_cast<Unk_abc650*>(a0));
    Unk_abcc20_Self_a0* p0 = self->field_a0;
    if (p0 != nullptr) {
        return Unk_239a418_Ref<void>(p0->field_58);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}

// 0x7100abcc70
Unk_239a418_Ref<Unk_239a418> Unk_abcc70(const Unk_abc650* a0) {
    Unk_abcc70_Self* self = reinterpret_cast<Unk_abcc70_Self*>(const_cast<Unk_abc650*>(a0));
    Unk_abcc70_Self_a8* p0 = self->field_a8;
    if (p0 != nullptr) {
        return Unk_239a418_Ref<void>(p0->field_58);
    }
    return Unk_239a418_Ref<Unk_239a418>();
}

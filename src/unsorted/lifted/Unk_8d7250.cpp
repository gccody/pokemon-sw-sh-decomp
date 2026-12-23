// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_8d7250_Self_2b0;
struct Unk_8d7250_Self {
    u64 _0[0x56];
    Unk_8d7250_Self_2b0* field_2b0;
    u8 _2b8[0x320];
    u64 field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_8d7250_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8d7250_Self, field_5d8, 0x5d8);
struct Unk_8d7250_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d7250_Self_2b0, field_48, 0x48);
void Unk_14ab040(u64, const u64&, u32);
void Unk_14e6d90(u64, const Unk_14e62c0_Cell&, bool);

// 0x71008d7250
void Unk_8d7250(void* a0, bool a1) {
    Unk_8d7250_Self* self = static_cast<Unk_8d7250_Self*>(a0);
    u64 l0;
    {
        Unk_239a418_Ref<Unk_8d7250_Self_2b0> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_8d7250_Self_2b0>&>(self->field_2b0));
        l0 = 0xb141752e18271bb6;
        Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l0, a1);
    }
    u64 v0 = self->field_5d8;
    l0 = 0x600000000;
    Unk_14e6d90(v0, *reinterpret_cast<Unk_14e62c0_Cell*>(&l0), a1);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_1267bb0_Self_2b0;
struct Unk_1267bb0_Self {
    u64 _0[0x56];
    Unk_1267bb0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1267bb0_Self, field_2b0, 0x2b0);
struct Unk_1267bb0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1267bb0_Self_2b0, field_48, 0x48);
void Unk_14ab040(u64, const u64&, bool);

// 0x7101267bb0
void Unk_1267bb0(void* a0, bool a1) {
    Unk_1267bb0_Self* self = static_cast<Unk_1267bb0_Self*>(a0);
    Unk_239a418_Ref<Unk_1267bb0_Self_2b0> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_1267bb0_Self_2b0>&>(self->field_2b0));
    Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), 0x7f29f69422ecb510, a1);
}

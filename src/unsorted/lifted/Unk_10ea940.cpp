// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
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
struct Unk_10ea940_Self_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2416388 {
    u64 _0[0x45];
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_2416388, field_228, 0x228);
struct Unk_10ea940_Self {
    u8 _0[0xa];
    bool field_a;
};
PKMN_OFFSET_ASSERT(Unk_10ea940_Self, field_a, 0xa);
struct Unk_10ea940_Self_m10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10ea940_Self_m10, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x71010ea940
void Unk_10ea940(void* a0, u64 a1) {
    Unk_10ea940_Self* self = static_cast<Unk_10ea940_Self*>(a0);
    Unk_10ea940_Self_m10* p0 =
        *reinterpret_cast<Unk_10ea940_Self_m10**>(reinterpret_cast<u8*>(self) - 0x10);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10ea940_Self_m10_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<Unk_2416388> l0 =
            p0 != nullptr ? Unk_Lock<Unk_2416388>(reinterpret_cast<Unk_239a418_Handle*>(p0))
                          : Unk_239a418_Ref<Unk_2416388>();
        l0.m_ptr->field_228 = a1;
    }
    self->field_a = a1 != 0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) - 0x24) = 2;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_10ea940_Self_m10_48*>(&p0->field_48)->vf3();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_d4a910_Local18_0;
struct Unk_d4a910_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_d4a910_Local18_0> vf2();
};
struct Unk_d4a910_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d4a910_Self {
    u64 _0[0x1];
    u32* field_8;
    Unk_d4a910_Local18_0** field_10;
};
PKMN_OFFSET_ASSERT(Unk_d4a910_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d4a910_Self, field_10, 0x10);
struct Unk_d4a910_Local18_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d4a910_Local18_0, field_48, 0x48);

// 0x7100d4a910
bool Unk_d4a910(void* a0, void* a1, void* a2) {
    Unk_d4a910_Self* self = static_cast<Unk_d4a910_Self*>(a0);
    Unk_d4a910_Arg1_0** p1_ = static_cast<Unk_d4a910_Arg1_0**>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    u32 v0 = *p2_;
    if (*self->field_8 != v0) {
        return false;
    }
    {
        Unk_239a418_Ref<Unk_d4a910_Local18_0> l0 = (*p1_)->vf2();
        Unk_d4a910_Local18_0** p0 = self->field_10;
        Unk_d4a910_Local18_0* p1 = *p0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_d4a910_Local18_0_48*>(&p1->field_48)->vf3();
            *p0 = nullptr;
            Unk_d4a910_Local18_0* p2 = l0.m_ptr;
            l0.m_ptr = nullptr;
            *p0 = p2;
            return true;
        }
        Unk_d4a910_Local18_0* p3 = l0.m_ptr;
        l0.m_ptr = nullptr;
        *p0 = p3;
    }
    return true;
}

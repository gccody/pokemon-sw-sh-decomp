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
struct Unk_24307f8 {
    Unk_24307f8() {}
    Unk_24307f8(const Unk_24307f8&);
    void Unk_132bc40(u32);
};
struct Unk_1339450_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1339450_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1339450_Self_0, field_88, 0x88);
struct Unk_13395d0_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_13395d0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13395d0_Self_0, field_88, 0x88);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7101339450
void Unk_1339450(void* a0, void* a1) {
    Unk_1339450_Self_0** self = static_cast<Unk_1339450_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    Unk_1339450_Self_0* p0 = *self;
    u32 v1;
    if (v0 == 1) {
        {
            Unk_239a418_Ref<Unk_24307f8> l0 =
                p0->field_88 != nullptr
                    ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p0->field_88))
                    : Unk_239a418_Ref<Unk_24307f8>();
            l0.m_ptr->Unk_132bc40(2);
        }
        v1 = 9;
    } else {
        if (v0 != 0) {
            return;
        }
        v1 = 3;
    }
    p0->field_80 = v1;
}

// 0x71013395d0
void Unk_13395d0(void* a0) {
    Unk_13395d0_Self_0** self = static_cast<Unk_13395d0_Self_0**>(a0);
    Unk_13395d0_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            p0->field_88 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p0->field_88))
                : Unk_239a418_Ref<Unk_24307f8>();
        l0.m_ptr->Unk_132bc40(2);
    }
    p0->field_80 = 9;
}

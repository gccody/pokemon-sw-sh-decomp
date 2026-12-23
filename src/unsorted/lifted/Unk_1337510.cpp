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
struct Unk_1337510_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1337510_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1337510_Self_0, field_88, 0x88);
struct Unk_1337ca0_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1337ca0_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1337ca0_Self_0, field_88, 0x88);
struct Unk_1337e40_Self_0 {
    u64 _0[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1337e40_Self_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1337e40_Self_0, field_88, 0x88);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7101337510
void Unk_1337510(void* a0) {
    Unk_1337510_Self_0** self = static_cast<Unk_1337510_Self_0**>(a0);
    Unk_1337510_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            p0->field_88 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p0->field_88))
                : Unk_239a418_Ref<Unk_24307f8>();
        l0.m_ptr->Unk_132bc40(3);
    }
    p0->field_80 = 0xb;
}

// 0x7101337ca0
void Unk_1337ca0(void* a0) {
    Unk_1337ca0_Self_0** self = static_cast<Unk_1337ca0_Self_0**>(a0);
    Unk_1337ca0_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            p0->field_88 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p0->field_88))
                : Unk_239a418_Ref<Unk_24307f8>();
        l0.m_ptr->Unk_132bc40(3);
    }
    p0->field_80 = 0xb;
}

// 0x7101337e40
void Unk_1337e40(void* a0) {
    Unk_1337e40_Self_0** self = static_cast<Unk_1337e40_Self_0**>(a0);
    Unk_1337e40_Self_0* p0 = *self;
    {
        Unk_239a418_Ref<Unk_24307f8> l0 =
            p0->field_88 != nullptr
                ? Unk_Lock<Unk_24307f8>(static_cast<Unk_239a418_Handle*>(p0->field_88))
                : Unk_239a418_Ref<Unk_24307f8>();
        l0.m_ptr->Unk_132bc40(3);
    }
    p0->field_80 = 0xb;
}

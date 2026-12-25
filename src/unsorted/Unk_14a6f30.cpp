// Scope: common
#include <types.h>
struct Unk_e7f7c0;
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
struct Unk_14a6f30_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_14a6f30_Local28__0 {
    u64 _0[0xc];
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_14a6f30_Local28__0, field_60, 0x60);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_14a6f30_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14a6f30_Self, field_100, 0x100);
Unk_239a418_Ref<Unk_14a6f30_Local28__0> Unk_e7eb10(u64, u32);
u64 Unk_e7f7c0_get(const Unk_e7f7c0*);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);

// 0x71014a6f30
void Unk_14a6f30(void* a0) {
    Unk_14a6f30_Self* self = static_cast<Unk_14a6f30_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> p0(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_e7eb10(Unk_e7f7c0_get(reinterpret_cast<const Unk_e7f7c0*>(self)), 0).m_ptr->field_60));
    u64 l1;
    l1 = 0xf3e8c1d66e25f736;
    u64 l3;
    {
        l3 = 0x7e2a7a122ce94f;
        Unk_8f19b0(self->field_100, l1,
                   Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<Unk_239a418*>(p0.m_ptr)),
                   0x529a3abdf19e1cd, 0xa);
    }
    Unk_8f19b0(self->field_100, l3, Unk_239a418_Ref<Unk_239a418>(p0.m_ptr), 0x5299cabdf19d5e8, 0xa);
}

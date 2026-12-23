// Scope: common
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
struct Unk_1266ff0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1266ff0_Self_60, field_b0, 0xb0);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1266ff0_Self {
    u64 _0[0xc];
    Unk_1266ff0_Self_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1266ff0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1266ff0_Self, field_100, 0x100);
struct Unk_1266ff0_Local38_0 {
    u64 _0[0xc];
    Unk_239a418* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1266ff0_Local38_0, field_60, 0x60);
Unk_239a418_Ref<Unk_1266ff0_Local38_0> Unk_e7eb10(u64, u32);
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);

// 0x7101266ff0
void Unk_1266ff0(void* a0, u64 a1) {
    Unk_1266ff0_Self* self = static_cast<Unk_1266ff0_Self*>(a0);
    u64 l0;
    l0 = a1;
    void* p0 = self->field_100;
    u64 l1;
    l1 = 0x26bde8b5d232a2f3;
    Unk_8f19b0(
        p0, l1,
        Unk_239a418_Ref<Unk_239a418>(Unk_e7eb10(self->field_60->field_b0, 3).m_ptr->field_60), l0,
        0xa);
}

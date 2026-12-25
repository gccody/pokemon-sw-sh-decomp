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
struct Unk_a8ecb0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8ecb0_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8ecb0_Self_2b0;
struct Unk_a8ecb0_Self {
    u64 _0[0x56];
    Unk_a8ecb0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_a8ecb0_Self, field_2b0, 0x2b0);
struct Unk_a8ecb0_Self_2b0_2e0;
struct Unk_a8ecb0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_a8ecb0_Self_2b0_2e0* field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_a8ecb0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a8ecb0_Self_2b0, field_2e0, 0x2e0);
struct Unk_a8ecb0_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8ecb0_Self_2b0_2e0, field_48, 0x48);
void Unk_1314e80(void*, u32, u32);
void Unk_a8e6d0(void*, u32, u64, u64);

// 0x7100a8ecb0
void Unk_a8ecb0(void* a0, u32 a1, u64 a2) {
    Unk_a8ecb0_Self* self = static_cast<Unk_a8ecb0_Self*>(a0);
    if (a1 == 0x19) {
        Unk_a8e6d0(self, 0, 0x78b6ad00ae91a654, a2);
    } else {
        void* p2;
        Unk_239a418_Ref<Unk_a8ecb0_Self_2b0_2e0> p1(static_cast<Unk_a8ecb0_Self_2b0_2e0*>(
            p2 = Unk_239a418_Ref<Unk_a8ecb0_Self_2b0>(self->field_2b0).m_ptr->field_2e0));
        Unk_1314e80(p2, 0, a1);
        Unk_a8e6d0(self, 0, 0x7c9805b1f85f3801, a2);
    }
}

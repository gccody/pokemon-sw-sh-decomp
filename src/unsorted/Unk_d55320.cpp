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
struct Unk_d55320_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_d55320_Self {
    u64 _0[0xd0];
    u32 field_680;
    u8 _684[0x2c];
    u8 field_6b0[0x40];
    u32 field_6f0;
};
PKMN_OFFSET_ASSERT(Unk_d55320_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_d55320_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_d55320_Self, field_6f0, 0x6f0);
struct Unk_d55320_Arg1_0 {
    u64 _0[0xc];
    Unk_d55320_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d55320_Arg1_0, field_60, 0x60);
struct Unk_d55320_S0 {
    u64 _0[0x164];
    u8 field_b20;
};
PKMN_OFFSET_ASSERT(Unk_d55320_S0, field_b20, 0xb20);
bool Unk_d087b0(void*);
struct Unk_239a418_Handle;
struct Unk_e37b80_Slot;
bool Unk_e37b80(const Unk_239a418_Ref<Unk_239a418_Handle>&, Unk_e37b80_Slot*, s32, bool);

inline Unk_d55320_S0* Unk_d55320_As(Unk_d55320_Arg1_0_60* p) {
    return Unk_d087b0(p->vf0()) ? reinterpret_cast<Unk_d55320_S0*>(reinterpret_cast<u64>(p) - 0x50)
                                : nullptr;
}

// 0x7100d55320
bool Unk_d55320(void* a0, void* a1) {
    Unk_d55320_Self* self = static_cast<Unk_d55320_Self*>(a0);
    Unk_d55320_Arg1_0** p1_ = static_cast<Unk_d55320_Arg1_0**>(a1);
    Unk_d55320_S0* p = Unk_d55320_As((*p1_)->field_60);
    Unk_d55320_Arg1_0* p1 = *p1_;
    bool off = p->field_b20 == 0;
    bool r1;
    {
        Unk_239a418_Ref<Unk_d55320_Arg1_0> l0(p1);
        r1 = Unk_e37b80(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(l0),
                        reinterpret_cast<Unk_e37b80_Slot*>(self->field_6b0), 4, off);
    }
    if (!r1) {
        return false;
    }
    --self->field_6f0;
    self->field_680 = 0x5a;
    return true;
}

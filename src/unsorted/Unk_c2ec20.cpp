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
struct Unk_239a418;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_c2ec20_Self_60;
struct Unk_c2ec20_Self_2b0;
struct Unk_c2ec20_Self {
    u64 _0[0xc];
    Unk_c2ec20_Self_60* field_60;
    u8 _68[0x248];
    Unk_c2ec20_Self_2b0* field_2b0;
    u8 _2b8[0x3a8];
    Unk_23f6118* field_660;
};
PKMN_OFFSET_ASSERT(Unk_c2ec20_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c2ec20_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c2ec20_Self, field_660, 0x660);
struct Unk_c2ec20_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c2ec20_Self_60, field_b0, 0xb0);
struct Unk_c2ec20_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_c2ec20_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c2ec20_Self_2b0, field_2e8, 0x2e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
void Unk_eb75e0(u64);
Unk_239a418_Ref<void> Unk_c20f60(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

inline void Unk_SetText(Unk_23f6118* self, u32 a0, u32 a1, Unk_239a418_Ref<Unk_239a418> a2) {
    self->Unk_eb7570(a0, a1, a2);
}
// 0x7100c2ec20
void Unk_c2ec20(void* a0, void* a1, void* a2) {
    Unk_c2ec20_Self* self = static_cast<Unk_c2ec20_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_660));
    Unk_239a418_Ref<void> l0 = Unk_c20f60(self->field_60->field_b0);
    Unk_239a418_Ref<Unk_239a418> p1(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_c2ec20_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_c2ec20_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    u64 l1;
    if (*p1_ != 0) {
        void* p2 = l0.m_ptr;
        l1 = 0x5064c88bbd7d3d3a;
        Unk_67d450(static_cast<Unk_239a418*>(p2), &l1, p1.m_ptr);
        Unk_SetText(self->field_660, 3, 0, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
    }
    if (*p2_ != 0) {
        void* p3 = l0.m_ptr;
        l1 = 0x5064c38bbd7d34bb;
        Unk_67d450(static_cast<Unk_239a418*>(p3), &l1, p1.m_ptr);
        Unk_SetText(self->field_660, 2, 2, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
    }
    void* p4 = l0.m_ptr;
    l1 = 0x5064c28bbd7d3308;
    Unk_67d450(static_cast<Unk_239a418*>(p4), &l1, p1.m_ptr);
    Unk_SetText(self->field_660, 1, 3, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
    void* p5 = l0.m_ptr;
    l1 = 0x5064c58bbd7d3821;
    Unk_67d450(static_cast<Unk_239a418*>(p5), &l1, p1.m_ptr);
    Unk_SetText(self->field_660, 0, 1, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
}

// 0x7100c2eeb0
void Unk_c2eeb0(void* a0, void* a1) {
    Unk_c2ec20_Self* self = static_cast<Unk_c2ec20_Self*>(a0);
    const bool* on = static_cast<const bool*>(a1);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_660));
    Unk_239a418_Ref<void> l0 = Unk_c20f60(self->field_60->field_b0);
    Unk_239a418_Ref<Unk_239a418> p1(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_c2ec20_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_c2ec20_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    u64 l1;
    const bool shown = *on;
    void* text = l0.m_ptr;
    if (!shown) {
        l1 = 0x5064c98bbd7d3eed;
        Unk_67d450(static_cast<Unk_239a418*>(text), &l1, p1.m_ptr);
        Unk_SetText(self->field_660, 1, 2, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
    } else {
        l1 = 0x5064c68bbd7d39d4;
        Unk_67d450(static_cast<Unk_239a418*>(text), &l1, p1.m_ptr);
        Unk_SetText(self->field_660, 1, 2, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
    }
    l1 = 0x5064c78bbd7d3b87;
    Unk_67d450(static_cast<Unk_239a418*>(l0.m_ptr), &l1, p1.m_ptr);
    Unk_SetText(self->field_660, 0, 3, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
}

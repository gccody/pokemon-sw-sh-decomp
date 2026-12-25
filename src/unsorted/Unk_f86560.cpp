// Scope: common
#include <types.h>
struct Unk_14abe00_Parts;
struct Unk_23f4760;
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
struct Unk_f86560_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_f86560_Self_18_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_f86560_Self_18_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f86560_Self_8_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Self_8_60, field_b0, 0xb0);
struct Unk_f86560_Local48__0_60;
struct Unk_f86560_Local48__0 {
    u64 _0[0xc];
    Unk_f86560_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Local48__0, field_60, 0x60);
struct Unk_f86560_Self_8_2b0;
struct Unk_f86560_Self_8 {
    u64 _0[0xc];
    Unk_f86560_Self_8_60* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_f86560_Self_8_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Self_8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f86560_Self_8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f86560_Self_8, field_2b0, 0x2b0);
struct Unk_f86560_Self_8_2b0_2e8;
struct Unk_f86560_Self_8_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f86560_Self_8_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Self_8_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f86560_Self_8_2b0, field_2e8, 0x2e8);
struct Unk_f86560_Self_0;
struct Unk_f86560_Self {
    Unk_f86560_Self_0* field_0;
    Unk_f86560_Self_8* field_8;
    u8 _10[0x8];
    Unk_23f6118* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f86560_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f86560_Self, field_18, 0x18);
struct Unk_f86560_Self_0 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Self_0, field_b0, 0xb0);
struct Unk_f86560_Self_18_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Self_18_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f86560_Self_18_2b0, field_2e8, 0x2e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_f86560_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Local48__0_60, field_48, 0x48);
struct Unk_f86560_Self_8_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f86560_Self_8_2b0_2e8, field_48, 0x48);
Unk_239a418_Ref<Unk_f86560_Local48__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb75e0(u64);

inline void Unk_SetText(Unk_23f6118* self, u32 a0, u32 a1, Unk_239a418_Ref<Unk_239a418> a2) {
    self->Unk_eb7570(a0, a1, a2);
}
template <typename T>
struct Unk_239a418_Held {
    explicit Unk_239a418_Held(T* ptr) : m_ptr(nullptr) {
        if (ptr != nullptr) {
            m_ptr = ptr;
            Unk_CountOf(ptr)->vf2();
        }
    }
    ~Unk_239a418_Held() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};

// 0x7100f86560
void Unk_f86560(void* a0, u64 a1) {
    Unk_f86560_Self* self = static_cast<Unk_f86560_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_239a418_Ref<Unk_f86560_Local48__0_60> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_f86560_Local48__0_60>&>(
            Unk_e7eb10(self->field_8->field_60->field_b0, 5).m_ptr->field_60));
    {
        Unk_239a418_Ref<Unk_f86560_Self_8_2b0> p1(
            reinterpret_cast<const Unk_239a418_Ref<Unk_f86560_Self_8_2b0>&>(
                self->field_8->field_2b0));
        Unk_239a418_Held<Unk_f86560_Self_8_2b0_2e8> p2(p1.m_ptr->field_2e8);
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), &l0,
                   reinterpret_cast<Unk_239a418*>(p2.m_ptr));
    }
    u64 l2;
    {
        Unk_239a418_Ref<Unk_f86560_Self_8_2b0> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_f86560_Self_8_2b0>&>(
                self->field_8->field_2b0));
        {
            u64 key = 0x8fb815a4e5c07f4b;
            Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p3.m_ptr), reinterpret_cast<u64>(&key),
                        0xa);
        }
    }
    void* p4 = self->field_8->field_100;
    Unk_e83930(static_cast<Unk_23f4760*>(p4), 0xa44a48640f54aee8, 0.0f);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_8), 2);
    Unk_239a418_Ref<Unk_f86560_Local48__0_60> p5(
        reinterpret_cast<const Unk_239a418_Ref<Unk_f86560_Local48__0_60>&>(
            Unk_e7eb10(self->field_0->field_b0, 0).m_ptr->field_60));
    {
        Unk_239a418_Ref<Unk_239a418> p7(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
            Unk_239a418_Ref<Unk_f86560_Self_18_2b0>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_f86560_Self_18_2b0>&>(
                    self->field_18->field_2b0))
                .m_ptr->field_2e8));
        Unk_eb75e0(reinterpret_cast<u64>(self->field_18));
        {
            u64 key = 0x6a1a8ec0e36659a0;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p5.m_ptr), &key, p7.m_ptr);
        }
        Unk_SetText(self->field_18, 0, 0, Unk_239a418_Ref<Unk_239a418>(p7.m_ptr));
        {
            u64 key = 0x6a1723c0e3636df8;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p5.m_ptr), &key, p7.m_ptr);
        }
        Unk_SetText(self->field_18, 1, 1, Unk_239a418_Ref<Unk_239a418>(p7.m_ptr));
    }
}

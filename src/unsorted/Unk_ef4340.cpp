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
struct Unk_ef4340_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_ef4340_Self_60;
struct Unk_ef4340_Self_2b0;
struct Unk_ef4340_Self {
    u64 _0[0xc];
    Unk_ef4340_Self_60* field_60;
    u8 _68[0x248];
    Unk_ef4340_Self_2b0* field_2b0;
    u8 _2b8[0x3d0];
    Unk_23f6118* field_688;
};
PKMN_OFFSET_ASSERT(Unk_ef4340_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef4340_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ef4340_Self, field_688, 0x688);
struct Unk_ef4340_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ef4340_Self_60, field_b0, 0xb0);
struct Unk_ef4340_Local48__0_60;
struct Unk_ef4340_Local48__0 {
    u64 _0[0xc];
    Unk_ef4340_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ef4340_Local48__0, field_60, 0x60);
struct Unk_ef4340_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ef4340_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ef4340_Self_2b0, field_2e8, 0x2e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_ef4340_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef4340_Local48__0_60, field_48, 0x48);
void Unk_eb75e0(u64);
Unk_239a418_Ref<Unk_ef4340_Local48__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

inline void Unk_SetText(Unk_23f6118* self, u32 a0, u32 a1, Unk_239a418_Ref<Unk_239a418> a2) {
    self->Unk_eb7570(a0, a1, a2);
}
// 0x7100ef4340
void Unk_ef4340(void* a0, bool a1, bool a2) {
    Unk_ef4340_Self* self = static_cast<Unk_ef4340_Self*>(a0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_688));
    Unk_239a418_Ref<Unk_ef4340_Local48__0_60> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_ef4340_Local48__0_60>&>(
            Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60));
    {
        Unk_239a418_Ref<Unk_239a418> p2(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
            Unk_239a418_Ref<Unk_ef4340_Self_2b0>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_ef4340_Self_2b0>&>(self->field_2b0))
                .m_ptr->field_2e8));
        u64 l1;
        if (a1) {
            l1 = 0x449f5bdeffbf09a9;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), &l1, p2.m_ptr);
            Unk_SetText(self->field_688, 2, 0, Unk_239a418_Ref<Unk_239a418>(p2.m_ptr));
        }
        if (a2) {
            l1 = 0x449f59deffbf0643;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), &l1, p2.m_ptr);
            Unk_SetText(self->field_688, 1, 2, Unk_239a418_Ref<Unk_239a418>(p2.m_ptr));
        }
        l1 = 0x449f58deffbf0490;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0.m_ptr), &l1, p2.m_ptr);
        Unk_SetText(self->field_688, 0, 3, Unk_239a418_Ref<Unk_239a418>(p2.m_ptr));
    }
}

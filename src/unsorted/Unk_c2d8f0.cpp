// Scope: common
#include <types.h>
struct Unk_136b780;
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
struct Unk_c2d8f0_Self_60;
struct Unk_c2d8f0_Self_2b0;
struct Unk_c2d8f0_Self_5f0;
struct Unk_c2d8f0_Self {
    u64 _0[0xc];
    Unk_c2d8f0_Self_60* field_60;
    u8 _68[0x248];
    Unk_c2d8f0_Self_2b0* field_2b0;
    u8 _2b8[0x324];
    u32 field_5dc;
    u8 _5e0[0x10];
    Unk_c2d8f0_Self_5f0* field_5f0;
    u8 _5f8[0x68];
    Unk_23f6118* field_660;
    u8 field_668;
};
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self, field_668, 0x668);
struct Unk_c2d8f0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self_60, field_b0, 0xb0);
struct Unk_c2d8f0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self_2b0, field_2e8, 0x2e8);
struct Unk_c2d8f0_Self_5f0 {
    u64 _0[0x1d];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_c2d8f0_Self_5f0, field_e8, 0xe8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_136b780_Result {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_136b780_Result, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
void Unk_eb75e0(u64);
Unk_239a418_Ref<void> Unk_c20f60(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
Unk_136b780_Result* Unk_136b780_getField60Ptr(Unk_136b780*);
u64* Unk_b72950();
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

inline void Unk_SetText(Unk_23f6118* self, u32 a0, u32 a1, Unk_239a418_Ref<Unk_239a418> a2) {
    self->Unk_eb7570(a0, a1, a2);
}
// 0x7100c2d8f0
void Unk_c2d8f0(void* a0) {
    Unk_c2d8f0_Self* self = static_cast<Unk_c2d8f0_Self*>(a0);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_660));
    Unk_239a418_Ref<void> l0 = Unk_c20f60(self->field_60->field_b0);
    Unk_239a418_Ref<Unk_239a418> p1(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_c2d8f0_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_c2d8f0_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    u64 l1;
    if (self->field_5f0->field_e8 != 0) {
        void* p2 = l0.m_ptr;
        l1 = 0x5064c48bbd7d366e;
        Unk_67d450(static_cast<Unk_239a418*>(p2), &l1, p1.m_ptr);
        Unk_SetText(self->field_660, 0, 0, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
    }
    void* p3 = l0.m_ptr;
    l1 = 0x5064c58bbd7d3821;
    Unk_67d450(static_cast<Unk_239a418*>(p3), &l1, p1.m_ptr);
    Unk_SetText(self->field_660, 1, 1, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
    u32 v0 = self->field_5dc;
    if (v0 == 4 || v0 == 1) {
        u64 v1;
        u64 v2;
        {
            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8> p4(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>&>(
                    Unk_24ba4e0->field_1e8));
            v1 = Unk_136b780_getField60Ptr(reinterpret_cast<Unk_136b780*>(p4.m_ptr))->field_48;
            v2 = *Unk_b72950();
        }
        if (v1 != v2) {
            u64 key = self->field_668 != 0 ? 0x50684a8bbd804ff7 : 0x5064bc8bbd7d28d6;
            Unk_239a418* p5 = static_cast<Unk_239a418*>(l0.m_ptr);
            l1 = key;
            Unk_67d450(p5, &l1, p1.m_ptr);
            Unk_SetText(self->field_660, 2, 2, Unk_239a418_Ref<Unk_239a418>(p1.m_ptr));
        }
    }
}

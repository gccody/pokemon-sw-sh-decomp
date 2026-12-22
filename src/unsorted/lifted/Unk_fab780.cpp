// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_fab780_Self_60_60_4f8;
struct Unk_fab780_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_fab780_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Self_60_60, field_4f8, 0x4f8);
struct Unk_fab780_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fab780_Self_368_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fab780_Self_368_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fab780_Self_60;
struct Unk_fab780_Self_368;
struct Unk_fab780_Self {
    u64 _0[0xc];
    Unk_fab780_Self_60* field_60;
    u8 _68[0x300];
    Unk_fab780_Self_368* field_368;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fab780_Self, field_368, 0x368);
struct Unk_fab780_Self_60 {
    u64 _0[0xc];
    Unk_fab780_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Self_60, field_60, 0x60);
struct Unk_fab780_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_fab780_Local38_0_60;
struct Unk_fab780_Local38_0 {
    u64 _0[0xc];
    Unk_fab780_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Local38_0, field_60, 0x60);
struct Unk_fab780_Self_368_2b0;
struct Unk_fab780_Self_368 {
    u64 _0[0x56];
    Unk_fab780_Self_368_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Self_368, field_2b0, 0x2b0);
struct Unk_fab780_Self_368_2b0_2e8;
struct Unk_fab780_Self_368_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_fab780_Self_368_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Self_368_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_fab780_Self_368_2b0, field_2e8, 0x2e8);
struct Unk_fab780_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Local38_0_60, field_48, 0x48);
struct Unk_fab780_Self_368_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fab780_Self_368_2b0_2e8, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_fab780_Local38_0> Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);

// 0x7100fab780
void Unk_fab780(void* a0) {
    Unk_fab780_Self* self = static_cast<Unk_fab780_Self*>(a0);
    if (self->field_368 == nullptr) {
        return;
    }
    Unk_fab780_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_fab780_Local38_0_60* p4;
    {
        Unk_239a418_Ref<Unk_fab780_Local38_0> l0 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
        p4 = l0.m_ptr->field_60;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_fab780_Local38_0_60_48*>(&p4->field_48)->vf2();
        }
    }
    Unk_fab780_Self_368_2b0* p5 = self->field_368->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_fab780_Self_368_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_fab780_Self_368_2b0_2e8* p6 = p5->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_fab780_Self_368_2b0_2e8_48*>(&p6->field_48)->vf2();
        reinterpret_cast<Unk_fab780_Self_368_2b0_48*>(&p5->field_48)->vf3();
        Unk_eb75e0(reinterpret_cast<u64>(self->field_368));
        reinterpret_cast<Unk_fab780_Self_368_2b0_2e8_48*>(&p6->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_fab780_Self_368_2b0_48*>(&p5->field_48)->vf3();
        Unk_eb75e0(reinterpret_cast<u64>(self->field_368));
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_fab780_Local38_0_60_48*>(&p4->field_48)->vf3();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1532310_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1532310_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1532310_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1532310_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1532310_Self_2b0_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1532310_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1532310_Self_60, field_b0, 0xb0);
struct Unk_1532310_Local48_0_60;
struct Unk_1532310_Local48_0 {
    u64 _0[0xc];
    Unk_1532310_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1532310_Local48_0, field_60, 0x60);
struct Unk_1532310_Self_2b0;
struct Unk_1532310_Self {
    u64 _0[0xc];
    Unk_1532310_Self_60* field_60;
    u8 _68[0x248];
    Unk_1532310_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1532310_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1532310_Self, field_2b0, 0x2b0);
struct Unk_1532310_Self_2b0_2e0;
struct Unk_1532310_Self_2b0_2e8;
struct Unk_1532310_Self_2b0_2f0;
struct Unk_1532310_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_1532310_Self_2b0_2e0* field_2e0;
    Unk_1532310_Self_2b0_2e8* field_2e8;
    Unk_1532310_Self_2b0_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_1532310_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1532310_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_1532310_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_1532310_Self_2b0, field_2f0, 0x2f0);
struct Unk_1532310_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1532310_Local48_0_60, field_48, 0x48);
struct Unk_1532310_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1532310_Self_2b0_2e0, field_48, 0x48);
struct Unk_1532310_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1532310_Self_2b0_2e8, field_48, 0x48);
struct Unk_1532310_Self_2b0_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1532310_Self_2b0_2f0, field_48, 0x48);
Unk_239a418_Ref<Unk_1532310_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
extern u8 Unk_1f36a38 __attribute__((visibility("hidden")));

// 0x7101532310
void Unk_1532310(void* a0, u32 a1) {
    Unk_1532310_Self* self = static_cast<Unk_1532310_Self*>(a0);
    Unk_1532310_Local48_0_60* p0;
    {
        Unk_239a418_Ref<Unk_1532310_Local48_0> l0 = Unk_e7eb10(self->field_60->field_b0, 0);
        p0 = l0.m_ptr->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1532310_Local48_0_60_48*>(&p0->field_48)->vf2();
        }
    }
    Unk_1532310_Self_2b0* p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1532310_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    Unk_1532310_Self_2b0_2e0* p2 = p1->field_2e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1532310_Self_2b0_2e0_48*>(&p2->field_48)->vf2();
    }
    void* p3 = reinterpret_cast<Unk_Stride<0x8>*>(&Unk_1f36a38) + (a1 < 2 ? a1 : 0);
    Unk_1532310_Self_2b0_2e8* p4 = p1->field_2e8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1532310_Self_2b0_2e8_48*>(&p4->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), static_cast<u64*>(p3),
               reinterpret_cast<Unk_239a418*>(p4));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1532310_Self_2b0_2e8_48*>(&p4->field_48)->vf3();
    }
    Unk_1532310_Self_2b0_2f0* p5 = p1->field_2f0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1532310_Self_2b0_2f0_48*>(&p5->field_48)->vf2();
    }
    Unk_1532310_Self_2b0_2e8* p6 = p1->field_2e8;
    Unk_1532310_Self_2b0_2e8_48* p7 = reinterpret_cast<Unk_1532310_Self_2b0_2e8_48*>(&p6->field_48);
    if (p6 != nullptr) {
        p7->vf2();
    }
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p2), p5, *reinterpret_cast<Unk_239a418*>(p6));
    p7->vf3();
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1532310_Self_2b0_2f0_48*>(&p5->field_48)->vf3();
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1532310_Self_2b0_2e0_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_1532310_Self_2b0_48*>(&p1->field_48)->vf3();
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1532310_Local48_0_60_48*>(&p0->field_48)->vf3();
}

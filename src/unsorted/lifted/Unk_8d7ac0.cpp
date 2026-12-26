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
struct Unk_8d7ac0_Local50_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d7ac0_Self_0_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d7ac0_Self_0_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d7ac0_Self_0_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d7ac0_Self_0_2b0_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8d7ac0_Self_0_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0_60, field_b0, 0xb0);
struct Unk_8d7ac0_Local50_0_60;
struct Unk_8d7ac0_Local50_0 {
    u64 _0[0xc];
    Unk_8d7ac0_Local50_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Local50_0, field_60, 0x60);
struct Unk_8d7ac0_Self_0_2b0;
struct Unk_8d7ac0_Self_0 {
    u64 _0[0xc];
    Unk_8d7ac0_Self_0_60* field_60;
    u8 _68[0x248];
    Unk_8d7ac0_Self_0_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0, field_2b0, 0x2b0);
struct Unk_8d7ac0_Self_0_2b0_2e0;
struct Unk_8d7ac0_Self_0_2b0_2e8;
struct Unk_8d7ac0_Self_0_2b0_2f0;
struct Unk_8d7ac0_Self_0_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_8d7ac0_Self_0_2b0_2e0* field_2e0;
    Unk_8d7ac0_Self_0_2b0_2e8* field_2e8;
    Unk_8d7ac0_Self_0_2b0_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0_2b0, field_2f0, 0x2f0);
struct Unk_8d7ac0_Local50_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Local50_0_60, field_48, 0x48);
struct Unk_8d7ac0_Self_0_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0_2b0_2e8, field_48, 0x48);
struct Unk_8d7ac0_Self_0_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0_2b0_2e0, field_48, 0x48);
struct Unk_8d7ac0_Self_0_2b0_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d7ac0_Self_0_2b0_2f0, field_48, 0x48);
Unk_239a418_Ref<Unk_8d7ac0_Local50_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x71008d7ac0
void Unk_8d7ac0(void* a0, u64 a1) {
    Unk_8d7ac0_Self_0** self = static_cast<Unk_8d7ac0_Self_0**>(a0);
    u64 l0;
    Unk_8d7ac0_Self_0* p0;
    Unk_8d7ac0_Local50_0_60* p1;
    Unk_8d7ac0_Self_0_2b0* p2;
    Unk_8d7ac0_Self_0_2b0_2e8* p3;
    Unk_8d7ac0_Self_0_2b0* p4;
    Unk_8d7ac0_Self_0_2b0_2e0* p5;
    Unk_8d7ac0_Self_0_2b0* p6;
    Unk_8d7ac0_Self_0_2b0_2f0* p7;
    l0 = a1;
    p0 = *self;
    {
        Unk_239a418_Ref<Unk_8d7ac0_Local50_0> l1 = Unk_e7eb10(p0->field_60->field_b0, 0);
        p1 = l1.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_8d7ac0_Local50_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    p2 = p0->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8d7ac0_Self_0_2b0_48*>(&p2->field_48)->vf2();
    label0:;
        p3 = p2->field_2e8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_8d7ac0_Self_0_2b0_2e8_48*>(&p3->field_48)->vf2();
        }
        reinterpret_cast<Unk_8d7ac0_Self_0_2b0_48*>(&p2->field_48)->vf3();
        p4 = p0->field_2b0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_8d7ac0_Self_0_2b0_48*>(&p4->field_48)->vf2();
        }
        p5 = p4->field_2e0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_8d7ac0_Self_0_2b0_2e0_48*>(&p5->field_48)->vf2();
        }
        reinterpret_cast<Unk_8d7ac0_Self_0_2b0_48*>(&p4->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l0, reinterpret_cast<Unk_239a418*>(p3));
        p6 = p0->field_2b0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_8d7ac0_Self_0_2b0_48*>(&p6->field_48)->vf2();
        }
        p7 = p6->field_2f0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_8d7ac0_Self_0_2b0_2f0_48*>(&p7->field_48)->vf2();
        }
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p5), p7,
                         *reinterpret_cast<Unk_239a418*>(p3));
        if (p7 != nullptr) {
            reinterpret_cast<Unk_8d7ac0_Self_0_2b0_2f0_48*>(&p7->field_48)->vf3();
        }
        reinterpret_cast<Unk_8d7ac0_Self_0_2b0_48*>(&p6->field_48)->vf3();
        if (p5 != nullptr) {
            reinterpret_cast<Unk_8d7ac0_Self_0_2b0_2e0_48*>(&p5->field_48)->vf3();
        }
        reinterpret_cast<Unk_8d7ac0_Self_0_2b0_2e8_48*>(&p3->field_48)->vf3();
        if (p1 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_8d7ac0_Local50_0_60_48*>(&p1->field_48)->vf3();
        return;
    }
    goto label0;
}

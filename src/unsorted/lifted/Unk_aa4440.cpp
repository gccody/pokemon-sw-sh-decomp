// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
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
struct Unk_aa4440_Local68_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa4440_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa4440_Self_60;
struct Unk_aa4440_Self_2b0;
struct Unk_aa4440_Self {
    u64 _0[0xc];
    Unk_aa4440_Self_60* field_60;
    u8 _68[0x248];
    Unk_aa4440_Self_2b0* field_2b0;
    u8 _2b8[0x380];
    u8 field_638[0x30];
    u8 field_668[0x18];
    bool field_680;
    bool field_681;
    u8 _682[0x2];
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self, field_681, 0x681);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self, field_684, 0x684);
struct Unk_aa4440_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa4440_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa4440_Self_2b0_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_aa4440_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Self_60, field_b0, 0xb0);
struct Unk_aa4440_Local68_0_60;
struct Unk_aa4440_Local68_0 {
    u64 _0[0xc];
    Unk_aa4440_Local68_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Local68_0, field_60, 0x60);
struct Unk_aa4440_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Arg1, field_8, 0x8);
struct Unk_aa4440_Self_2b0_2e0;
struct Unk_aa4440_Self_2b0_2e8;
struct Unk_aa4440_Self_2b0_2f0;
struct Unk_aa4440_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_aa4440_Self_2b0_2e0* field_2e0;
    Unk_aa4440_Self_2b0_2e8* field_2e8;
    Unk_aa4440_Self_2b0_2f0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_aa4440_Self_2b0, field_2f0, 0x2f0);
struct Unk_aa4440_Local68_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Local68_0_60, field_48, 0x48);
struct Unk_aa4440_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Self_2b0_2e8, field_48, 0x48);
struct Unk_aa4440_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Self_2b0_2e0, field_48, 0x48);
struct Unk_aa4440_Self_2b0_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_aa4440_Self_2b0_2f0, field_48, 0x48);
Unk_239a418_Ref<Unk_aa4440_Local68_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x7100aa4440
void Unk_aa4440(Unk_aa4440_Self* a0, void* a1, u32 a2, u64 a3, bool a4, bool a5) {
    Unk_aa4440_Arg1* p1_ = static_cast<Unk_aa4440_Arg1*>(a1);
    u64 l0;
    Unk_aa4440_Local68_0_60* p0;
    bool v0;
    Unk_aa4440_Self_2b0* p1;
    bool v1;
    Unk_aa4440_Arg1* p2;
    u64 v2;
    Unk_aa4440_Self_2b0_2e8* p3;
    Unk_aa4440_Self_2b0_2e0* p4;
    Unk_aa4440_Self_2b0_2f0* p5;
    Unk_aa4440_Self_2b0_2e8* p6;
    Unk_aa4440_Self_2b0_2e8_48* p7;
    l0 = a3;
    {
        Unk_239a418_Ref<Unk_aa4440_Local68_0> l1 = Unk_e7eb10(a0->field_60->field_b0, 0);
        p0 = l1.m_ptr->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_aa4440_Local68_0_60_48*>(&p0->field_48)->vf2();
        }
    }
    v0 = a5;
    p1 = a0->field_2b0;
    v1 = a4;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_aa4440_Self_2b0_48*>(&p1->field_48)->vf2();
    label0:;
        memset(a0->field_668, 0, 0x18);
        if (a2 != 0) {
            p2 = p1_;
            v2 = 0;
            do {
                Unk_67d450(
                    reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(p2),
                    reinterpret_cast<Unk_239a418*>(reinterpret_cast<u64*>(a0->field_638)[v2]));
                reinterpret_cast<u32*>(a0->field_638 + 0x30)[v2] = p2->field_8;
                p2 = p2 + 1;
                v2 = v2 + 1;
            } while (a2 != v2);
        }
        a0->field_680 = v1;
        a0->field_681 = v0;
        a0->field_684 = 0;
        p3 = p1->field_2e8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_aa4440_Self_2b0_2e8_48*>(&p3->field_48)->vf2();
        }
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l0, reinterpret_cast<Unk_239a418*>(p3));
        if (p3 != nullptr) {
            reinterpret_cast<Unk_aa4440_Self_2b0_2e8_48*>(&p3->field_48)->vf3();
        }
        p4 = p1->field_2e0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_aa4440_Self_2b0_2e0_48*>(&p4->field_48)->vf2();
        }
        p5 = p1->field_2f0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_aa4440_Self_2b0_2f0_48*>(&p5->field_48)->vf2();
        }
        p6 = p1->field_2e8;
        p7 = reinterpret_cast<Unk_aa4440_Self_2b0_2e8_48*>(&p6->field_48);
        if (p6 != nullptr) {
            p7->vf2();
        }
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p4), p5,
                         *reinterpret_cast<Unk_239a418*>(p6));
        p7->vf3();
        if (p5 != nullptr) {
            reinterpret_cast<Unk_aa4440_Self_2b0_2f0_48*>(&p5->field_48)->vf3();
        }
        if (p4 != nullptr) {
            reinterpret_cast<Unk_aa4440_Self_2b0_2e0_48*>(&p4->field_48)->vf3();
        }
        reinterpret_cast<Unk_aa4440_Self_2b0_48*>(&p1->field_48)->vf3();
        if (p0 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_aa4440_Local68_0_60_48*>(&p0->field_48)->vf3();
        return;
    }
    goto label0;
}

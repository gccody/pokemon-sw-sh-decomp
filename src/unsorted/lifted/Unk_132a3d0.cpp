// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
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
struct Unk_132a3d0_Self_60_60_4f8;
struct Unk_132a3d0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_132a3d0_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Self_60_60, field_4f8, 0x4f8);
struct Unk_132a3d0_Local38_0;
struct Unk_132a3d0_Local38 {
    Unk_132a3d0_Local38() {}
    Unk_132a3d0_Local38(const Unk_132a3d0_Local38&);
    Unk_132a3d0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Local38, field_0, 0x0);
struct Unk_132a3d0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_132a3d0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_132a3d0_Self_2c0_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_132a3d0_Self_2c0_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_132a3d0_Self_60;
struct Unk_132a3d0_Self {
    u64 _0[0xc];
    Unk_132a3d0_Self_60* field_60;
    u8 _68[0x258];
    Unk_23f6118* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_132a3d0_Self, field_2c0, 0x2c0);
struct Unk_132a3d0_Self_60 {
    u64 _0[0xc];
    Unk_132a3d0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Self_60, field_60, 0x60);
struct Unk_132a3d0_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_132a3d0_Local38_0_60;
struct Unk_132a3d0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_132a3d0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_132a3d0_Local38_0, field_60, 0x60);
struct Unk_132a3d0_Local40_0;
struct Unk_132a3d0_Self_2c0_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_132a3d0_Local40_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Self_2c0_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_132a3d0_Self_2c0_2b0, field_2e8, 0x2e8);
struct Unk_132a3d0_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Local38_0_60, field_48, 0x48);
struct Unk_132a3d0_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_132a3d0_Local40_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_132a3d0_Local38 Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// 0x710132a3d0
void Unk_132a3d0(void* a0) {
    Unk_132a3d0_Local38 l0;
    Unk_132a3d0_Self* self = static_cast<Unk_132a3d0_Self*>(a0);
    if (self->field_2c0 == nullptr) {
        return;
    }
    Unk_132a3d0_Self_60_60* p0 = self->field_60->field_60;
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
    new (&l0) Unk_132a3d0_Local38(Unk_e7eb10(p0->field_4f8->field_b0, 0));
    Unk_239a418_Ref<Unk_132a3d0_Local38_0_60> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_132a3d0_Local38_0_60>&>(l0.field_0->field_60));
    Unk_132a3d0_Local38_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_132a3d0_Local38_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_239a418_Ref<Unk_132a3d0_Local40_0> p7(
        reinterpret_cast<const Unk_239a418_Ref<Unk_132a3d0_Local40_0>&>(
            Unk_239a418_Ref<Unk_132a3d0_Self_2c0_2b0>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_132a3d0_Self_2c0_2b0>&>(
                    self->field_2c0->field_2b0))
                .m_ptr->field_2e8));
    Unk_eb75e0(reinterpret_cast<u64>(self->field_2c0));
    l0.field_0 = reinterpret_cast<Unk_132a3d0_Local38_0*>(0xc7f08e1eb8d730d1);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p4.m_ptr), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p7.m_ptr));
    Unk_23f6118* p8 = self->field_2c0;
    Unk_132a3d0_Local40_0* l1;
    l1 = p7.m_ptr;
    if (p7.m_ptr != nullptr) {
        reinterpret_cast<Unk_132a3d0_Local40_0_48*>(&p7.m_ptr->field_48)->vf2();
    }
    p8->Unk_eb7570(0, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_132a3d0_Local40_0* p9 = l1;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_132a3d0_Local40_0_48*>(&p9->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_132a3d0_Local38_0*>(0xc7f08d1eb8d72f1e);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p4.m_ptr), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p7.m_ptr));
    Unk_23f6118* p10 = self->field_2c0;
    Unk_132a3d0_Local40_0* l2;
    l2 = p7.m_ptr;
    if (p7.m_ptr != nullptr) {
        reinterpret_cast<Unk_132a3d0_Local40_0_48*>(&p7.m_ptr->field_48)->vf2();
    }
    p10->Unk_eb7570(1, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_132a3d0_Local40_0* p11 = l2;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_132a3d0_Local40_0_48*>(&p11->field_48)->vf3();
        l2 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_132a3d0_Local38_0*>(0xc7f08c1eb8d72d6b);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p4.m_ptr), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p7.m_ptr));
    Unk_23f6118* p12 = self->field_2c0;
    Unk_132a3d0_Local40_0* l3;
    l3 = p7.m_ptr;
    if (p7.m_ptr != nullptr) {
        reinterpret_cast<Unk_132a3d0_Local40_0_48*>(&p7.m_ptr->field_48)->vf2();
    }
    p12->Unk_eb7570(2, 3, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l3));
    Unk_132a3d0_Local40_0* p13 = l3;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_132a3d0_Local40_0_48*>(&p13->field_48)->vf3();
        l3 = nullptr;
    }
}

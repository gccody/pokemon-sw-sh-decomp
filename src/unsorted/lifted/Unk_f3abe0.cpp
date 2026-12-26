// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8930_Params;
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
struct Unk_f3abe0_Local68_0;
struct Unk_f3abe0_Local68 {
    Unk_f3abe0_Local68_0* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f3abe0_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3abe0_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f3abe0_Local68, field_12, 0x12);
struct Unk_f3abe0_Self_60_60_4f8;
struct Unk_f3abe0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f3abe0_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self_60_60, field_4f8, 0x4f8);
struct Unk_f3abe0_Local70_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3abe0_Self_88_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3abe0_Self_88_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3abe0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d8, 0x5d8);
struct Unk_f3abe0_Self_60 {
    u64 _0[0xc];
    Unk_f3abe0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self_60, field_60, 0x60);
struct Unk_f3abe0_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f3abe0_Local70_0_60;
struct Unk_f3abe0_Local70_0 {
    u64 _0[0xc];
    Unk_f3abe0_Local70_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Local70_0, field_60, 0x60);
struct Unk_f3abe0_Self_88_2b0;
struct Unk_f3abe0_Self_88 {
    u64 _0[0x56];
    Unk_f3abe0_Self_88_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self_88, field_2b0, 0x2b0);
struct Unk_f3abe0_Self_88_2b0_2e8;
struct Unk_f3abe0_Self_88_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f3abe0_Self_88_2b0_2e8* field_2e8;
    Unk_f3abe0_Local68_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self_88_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self_88_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self_88_2b0, field_2f0, 0x2f0);
struct Unk_f3abe0_Self {
    u64 _0[0xc];
    Unk_f3abe0_Self_60* field_60;
    u8 _68[0x20];
    Unk_f3abe0_Self_88* field_88;
    u8 _90[0x18];
    Unk_23f6218* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self, field_a8, 0xa8);
struct Unk_f3abe0_Local70_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Local70_0_60, field_48, 0x48);
struct Unk_f3abe0_Self_88_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Self_88_2b0_2e8, field_48, 0x48);
struct Unk_f3abe0_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3abe0_Local68_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_f3abe0_Local70_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100f3abe0
void Unk_f3abe0(void* a0, u64 a1) {
    Unk_f3abe0_Self* self = static_cast<Unk_f3abe0_Self*>(a0);
    u64 l1;
    Unk_f3abe0_Local68 l0;
    l0.field_8 = 0;
    l1 = a1;
    l0.field_0 = nullptr;
    l0.field_12 = false;
    l0.field_10 = 0x100;
    Unk_f3abe0_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_f3abe0_Local70_0_60* p4;
    {
        Unk_239a418_Ref<Unk_f3abe0_Local70_0> l2 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
        p4 = l2.m_ptr->field_60;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_f3abe0_Local70_0_60_48*>(&p4->field_48)->vf2();
        }
    }
    Unk_f3abe0_Self_88_2b0* p5 = self->field_88->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_f3abe0_Self_88_2b0_2e8* p6 = p5->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_2e8_48*>(&p6->field_48)->vf2();
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l1, reinterpret_cast<Unk_239a418*>(p6));
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_2e8_48*>(&p6->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l1, nullptr);
    }
    void* p7 = self->field_a8->field_5d8;
    Unk_f3abe0_Self_88_2b0* p8 = self->field_88->field_2b0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p8->field_48)->vf2();
    }
    Unk_f3abe0_Local68_0* p9 = p8->field_2f0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f3abe0_Local68_0_48*>(&p9->field_48)->vf2();
    }
    reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p8->field_48)->vf3();
    Unk_f3abe0_Self_88_2b0* p10 = self->field_88->field_2b0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p10->field_48)->vf2();
    }
    Unk_f3abe0_Self_88_2b0_2e8* p11 = p10->field_2e8;
    Unk_f3abe0_Self_88_2b0_2e8_48* p12 =
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_2e8_48*>(&p11->field_48);
    if (p11 != nullptr) {
        p12->vf2();
    }
    reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p10->field_48)->vf3();
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p7), p9, *reinterpret_cast<Unk_239a418*>(p11));
    p12->vf3();
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f3abe0_Local68_0_48*>(&p9->field_48)->vf3();
    }
    Unk_f3abe0_Self_88_2b0* p13 = self->field_88->field_2b0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p13->field_48)->vf2();
    }
    Unk_f3abe0_Local68_0* p14 = p13->field_2f0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_f3abe0_Local68_0_48*>(&p14->field_48)->vf2();
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p13->field_48)->vf3();
        l0.field_0 = p14;
        reinterpret_cast<Unk_f3abe0_Local68_0_48*>(&p14->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_f3abe0_Self_88_2b0_48*>(&p13->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    self->field_a8->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a8), false);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f3abe0_Local70_0_60_48*>(&p4->field_48)->vf3();
}

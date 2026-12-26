// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23f6328;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_eb8990_Params;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12e0200_Local68_0;
struct Unk_12e0200_Local68 {
    Unk_12e0200_Local68_0* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12e0200_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12e0200_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12e0200_Local68, field_12, 0x12);
struct Unk_12e0200_Self_60_60_4f8;
struct Unk_12e0200_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_12e0200_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_60_60, field_4f8, 0x4f8);
struct Unk_12e0200_Locale0__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12e0200_Self_98_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12e0200_Self_98_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12e0200_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12e0200_Self_68_60 {
    virtual void* vf0();
};
struct Unk_12e0200_Locale0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 _70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0, field_68, 0x68);
struct Unk_12e0200_Self_60 {
    u64 _0[0xc];
    Unk_12e0200_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_60, field_60, 0x60);
struct Unk_12e0200_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_12e0200_Locale0__0_60;
struct Unk_12e0200_Locale0__0 {
    u64 _0[0xc];
    Unk_12e0200_Locale0__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0__0, field_60, 0x60);
struct Unk_12e0200_Self_98_2b0;
struct Unk_12e0200_Self_98 {
    u64 _0[0x56];
    Unk_12e0200_Self_98_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_98, field_2b0, 0x2b0);
struct Unk_12e0200_Self_98_2b0_2e8;
struct Unk_12e0200_Self_98_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_12e0200_Self_98_2b0_2e8* field_2e8;
    Unk_12e0200_Local68_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_98_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_98_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_98_2b0, field_2f0, 0x2f0);
struct Unk_12e0200_Self_a0 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_a0, field_5d8, 0x5d8);
struct Unk_12e0200_Self_68;
struct Unk_12e0200_Self {
    u64 _0[0xc];
    Unk_12e0200_Self_60* field_60;
    Unk_12e0200_Self_68* field_68;
    u8 _70[0x28];
    Unk_12e0200_Self_98* field_98;
    Unk_12e0200_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12e0200_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12e0200_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12e0200_Self, field_a0, 0xa0);
struct Unk_12e0200_Self_68 {
    u64 _0[0xc];
    Unk_12e0200_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_68, field_60, 0x60);
struct Unk_12e0200_S0 {
    u64 _0[0x10];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_12e0200_S0, field_e8, 0xe8);
struct Unk_12e0200_Locale0__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Locale0__0_60, field_48, 0x48);
struct Unk_12e0200_Self_98_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Self_98_2b0_2e8, field_48, 0x48);
struct Unk_12e0200_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12e0200_Local68_0, field_48, 0x48);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_12e0200_Locale0__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_eb8990(Unk_23f6328*, const Unk_eb8930_Params&, const Unk_eb8990_Params&);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71012e0200
void Unk_12e0200(void* a0, u64 a1) {
    Unk_12e0200_Self* self = static_cast<Unk_12e0200_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_12e0200_Local68 l1;
    l1.field_12 = false;
    l1.field_0 = nullptr;
    l1.field_8 = 0;
    l1.field_10 = 0x101;
    Unk_12e0200_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_12e0200_Locale0__0_60* p4;
    {
        Unk_239a418_Ref<Unk_12e0200_Locale0__0> l2 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
        p4 = l2.m_ptr->field_60;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_12e0200_Locale0__0_60_48*>(&p4->field_48)->vf2();
        }
    }
    Unk_12e0200_Self_98_2b0* p5 = self->field_98->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_12e0200_Self_98_2b0_2e8* p6 = p5->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12e0200_Self_98_2b0_2e8_48*>(&p6->field_48)->vf2();
        reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p6));
        reinterpret_cast<Unk_12e0200_Self_98_2b0_2e8_48*>(&p6->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l0, nullptr);
    }
    Unk_12e0200_Self_98* p7 = self->field_98;
    void* p8 = self->field_a0->field_5d8;
    Unk_12e0200_Self_98_2b0* p9 = p7->field_2b0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p9->field_48)->vf2();
    }
    Unk_12e0200_Local68_0* p10 = p9->field_2f0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12e0200_Local68_0_48*>(&p10->field_48)->vf2();
    }
    reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p9->field_48)->vf3();
    Unk_12e0200_Self_98_2b0* p11 = self->field_98->field_2b0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p11->field_48)->vf2();
    }
    Unk_12e0200_Self_98_2b0_2e8* p12 = p11->field_2e8;
    Unk_12e0200_Self_98_2b0_2e8_48* p13 =
        reinterpret_cast<Unk_12e0200_Self_98_2b0_2e8_48*>(&p12->field_48);
    if (p12 != nullptr) {
        p13->vf2();
    }
    reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p11->field_48)->vf3();
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p8), p10, *reinterpret_cast<Unk_239a418*>(p12));
    p13->vf3();
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12e0200_Local68_0_48*>(&p10->field_48)->vf3();
    }
    Unk_12e0200_Self_98_2b0* p14 = self->field_98->field_2b0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p14->field_48)->vf2();
    }
    Unk_12e0200_Local68_0* p15 = p14->field_2f0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_12e0200_Local68_0_48*>(&p15->field_48)->vf2();
        reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p14->field_48)->vf3();
        l1.field_0 = p15;
        reinterpret_cast<Unk_12e0200_Local68_0_48*>(&p15->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_12e0200_Self_98_2b0_48*>(&p14->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_12e0200_Self_a0* p16 = self->field_a0;
    Unk_12e0200_Self_68* p17 = self->field_68;
    Unk_12e0200_S0* p18;
    if (p17 == nullptr) {
        p18 = nullptr;
    } else {
        Unk_12e0200_Self_68_60* p19 = p17->field_60;
        if (p19 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p19->vf0()), Unk_242ea28::Unk_GetType())) {
            p18 = nullptr;
        } else {
            p18 = reinterpret_cast<Unk_12e0200_S0*>(reinterpret_cast<u8*>(p19) - 0x50);
        }
    }
    Unk_12e0200_Locale0 l3;
    l3.field_8 = p18->field_88;
    u64 v0 = p18->field_98;
    l3.field_28 = p18->field_a8;
    l3.field_18 = v0;
    u64 v1 = p18->field_b8;
    l3.field_48 = p18->field_c8;
    l3.field_38 = v1;
    u64 v2 = p18->field_d8;
    l3.field_68 = p18->field_e8;
    l3.field_58 = v2;
    l3.field_0 = p18->field_80;
    u64 v3 = p18->field_90;
    l3.field_20 = p18->field_a0;
    l3.field_10 = v3;
    u64 v4 = p18->field_b0;
    l3.field_40 = p18->field_c0;
    l3.field_30 = v4;
    u64 v5 = p18->field_d0;
    l3.field_60 = p18->field_e0;
    l3.field_50 = v5;
    Unk_eb8990(reinterpret_cast<Unk_23f6328*>(p16), *reinterpret_cast<Unk_eb8930_Params*>(&l1),
               *reinterpret_cast<Unk_eb8990_Params*>(&l3));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a0), false);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12e0200_Locale0__0_60_48*>(&p4->field_48)->vf3();
}

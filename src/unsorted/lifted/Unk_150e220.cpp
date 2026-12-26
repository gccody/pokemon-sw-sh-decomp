// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23f6218_Mode;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_150e220_Local70_0;
struct Unk_150e220_Local70 {
    Unk_150e220_Local70_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    u8 field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_150e220_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_150e220_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_150e220_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_150e220_Local70, field_12, 0x12);
struct Unk_150e220_Self_60_60_4f8;
struct Unk_150e220_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_150e220_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Self_60_60, field_4f8, 0x4f8);
struct Unk_150e220_Localb0__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150e220_Self_90_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150e220_Self_90_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150e220_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_150e220_Self_68_60 {
    virtual void* vf0();
};
struct Unk_150e220_Localb0 {
    u64 _0[0x8];
};
struct Unk_150e220_S0 {
    u64 _0[0x11];
    struct {
        u8 field_88[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_150e220_S0, field_88, 0x88);
struct Unk_23f6218 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*, void*);
    void Unk_eb8930(const Unk_eb8930_Params&);
    u8 _8[0x5d0];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d8, 0x5d8);
struct Unk_150e220_Self_60 {
    u64 _0[0xc];
    Unk_150e220_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Self_60, field_60, 0x60);
struct Unk_150e220_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_150e220_Localb0__0_60;
struct Unk_150e220_Localb0__0 {
    u64 _0[0xc];
    Unk_150e220_Localb0__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Localb0__0, field_60, 0x60);
struct Unk_150e220_Self_90_2b0;
struct Unk_150e220_Self_90 {
    u64 _0[0x56];
    Unk_150e220_Self_90_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Self_90, field_2b0, 0x2b0);
struct Unk_150e220_Self_90_2b0_2e8;
struct Unk_150e220_Self_90_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_150e220_Self_90_2b0_2e8* field_2e8;
    Unk_150e220_Local70_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Self_90_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_150e220_Self_90_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_150e220_Self_90_2b0, field_2f0, 0x2f0);
struct Unk_150e220_Self_68;
struct Unk_150e220_Self {
    u64 _0[0xc];
    Unk_150e220_Self_60* field_60;
    Unk_150e220_Self_68* field_68;
    u8 _70[0x18];
    Unk_23f6218* field_88;
    Unk_150e220_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_150e220_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_150e220_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_150e220_Self, field_90, 0x90);
struct Unk_150e220_Self_68 {
    u64 _0[0xc];
    Unk_150e220_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Self_68, field_60, 0x60);
struct Unk_150e220_Localb0__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Localb0__0_60, field_48, 0x48);
struct Unk_150e220_Self_90_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Self_90_2b0_2e8, field_48, 0x48);
struct Unk_150e220_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_150e220_Local70_0, field_48, 0x48);
struct Unk_2446950 {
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
Unk_239a418_Ref<Unk_150e220_Localb0__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_eb7e40(Unk_23f6218_Mode*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x710150e220
void Unk_150e220(void* a0, u64 a1, bool a2) {
    Unk_150e220_Self* self = static_cast<Unk_150e220_Self*>(a0);
    u64 l1;
    Unk_150e220_Local70 l0;
    l0.field_10 = 0x101;
    l1 = a1;
    l0.field_0 = nullptr;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_12 = 1;
    Unk_150e220_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_150e220_Localb0__0_60* p4;
    {
        Unk_239a418_Ref<Unk_150e220_Localb0__0> l2 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
        p4 = l2.m_ptr->field_60;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_150e220_Localb0__0_60_48*>(&p4->field_48)->vf2();
        }
    }
    Unk_150e220_Self_90_2b0* p5 = self->field_90->field_2b0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p5->field_48)->vf2();
    }
    Unk_150e220_Self_90_2b0_2e8* p6 = p5->field_2e8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_150e220_Self_90_2b0_2e8_48*>(&p6->field_48)->vf2();
        reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l1, reinterpret_cast<Unk_239a418*>(p6));
        reinterpret_cast<Unk_150e220_Self_90_2b0_2e8_48*>(&p6->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l1, nullptr);
    }
    Unk_23f6218* p7 = self->field_88;
    Unk_150e220_Self_90* p8 = self->field_90;
    void* p9 = p7->field_5d8;
    Unk_150e220_Self_90_2b0* p10 = p8->field_2b0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p10->field_48)->vf2();
    }
    Unk_150e220_Local70_0* p11 = p10->field_2f0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_150e220_Local70_0_48*>(&p11->field_48)->vf2();
    }
    reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p10->field_48)->vf3();
    Unk_150e220_Self_90_2b0* p12 = self->field_90->field_2b0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p12->field_48)->vf2();
    }
    Unk_150e220_Self_90_2b0_2e8* p13 = p12->field_2e8;
    Unk_150e220_Self_90_2b0_2e8_48* p14 =
        reinterpret_cast<Unk_150e220_Self_90_2b0_2e8_48*>(&p13->field_48);
    if (p13 != nullptr) {
        p14->vf2();
    }
    reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p12->field_48)->vf3();
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p9), p11, *reinterpret_cast<Unk_239a418*>(p13));
    p14->vf3();
    if (p11 != nullptr) {
        reinterpret_cast<Unk_150e220_Local70_0_48*>(&p11->field_48)->vf3();
    }
    Unk_150e220_Self_90_2b0* p15 = self->field_90->field_2b0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p15->field_48)->vf2();
    }
    Unk_150e220_Local70_0* p16 = p15->field_2f0;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_150e220_Local70_0_48*>(&p16->field_48)->vf2();
        reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p15->field_48)->vf3();
        l0.field_0 = p16;
        reinterpret_cast<Unk_150e220_Local70_0_48*>(&p16->field_48)->vf3();
    } else {
        reinterpret_cast<Unk_150e220_Self_90_2b0_48*>(&p15->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (!(a2 & 1)) {
        l0.field_8 = 0;
        self->field_88->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l0));
    } else {
        Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(self->field_88), 5);
        Unk_23f6218* p17 = self->field_88;
        Unk_150e220_Self_68* p18 = self->field_68;
        Unk_150e220_S0* p20;
        if (p18 != nullptr) {
            Unk_150e220_Self_68_60* p19 = p18->field_60;
            if (p19 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p19->vf0()),
                                              Unk_2446950::Unk_GetType())) {
                p20 = nullptr;
            } else {
                p20 = reinterpret_cast<Unk_150e220_S0*>(reinterpret_cast<u8*>(p19) - 0x50);
            }
        } else {
            p20 = nullptr;
        }
        Unk_150e220_Localb0 l3;
        *reinterpret_cast<Unk_Block<0x40>*>(&l3) =
            *reinterpret_cast<Unk_Block<0x40>*>(p20->field_88);
        p17->vf17(&l0, &l3);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_150e220_Localb0__0_60_48*>(&p4->field_48)->vf3();
}

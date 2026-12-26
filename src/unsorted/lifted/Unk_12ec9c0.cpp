// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ef5d0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_12ec9c0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_12ec9c0_Self_68;
struct Unk_12ec9c0_Self_80;
struct Unk_12ec9c0_Self {
    u64 _0[0xd];
    Unk_12ec9c0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    Unk_12ec9c0_Self_80* field_80;
    u8 _88[0x8];
    void* field_90;
    void* field_98;
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self, field_a0, 0xa0);
struct Unk_12ec9c0_Self_80_5e8 {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self_80_5e8, field_84, 0x84);
struct Unk_12ec9c0_Self_80_608 {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self_80_608, field_84, 0x84);
struct Unk_12ec9c0_Self_80_628 {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self_80_628, field_84, 0x84);
struct Unk_12ec9c0_Self_68 {
    u64 _0[0xc];
    Unk_12ec9c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self_68, field_60, 0x60);
struct Unk_12ec9c0_Self_80 {
    u64 _0[0xbd];
    Unk_12ec9c0_Self_80_5e8* field_5e8;
    u8 _5f0[0x18];
    Unk_12ec9c0_Self_80_608* field_608;
    u8 _610[0x18];
    Unk_12ec9c0_Self_80_628* field_628;
};
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self_80, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self_80, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_12ec9c0_Self_80, field_628, 0x628);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_12eccc0_Local58_0;
struct Unk_12eccc0_Local58 {
    Unk_12eccc0_Local58_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Local58, field_12, 0x12);
struct Unk_12eccc0_Self_98_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12eccc0_Self_98_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12eccc0_Self_98_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12eccc0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12eccc0_Self_60_60_4f8;
struct Unk_12eccc0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_12eccc0_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_60_60, field_4f8, 0x4f8);
struct Unk_12eccc0_Local60_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_12eccc0_Self_60;
struct Unk_12eccc0_Self_98;
struct Unk_12eccc0_Self {
    u64 _0[0xc];
    Unk_12eccc0_Self_60* field_60;
    u8 _68[0x10];
    u32 field_78;
    u8 _7c[0x1c];
    Unk_12eccc0_Self_98* field_98;
    Unk_23f6218* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self, field_a0, 0xa0);
struct Unk_12eccc0_Self_98_2b0;
struct Unk_12eccc0_Self_98 {
    u64 _0[0x56];
    Unk_12eccc0_Self_98_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_98, field_2b0, 0x2b0);
struct Unk_12eccc0_Self_98_2b0_2e0;
struct Unk_12eccc0_Self_98_2b0_2e8;
struct Unk_12eccc0_Self_98_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_12eccc0_Self_98_2b0_2e0* field_2e0;
    Unk_12eccc0_Self_98_2b0_2e8* field_2e8;
    Unk_12eccc0_Local58_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_98_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_98_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_98_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_98_2b0, field_2f0, 0x2f0);
struct Unk_12eccc0_Self_60 {
    u64 _0[0xc];
    Unk_12eccc0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_60, field_60, 0x60);
struct Unk_12eccc0_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_12eccc0_Local60_0_60;
struct Unk_12eccc0_Local60_0 {
    u64 _0[0xc];
    Unk_12eccc0_Local60_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Local60_0, field_60, 0x60);
struct Unk_12eccc0_Self_98_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_98_2b0_2e0, field_48, 0x48);
struct Unk_12eccc0_Self_98_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Self_98_2b0_2e8, field_48, 0x48);
struct Unk_12eccc0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Local58_0, field_48, 0x48);
struct Unk_12eccc0_Local60_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12eccc0_Local60_0_60, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_12ef5d0_call(const Unk_12ef5d0*);
void Unk_12d7e50(void*);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_12eded0(void*);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_12ecb50(void*);
bool Unk_eb8e80(u64);
void Unk_12edf50(void*);
bool Unk_eb6530(void*);
bool Unk_12d1f50(void*, u32, bool);
Unk_239a418_Ref<Unk_12eccc0_Local60_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);

// 0x71012ec9c0
bool Unk_12ec9c0(void* a0) {
    Unk_12ec9c0_Self* self = static_cast<Unk_12ec9c0_Self*>(a0);
    Unk_12ec9c0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_12ec9c0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_242ea28::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_12ef5d0_call(static_cast<const Unk_12ef5d0*>(p2));
    Unk_12d7e50(self->field_80);
    u32 v0 = self->field_78;
    bool v1;
    switch (v0) {
        case 0: {
            Unk_e80580(reinterpret_cast<u64>(self->field_98), 1, 1);
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_98), false);
            Unk_12eded0(self->field_98);
            self->field_78 = 1;
            v1 = false;
            break;
        }
        case 4: {
            self->field_78 = 3;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), 1);
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 1);
            Unk_12ec9c0_Self_80* p3 = self->field_80;
            p3->field_5e8->field_84 = 1;
            p3->field_608->field_84 = 1;
            p3->field_628->field_84 = 1;
            Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_98), 1);
            v1 = false;
            break;
        }
        case 1: {
            Unk_12ecb50(self);
            v1 = false;
            break;
        }
        case 2: {
            if (Unk_eb8e80(self->field_a0)) {
                Unk_12edf50(self->field_98);
                Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_98), true);
                self->field_78 = 1;
                v1 = false;
                break;
            }
            v1 = false;
            break;
        }
        case 3: {
            u32 v2 = !Unk_eb6530(self->field_80);
            u32 v3 = Unk_12d1f50(self->field_90, 1, false) & v2;
            v1 = (v3 & !Unk_eb6530(self->field_98)) != 0;
            break;
        }
        default: {
            v1 = false;
            break;
        }
    }
    return v1;
}

// 0x71012eccc0
void Unk_12eccc0(void* a0, u64 a1) {
    Unk_12eccc0_Self* self = static_cast<Unk_12eccc0_Self*>(a0);
    u64 l0;
    l0 = a1;
    Unk_12eccc0_Local58 l1;
    l1.field_12 = false;
    l1.field_0 = nullptr;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8) = 0;
    l1.field_10 = 0x101;
    l1.field_8 = 0;
    Unk_12eccc0_Self_98_2b0* p0 = self->field_98->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12eccc0_Self_98_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_12eccc0_Self_98_2b0_2e0* p1 = p0->field_2e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12eccc0_Self_98_2b0_2e0_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_12eccc0_Self_98_2b0_48*>(&p0->field_48)->vf3();
    Unk_12eccc0_Self_98_2b0* p2 = self->field_98->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12eccc0_Self_98_2b0_48*>(&p2->field_48)->vf2();
    }
    Unk_12eccc0_Self_98_2b0_2e8* p3 = p2->field_2e8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12eccc0_Self_98_2b0_2e8_48*>(&p3->field_48)->vf2();
    }
    reinterpret_cast<Unk_12eccc0_Self_98_2b0_48*>(&p2->field_48)->vf3();
    Unk_12eccc0_Self_98_2b0* p4 = self->field_98->field_2b0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12eccc0_Self_98_2b0_48*>(&p4->field_48)->vf2();
    }
    Unk_12eccc0_Local58_0* p5 = p4->field_2f0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12eccc0_Local58_0_48*>(&p5->field_48)->vf2();
    }
    reinterpret_cast<Unk_12eccc0_Self_98_2b0_48*>(&p4->field_48)->vf3();
    Unk_12eccc0_Self_60_60* p6 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p6->vf0();
    Unk_239a418_Type* p7 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p8 = r0;
    for (;;) {
        if (p8 == p7) {
            break;
        }
        Unk_239a418_Type* p9 = p8->field_0;
        p8 = p9;
    }
    Unk_12eccc0_Local60_0_60* p10;
    {
        Unk_239a418_Ref<Unk_12eccc0_Local60_0> l2 = Unk_e7eb10(p6->field_4f8->field_b0, 5);
        p10 = l2.m_ptr->field_60;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_12eccc0_Local60_0_60_48*>(&p10->field_48)->vf2();
        }
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p10), &l0, reinterpret_cast<Unk_239a418*>(p3));
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(p1), p5, *reinterpret_cast<Unk_239a418*>(p3));
    l1.field_0 = p5;
    self->field_a0->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a0), true);
    self->field_78 = 2;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_12eccc0_Local60_0_60_48*>(&p10->field_48)->vf3();
    }
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12eccc0_Local58_0_48*>(&p5->field_48)->vf3();
    }
    reinterpret_cast<Unk_12eccc0_Self_98_2b0_2e8_48*>(&p3->field_48)->vf3();
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12eccc0_Self_98_2b0_2e0_48*>(&p1->field_48)->vf3();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_eb8ea0;
struct Unk_ef3dd0;
struct Unk_ef3df0;
struct Unk_ef4580;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_eebc50_Local50;
struct Unk_5cfad0_Literal {
    Unk_eebc50_Local50 Unk_5cfad0() const;
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_eebc50_Local50_18;
struct Unk_eebc50_Local50 {
    u64 _0[0x3];
    Unk_eebc50_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_eebc50_Local50, field_18, 0x18);
struct Unk_60f390_Result {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_60f390_Result, field_138, 0x138);
struct Unk_eebc50_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eebc50_Self_268 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_eebc50_Self_268, field_e0, 0xe0);
struct Unk_24ba728_Data_0 {
    u32 _0[0x2171];
    u32 field_85c4;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_85c4, 0x85c4);
struct Unk_eebc50_Self {
    u64 _0[0x4d];
    Unk_eebc50_Self_268* field_268;
};
PKMN_OFFSET_ASSERT(Unk_eebc50_Self, field_268, 0x268);
struct Unk_eebc50_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eebc50_Local50_18, field_48, 0x48);
struct Unk_efa9a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_efa9a0_Self_60;
struct Unk_efa9a0_Self_68;
struct Unk_efa9a0_Self_78;
struct Unk_23f6218;
struct Unk_efa9a0_Self {
    u64 _0[0xc];
    Unk_efa9a0_Self_60* field_60;
    Unk_efa9a0_Self_68* field_68;
    u8 _70[0x8];
    Unk_efa9a0_Self_78* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self, field_88, 0x88);
struct Unk_efa9a0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x60];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self_60_60, field_68, 0x68);
struct Unk_efa9a0_Local38__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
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
};
struct Unk_efa9a0_Self_68 {
    u64 _0[0xc];
    Unk_efa9a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self_68, field_60, 0x60);
struct Unk_efa9a0_Self_78 {
    u64 _0[0xbb];
    u32 field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self_78, field_5d8, 0x5d8);
struct Unk_efa9a0_Self_60 {
    u64 _0[0xc];
    Unk_efa9a0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efa9a0_Self_60, field_60, 0x60);
struct Unk_efa9a0_Local38__0_60;
struct Unk_efa9a0_Local38__0 {
    u64 _0[0xc];
    Unk_efa9a0_Local38__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efa9a0_Local38__0, field_60, 0x60);
struct Unk_efa9a0_S0 {
    u64 _0[0xc];
    u32* field_60;
    u8 _68[0x1a0];
    u8 field_208[0x18];
    u8 field_220[0x40];
    void* field_260;
};
PKMN_OFFSET_ASSERT(Unk_efa9a0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_efa9a0_S0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_efa9a0_S0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_efa9a0_S0, field_260, 0x260);
struct Unk_efa9a0_Local38__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_efa9a0_Local38__0_60, field_48, 0x48);
struct Unk_23f8f98 {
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
bool Unk_691f10(void*, u32);
Unk_60f390_Result* Unk_60f390(void*, u64, void*);
void Unk_5f7320(u64, u64);
u32* Unk_5f7110_call(void*);
void Unk_5f7120_call(u64);
void Unk_609420(void*);
extern void* Unk_24ba320;
extern s32 Unk_2777120;
extern u64 Unk_24ba120;
extern Unk_24ba728_Data_0* Unk_24ba728;
void Unk_ef4590(void*);
void Unk_ef3e10(void*, u32);
void Unk_ef38a0(void*, u32);
void Unk_ef4580_call(const Unk_ef4580*);
u32 Unk_efae60(void*);
Unk_239a418_Ref<Unk_efa9a0_Local38__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_ef40c0(void*, u32);
bool Unk_eb8e80(u64);
bool Unk_ef3f20(void*, u32);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
void Unk_ef3df0_call(Unk_ef3df0*);
void Unk_ef3dd0_call(Unk_ef3dd0*);
void Unk_ef3c90(void*);

// 0x7100eebc50
void Unk_eebc50(void* a0) {
    Unk_eebc50_Self* self = static_cast<Unk_eebc50_Self*>(a0);
    if (!Unk_691f10(Unk_24ba320, 0x20)) {
        return;
    }
    void* p0 = self->field_268->field_e0;
    Unk_eebc50_Local50 l1;
    Unk_5cfad0_Literal l0;
    l0.field_0 = 0xee0b7d02a0c79f5c;
    l0.field_8 = "blendRenderConstant";
    l0.field_10 = 0x13;
    new (&l1) Unk_eebc50_Local50((&l0)->Unk_5cfad0());
    Unk_60f390_Result* r0 = Unk_60f390(p0, 0, &l1);
    u32* p1;
    void* p2;
    if (r0 != nullptr) {
        s32 v0 = Unk_2777120;
        r0->field_138 = v0;
        Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(r0));
        u32* r1 = Unk_5f7110_call(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v0) + 0x58);
        p1 = r1;
        p2 = reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x70>*>(r0) + v0) + 0x58;
    } else {
        p1 = nullptr;
        p2 = nullptr;
    }
    Unk_eebc50_Local50_18* p3 = l1.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_eebc50_Local50_18_48*>(&p3->field_48)->vf3();
        l1.field_18 = nullptr;
    }
    if (p1 != nullptr) {
        *p1 = Unk_24ba728->field_85c4;
    }
    if (p2 != nullptr) {
        Unk_5f7120_call(reinterpret_cast<u64>(p2));
    }
    Unk_609420(self);
}

// 0x7100efa9a0
bool Unk_efa9a0(void* a0) {
    Unk_efa9a0_Self* self = static_cast<Unk_efa9a0_Self*>(a0);
    Unk_efa9a0_Self_68* p0 = self->field_68;
    Unk_efa9a0_S0* p2;
    if (p0 != nullptr) {
        Unk_efa9a0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_23f8f98::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_efa9a0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_efa9a0_Self_78* p3 = self->field_78;
    bool v0;
    if (p3->field_5d8 != 3) {
        v0 = false;
    } else {
        u32 v1 = self->field_88;
        u64 l1;
        u32 v2;
        Unk_efa9a0_Local38__0_60* p9;
        switch (v1) {
            case 0: {
                Unk_ef4590(p3);
                Unk_ef3e10(self->field_78, 5);
                Unk_ef38a0(self->field_78, 0);
                Unk_ef4580_call(reinterpret_cast<const Unk_ef4580*>(self->field_78));
                u32 r0 = Unk_efae60(self);
                Unk_efa9a0_Self_60_60* p4 = self->field_60->field_60;
                Unk_239a418_Type* r1 = p4->vf0();
                Unk_239a418_Type* p5 = Unk_23f41d0::Unk_GetType();
                Unk_239a418_Type* p6 = r1;
                for (;;) {
                    if (p6 == p5) {
                        break;
                    }
                    Unk_239a418_Type* p7 = p6->field_0;
                    p6 = p7;
                }
                Unk_efa9a0_Local38__0_60* p8;
                {
                    Unk_239a418_Ref<Unk_efa9a0_Local38__0> l0 = Unk_e7eb10(p4->field_68, 0);
                    p8 = l0.m_ptr->field_60;
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_efa9a0_Local38__0_60_48*>(&p8->field_48)->vf2();
                    }
                }
                if (r0 != 2) {
                    if (r0 == 0) {
                        l1 = 0xde34e17dace0c224;
                        Unk_67d450(reinterpret_cast<Unk_239a418*>(p8), &l1,
                                   static_cast<Unk_239a418*>(p2->field_260));
                    } else {
                        if (r0 == 1) {
                            l1 = 0xde34e47dace0c73d;
                            Unk_67d450(reinterpret_cast<Unk_239a418*>(p8), &l1,
                                       static_cast<Unk_239a418*>(p2->field_260));
                        }
                    }
                } else {
                    l1 = 0xde34e37dace0c58a;
                    Unk_67d450(reinterpret_cast<Unk_239a418*>(p8), &l1,
                               static_cast<Unk_239a418*>(p2->field_260));
                }
                self->field_80->vf17(p2->field_208, p2->field_220);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
                Unk_ef40c0(self->field_78, 0);
                v2 = 1;
                p9 = p8;
                self->field_88 = v2;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_efa9a0_Local38__0_60_48*>(&p9->field_48)->vf3();
                    v0 = false;
                    break;
                }
                v0 = false;
                break;
            }
            case 1: {
                bool r2 = Unk_eb8e80(reinterpret_cast<u64>(self->field_80));
                if (r2 && Unk_ef3f20(self->field_78, 5)) {
                    Unk_efa9a0_Self_60_60* p10 = self->field_60->field_60;
                    Unk_239a418_Type* r3 = p10->vf0();
                    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
                    Unk_239a418_Type* p12 = r3;
                    for (;;) {
                        if (p12 == p11) {
                            break;
                        }
                        Unk_239a418_Type* p13 = p12->field_0;
                        p12 = p13;
                    }
                    Unk_efa9a0_Local38__0_60* p14;
                    {
                        Unk_239a418_Ref<Unk_efa9a0_Local38__0> l2 = Unk_e7eb10(p10->field_68, 0);
                        p14 = l2.m_ptr->field_60;
                        if (p14 != nullptr) {
                            reinterpret_cast<Unk_efa9a0_Local38__0_60_48*>(&p14->field_48)->vf2();
                        }
                    }
                    if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80)) != 0) {
                        l1 = 0xde34e07dace0c071;
                        Unk_67d450(reinterpret_cast<Unk_239a418*>(p14), &l1,
                                   static_cast<Unk_239a418*>(p2->field_260));
                        self->field_80->Unk_eb8930(
                            *reinterpret_cast<Unk_eb8930_Params*>(p2->field_208));
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
                        v2 = 3;
                        p9 = p14;
                    } else {
                        u32 v3 = *p2->field_60;
                        if (v3 == 0) {
                            l1 = 0xde34de7dace0bd0b;
                            Unk_67d450(reinterpret_cast<Unk_239a418*>(p14), &l1,
                                       static_cast<Unk_239a418*>(p2->field_260));
                        } else {
                            if (v3 == 1) {
                                l1 = 0xde34dd7dace0bb58;
                                Unk_67d450(reinterpret_cast<Unk_239a418*>(p14), &l1,
                                           static_cast<Unk_239a418*>(p2->field_260));
                            }
                        }
                        self->field_80->Unk_eb8930(
                            *reinterpret_cast<Unk_eb8930_Params*>(p2->field_208));
                        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
                        v2 = 2;
                        p9 = p14;
                    }
                    self->field_88 = v2;
                    if (p9 != nullptr) {
                        reinterpret_cast<Unk_efa9a0_Local38__0_60_48*>(&p9->field_48)->vf3();
                        v0 = false;
                        break;
                    }
                    v0 = false;
                    break;
                }
                v0 = false;
                break;
            }
            case 2: {
                if (Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
                    Unk_ef3e10(self->field_78, 6);
                    Unk_ef3df0_call(reinterpret_cast<Unk_ef3df0*>(self->field_78));
                    self->field_88 = 0;
                    v0 = true;
                    break;
                }
                v0 = false;
                break;
            }
            case 3: {
                if (Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
                    Unk_ef3e10(self->field_78, 6);
                    self->field_88 = 4;
                    v0 = false;
                    break;
                }
                v0 = false;
                break;
            }
            case 4: {
                if (Unk_ef3f20(p3, 6)) {
                    Unk_ef3dd0_call(reinterpret_cast<Unk_ef3dd0*>(self->field_78));
                    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
                    Unk_ef40c0(self->field_78, 1);
                    Unk_ef38a0(self->field_78, 1);
                    Unk_ef3c90(self->field_78);
                    self->field_88 = 0;
                    v0 = false;
                    break;
                }
                v0 = false;
                break;
            }
            default: {
                v0 = false;
                break;
            }
        }
    }
    return v0;
}

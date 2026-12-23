// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_2444f50;
struct Unk_762d70;
struct Unk_7847d0;
struct Unk_93c570_Find;
struct Unk_e807f0;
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_12bd120_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bd120_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bd120_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bd120_Self_5d0_8 {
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
    virtual void* vf10(u32);
};
struct Unk_12bd120_Self_740 {
    u8 _0[0x141];
    bool field_141;
};
PKMN_OFFSET_ASSERT(Unk_12bd120_Self_740, field_141, 0x141);
struct Unk_12bd120_Self_60;
struct Unk_12bd120_Self_2b0;
struct Unk_12bd120_Self_5d0;
struct Unk_12bd120_Self {
    u64 _0[0xc];
    Unk_12bd120_Self_60* field_60;
    u8 _68[0x248];
    Unk_12bd120_Self_2b0* field_2b0;
    u8 _2b8[0x318];
    Unk_12bd120_Self_5d0* field_5d0;
    u8 _5d8[0x30];
    void* field_608;
    u8 _610[0x130];
    Unk_12bd120_Self_740* field_740;
};
PKMN_OFFSET_ASSERT(Unk_12bd120_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12bd120_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12bd120_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12bd120_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_12bd120_Self, field_740, 0x740);
struct Unk_12bd120_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12bd120_Self_60, field_b0, 0xb0);
struct Unk_12bd120_Local48__0_60;
struct Unk_12bd120_Local48__0 {
    u64 _0[0xc];
    Unk_12bd120_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12bd120_Local48__0, field_60, 0x60);
struct Unk_239a418;
struct Unk_12bd120_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12bd120_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12bd120_Self_2b0, field_2e8, 0x2e8);
struct Unk_12bd120_Self_5d0 {
    u32 field_0;
    u8 _4[0x4];
    Unk_12bd120_Self_5d0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12bd120_Self_5d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12bd120_Self_5d0, field_8, 0x8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_12bd120_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bd120_Local48__0_60, field_48, 0x48);
struct Unk_12be7b0_Self_0_5e0_ca8;
struct Unk_12be7b0_Self_0_5d8 {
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
    virtual Unk_12be7b0_Self_0_5e0_ca8* vf10(u32);
};
struct Unk_12be7b0_Self_0_5e0_ca8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12be7b0_Self_0_5e0 {
    u64 _0[0x192];
    u8 field_c90[0x8];
    u8 field_c98[0x10];
    Unk_12be7b0_Self_0_5e0_ca8* field_ca8;
    u8 _cb0[0x28];
    u8 field_cd8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_c90, 0xc90);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_c98, 0xc98);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0, field_cd8, 0xcd8);
struct Unk_12be7b0_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x320];
    Unk_12be7b0_Self_0_5d8* field_5d8;
    Unk_12be7b0_Self_0_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0, field_5e0, 0x5e0);
struct Unk_12be7b0_Arg1 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Arg1, field_4, 0x4);
struct Unk_12be7b0_Self_0_5e0_ca8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12be7b0_Self_0_5e0_ca8, field_48, 0x48);
struct Unk_242c820_Data {
    u64 _0[0x6];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242c820_Data, field_30, 0x30);
struct Unk_12c00e0_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c00e0_Local48 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12c00e0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12c00e0_Local48, field_8, 0x8);
struct Unk_12c00e0_Self_4c0;
struct Unk_12c00e0_Self_5d0;
struct Unk_12c00e0_Self {
    u64 _0[0x98];
    Unk_12c00e0_Self_4c0* field_4c0;
    u8 _4c8[0x108];
    Unk_12c00e0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_12c00e0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12c00e0_Self, field_5d0, 0x5d0);
struct Unk_12c00e0_Self_4c0_58;
struct Unk_12c00e0_Self_4c0 {
    u64 _0[0xb];
    Unk_12c00e0_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_12c00e0_Self_4c0, field_58, 0x58);
struct Unk_12c00e0_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x18];
};
PKMN_OFFSET_ASSERT(Unk_12c00e0_S0, field_8, 0x8);
struct Unk_12c00e0_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c00e0_Self_4c0_58, field_48, 0x48);
struct Unk_12c00e0_Self_5d0 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_12c00e0_Self_5d0, field_10, 0x10);
struct Unk_12c5d80_Self_68_60 {
    virtual void* vf0();
};
struct Unk_12c5d80_Local110 {
    u64 field_0;
    u64 field_8;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    float32x4_t field_40;
    float32x4_t field_50;
    float32x4_t field_60;
    u64 field_70;
    u64 field_78;
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    u64 field_b0;
    u32 field_b8;
    u8 field_bc;
    u8 _bd[0x3];
    float32x4_t field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Local110, field_d0, 0xd0);
struct Unk_12c5d80_S0 {
    u64 _0[0xf];
    struct {
        u8 field_78[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_12c5d80_S0, field_78, 0x78);
struct Unk_12c5d80_Self_68;
struct Unk_12c5d80_Self_88;
struct Unk_12c5d80_Self {
    u64 _0[0xd];
    Unk_12c5d80_Self_68* field_68;
    u8 _70[0x18];
    Unk_12c5d80_Self_88* field_88;
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12c5d80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Self, field_90, 0x90);
struct Unk_12c5d80_Self_68 {
    u64 _0[0xc];
    Unk_12c5d80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c5d80_Self_68, field_60, 0x60);
struct Unk_12c5d80_Self_88 {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    void* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_12c5d80_Self_88, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_12c5d80_Self_88, field_5e0, 0x5e0);
struct Unk_242c9a0 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_239a418_Ref<Unk_12bd120_Local48__0> Unk_e7eb10(u64, u32);
void Unk_14ea9a0(Unk_2444f50*, u32);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_12b7e10(void*, void*, void*);
void Unk_12b8440(void*);
void Unk_e83c60(u64, void*);
void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern Unk_242c820_Data Unk_242c820;
struct Unk_12c01f0_Self;
void Unk_12c01f0(Unk_12c01f0_Self*);
void Unk_93c570(Unk_239a418*, Unk_93c570_Find*, bool);
void Unk_14e39e0(void*, u64, u32);
extern u8 Unk_1f30d80 __attribute__((visibility("hidden")));
float32x4_t Unk_12bd7c0(void*);
void Unk_eb6a00(void*, void*);
void Unk_e82ef0(void*, bool);
void Unk_eb6ba0(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71012bd120
void Unk_12bd120(void* a0) {
    Unk_12bd120_Self* self = static_cast<Unk_12bd120_Self*>(a0);
    u64 l1;
    Unk_12bd120_Local48__0_60* p0;
    Unk_12bd120_Self_2b0* p1;
    Unk_239a418* p2;
    Unk_12bd120_Self_5d0* p3;
    Unk_12bd120_Self_5d0_8* p4;
    Unk_12bd120_Self_740* p5;
    u32 v0;
    u32 v1;
    bool v2;
    Unk_12bd120_Self_5d0* p6;
    u32 v3;
    u32 v4;
    if (self->field_608 == nullptr) {
        return;
    }
    {
        Unk_239a418_Ref<Unk_12bd120_Local48__0> l0 = Unk_e7eb10(self->field_60->field_b0, 1);
        p0 = l0.m_ptr->field_60;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_12bd120_Local48__0_60_48*>(&p0->field_48)->vf2();
        }
    }
    p1 = self->field_2b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12bd120_Self_2b0_48*>(&p1->field_48)->vf2();
    }
    p2 = p1->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12bd120_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    reinterpret_cast<Unk_12bd120_Self_2b0_48*>(&p1->field_48)->vf3();
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 3);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_608), 4);
    p3 = self->field_5d0;
    if (p3->field_0 == 0) {
        p4 = p3->field_8;
        p5 = self->field_740;
        if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p4)) != 0) {
            v0 = 0;
            for (;;) {
                if (Unk_762d70_call(static_cast<const Unk_762d70*>(p3->field_8->vf10(v0))) != 0) {
                    break;
                }
                v1 = v0 + 1;
                if (v1 >= Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p3->field_8))) {
                    v2 = true;
                    goto label0;
                }
                v0 = v1;
            }
            v2 = false;
        } else {
            v2 = true;
        }
    label0:;
        p5->field_141 = v2;
        p6 = self->field_5d0;
        if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p6->field_8)) != 0) {
            v3 = 0;
            for (;;) {
                if (Unk_762d70_call(static_cast<const Unk_762d70*>(p6->field_8->vf10(v3))) != 0) {
                    break;
                }
                v4 = v3 + 1;
                if (v4 >= Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p6->field_8))) {
                    goto label1;
                }
                v3 = v4;
            }
            l1 = 0xe265a9b2db9812a9;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l1, p2);
            Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_608), 2, 2,
                        Unk_239a418_Ref<Unk_239a418>(p2));
        }
    label1:;
        if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(self->field_5d0->field_8)) >=
            2) {
            l1 = 0xe265a8b2db9810f6;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l1, p2);
            Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_608), 1, 3,
                        Unk_239a418_Ref<Unk_239a418>(p2));
        }
    }
    l1 = 0xe265a6b2db980d90;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l1, p2);
    Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_608), 3, 0, Unk_239a418_Ref<Unk_239a418>(p2));
    l1 = 0xe265a7b2db980f43;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), &l1, p2);
    Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_608), 0, 1, Unk_239a418_Ref<Unk_239a418>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12bd120_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12bd120_Local48__0_60_48*>(&p0->field_48)->vf3();
}

// 0x71012be7b0
void Unk_12be7b0(void* a0, void* a1) {
    Unk_12be7b0_Self_0** self = static_cast<Unk_12be7b0_Self_0**>(a0);
    Unk_12be7b0_Arg1* p1_ = static_cast<Unk_12be7b0_Arg1*>(a1);
    Unk_12be7b0_Self_0* p0 = *self;
    Unk_12be7b0_Self_0_5d8* p1 = p0->field_5d8;
    u32 v0 = p1_->field_4;
    Unk_12be7b0_Self_0_5e0* p2 = p0->field_5e0;
    void* p3 = p2->field_c90;
    Unk_12be7b0_Self_0_5e0_ca8* r0 = p1->vf10(v0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf2();
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf2();
    }
    Unk_12be7b0_Self_0_5e0_ca8* p4 = p2->field_ca8;
    void* p5 = p2->field_c98;
    p2->field_ca8 = r0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&p4->field_48)->vf3();
    }
    Unk_12b7e10(p3, p5, p2->field_cd8);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_12be7b0_Self_0_5e0_ca8_48*>(&r0->field_48)->vf3();
    }
    Unk_12b8440(p0->field_5e0->field_c90);
    Unk_e83c60(reinterpret_cast<u64>(p0->field_100),
               Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0),
                           *reinterpret_cast<u64*>(Unk_242c820.field_30)));
}

// 0x71012c00e0
void Unk_12c00e0(void* a0, u32 a1) {
    Unk_12c00e0_Self* self = static_cast<Unk_12c00e0_Self*>(a0);
    if (a1 == static_cast<u32>(-1)) {
        return;
    }
    Unk_12c01f0(reinterpret_cast<Unk_12c01f0_Self*>(self));
    u32 v0 = a1 < 7 ? a1 : 7;
    Unk_12c00e0_Self_4c0* p0 = self->field_4c0;
    void* p4;
    if (p0 != nullptr) {
        Unk_12c00e0_Self_4c0_58* p1 = p0->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12c00e0_Self_4c0_58_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_12c00e0_Self_4c0_58_48*>(&p1->field_48)->vf3();
            Unk_12c00e0_Self_4c0_58* p2 = self->field_4c0->field_58;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_12c00e0_Self_4c0_58_48*>(&p2->field_48)->vf2();
            }
            void* l1;
            Unk_12c00e0_Local48 l0;
            l0.field_0 = &l1;
            l0.field_8 = 0x18cd1891cbc1757a;
            l1 = nullptr;
            Unk_93c570(reinterpret_cast<Unk_239a418*>(p2), reinterpret_cast<Unk_93c570_Find*>(&l0),
                       false);
            void* p3 = l1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_12c00e0_Self_4c0_58_48*>(&p2->field_48)->vf3();
                p4 = p3;
            } else {
                p4 = p3;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_14e39e0(
        p4, reinterpret_cast<Unk_12c00e0_S0*>(&Unk_1f30d80)[self->field_5d0->field_10].field_8, v0);
}

// 0x71012c5d80
void Unk_12c5d80(void* a0) {
    Unk_12c5d80_Self* self = static_cast<Unk_12c5d80_Self*>(a0);
    Unk_12c5d80_Self_68* p0 = self->field_68;
    Unk_12c5d80_S0* p2;
    if (p0 != nullptr) {
        Unk_12c5d80_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_242c9a0::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_12c5d80_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_12c5d80_Local110 l0;
    l0.field_bc = 1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0xbe) = 0xffff;
    l0.field_b0 = 0x8abaf272a347e952;
    l0.field_b8 = 4;
    *reinterpret_cast<Unk_Block<0x38>*>(&l0.field_70) =
        *reinterpret_cast<Unk_Block<0x38>*>(p2->field_78);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0xa8) = 5;
    float32x4_t r2 = Unk_12bd7c0(self->field_90);
    u64 v0 = l0.field_78;
    l0.field_d0 = r2;
    Unk_12c5d80_Self_88* p3 = self->field_88;
    l0.field_8 = v0;
    l0.field_0 = l0.field_70;
    reinterpret_cast<Unk_Vector&>(l0.field_20) = reinterpret_cast<Unk_Vector&>(l0.field_90);
    reinterpret_cast<Unk_Vector&>(l0.field_10) = reinterpret_cast<Unk_Vector&>(l0.field_80);
    reinterpret_cast<Unk_Vector&>(l0.field_40) = reinterpret_cast<Unk_Vector&>(
        *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&l0) + 0xb0));
    reinterpret_cast<Unk_Vector&>(l0.field_30) = reinterpret_cast<Unk_Vector&>(l0.field_a0);
    reinterpret_cast<Unk_Vector&>(l0.field_60) = reinterpret_cast<Unk_Vector&>(l0.field_d0);
    reinterpret_cast<Unk_Vector&>(l0.field_50) = reinterpret_cast<Unk_Vector&>(l0.field_c0);
    Unk_eb6a00(p3->field_5e0, &l0);
    Unk_e82ef0(p3->field_100, true);
    Unk_eb6ba0(p3->field_5e0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23f4760;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_f7cde0_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    u8 field_5e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f7cde0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f7cde0_Self, field_5e0, 0x5e0);
struct Unk_f7d680_Self_60_60_4f8;
struct Unk_f7d680_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f7d680_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Self_60_60, field_4f8, 0x4f8);
struct Unk_f7d680_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7d680_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7d680_Local38_0;
struct Unk_f7d680_Local38 {
    Unk_f7d680_Local38() {}
    Unk_f7d680_Local38(const Unk_f7d680_Local38&);
    Unk_f7d680_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Local38, field_0, 0x0);
struct Unk_f7d680_Self_290_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7d680_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7d680_Self_290_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_f7d680_Self_290_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f7d680_Self_60 {
    u64 _0[0xc];
    Unk_f7d680_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Self_60, field_60, 0x60);
struct Unk_f7d680_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f7d680_Local38_0_60;
struct Unk_f7d680_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f7d680_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f7d680_Local38_0, field_60, 0x60);
struct Unk_f7d680_Local40_0;
struct Unk_f7d680_Self_290_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f7d680_Local40_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Self_290_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f7d680_Self_290_2b0, field_2e8, 0x2e8);
struct Unk_f7d680_Self {
    u64 _0[0xc];
    Unk_f7d680_Self_60* field_60;
    u8 _68[0x228];
    Unk_23f6118* field_290;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f7d680_Self, field_290, 0x290);
struct Unk_f7d680_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Local38_0_60, field_48, 0x48);
struct Unk_f7d680_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7d680_Local40_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_f80320_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f80320_Self_8, field_54, 0x54);
struct Unk_f80320_Self_0 {
    u64 _0[0x55];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    u8 _2b0[0x8];
    u32 field_2b8;
    u8 field_2bc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f80320_Self_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f80320_Self_0, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f80320_Self_0, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_f80320_Self_0, field_2bc, 0x2bc);
struct Unk_f80320_Self {
    Unk_f80320_Self_0* field_0;
    Unk_f80320_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f80320_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f80320_Self, field_8, 0x8);
struct Unk_f80430_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f80430_Self_8, field_54, 0x54);
struct Unk_f80430_Self_0 {
    u64 _0[0x55];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    u8 _2b0[0x8];
    u32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_f80430_Self_0, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f80430_Self_0, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f80430_Self_0, field_2b8, 0x2b8);
struct Unk_f80430_Self {
    Unk_f80430_Self_0* field_0;
    Unk_f80430_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f80430_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f80430_Self, field_8, 0x8);
struct Unk_f80800_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_f80800_Self_8, field_54, 0x54);
struct Unk_f80800_Self_0;
struct Unk_f80800_Self {
    Unk_f80800_Self_0* field_0;
    Unk_f80800_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f80800_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f80800_Self, field_8, 0x8);
struct Unk_f80800_Self_0 {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f80800_Self_0, field_b0, 0xb0);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
Unk_f7d680_Local38 Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern "C" unsigned long strlen(const char*);
void Unk_f6cd80(void*);

// 0x7100f7cde0
void Unk_f7cde0(u64 a0, f32 a1) {
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_f7cde0_Self*>(a0)->field_100),
               *reinterpret_cast<u64*>(reinterpret_cast<Unk_f7cde0_Self*>(a0)->field_5e0),
               1e+02f - (1e+02f < (0.0f > a1 ? 0.0f : a1) ? 1e+02f : (0.0f > a1 ? 0.0f : a1)));
}

// 0x7100f7d680
void Unk_f7d680(void* a0) {
    Unk_f7d680_Self* self = static_cast<Unk_f7d680_Self*>(a0);
    Unk_f7d680_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_f7d680_Local38 l0 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
    Unk_f7d680_Local38_0_60* p4 = l0.field_0->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f7d680_Local38_0_60_48*>(&p4->field_48)->vf2();
    }
    Unk_f7d680_Local38_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f7d680_Local38_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_f7d680_Self_290_2b0* p6 = self->field_290->field_2b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f7d680_Self_290_2b0_48*>(&p6->field_48)->vf2();
    }
    Unk_f7d680_Local40_0* p7 = p6->field_2e8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f7d680_Local40_0_48*>(&p7->field_48)->vf2();
    }
    reinterpret_cast<Unk_f7d680_Self_290_2b0_48*>(&p6->field_48)->vf3();
    Unk_eb75e0(reinterpret_cast<u64>(self->field_290));
    l0.field_0 = reinterpret_cast<Unk_f7d680_Local38_0*>(0x6a1a8ec0e36659a0);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p7));
    Unk_23f6118* p8 = self->field_290;
    Unk_f7d680_Local40_0* l1;
    l1 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f7d680_Local40_0_48*>(&p7->field_48)->vf2();
    }
    p8->Unk_eb7570(0, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_f7d680_Local40_0* p9 = l1;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f7d680_Local40_0_48*>(&p9->field_48)->vf3();
        l1 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_f7d680_Local38_0*>(0x6a1723c0e3636df8);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p7));
    Unk_23f6118* p10 = self->field_290;
    Unk_f7d680_Local40_0* l2;
    l2 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f7d680_Local40_0_48*>(&p7->field_48)->vf2();
    }
    p10->Unk_eb7570(1, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_f7d680_Local40_0* p11 = l2;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_f7d680_Local40_0_48*>(&p11->field_48)->vf3();
        l2 = nullptr;
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f7d680_Local40_0_48*>(&p7->field_48)->vf3();
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f7d680_Local38_0_60_48*>(&p4->field_48)->vf3();
}

// 0x7100f80320
void Unk_f80320(void* a0, void* a1) {
    Unk_f80320_Self* self = static_cast<Unk_f80320_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_f80320_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    void* p1 = *p1_;
    Unk_f80320_Self_0* p2 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p2->field_2b8 = 0;
    memcpy(p2->field_2bc, static_cast<const void*>(p1), strlen(static_cast<const char*>(p1)));
    p2->field_2ac = 9;
    p2->field_2a8 = 1;
}

// 0x7100f80430
void Unk_f80430(void* a0, void* a1) {
    Unk_f80430_Self* self = static_cast<Unk_f80430_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_f80430_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_f80430_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_2b8 = v0;
    p1->field_2ac = 9;
    p1->field_2a8 = 1;
}

// 0x7100f80800
void Unk_f80800(void* a0) {
    Unk_f80800_Self* self = static_cast<Unk_f80800_Self*>(a0);
    Unk_f80800_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_f80800_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_f6cd80(p1->field_b0);
}

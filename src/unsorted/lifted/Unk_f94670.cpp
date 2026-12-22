// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_f94670_Self_60_60_4f8;
struct Unk_f94670_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f94670_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Self_60_60, field_4f8, 0x4f8);
struct Unk_f94670_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94670_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94670_Local38_0;
struct Unk_f94670_Local38 {
    Unk_f94670_Local38() {}
    Unk_f94670_Local38(const Unk_f94670_Local38&);
    Unk_f94670_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Local38, field_0, 0x0);
struct Unk_f94670_Self_120_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94670_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f94670_Self_120_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_f94670_Self_120_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f94670_Self_60 {
    u64 _0[0xc];
    Unk_f94670_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Self_60, field_60, 0x60);
struct Unk_f94670_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f94670_Local38_0_60;
struct Unk_f94670_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_f94670_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f94670_Local38_0, field_60, 0x60);
struct Unk_f94670_Local40_0;
struct Unk_f94670_Self_120_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f94670_Local40_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Self_120_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f94670_Self_120_2b0, field_2e8, 0x2e8);
struct Unk_f94670_Self {
    u64 _0[0xc];
    Unk_f94670_Self_60* field_60;
    u8 _68[0xb8];
    Unk_23f6118* field_120;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f94670_Self, field_120, 0x120);
struct Unk_f94670_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Local38_0_60, field_48, 0x48);
struct Unk_f94670_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f94670_Local40_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_f94670_Local38 Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// 0x7100f94670
void Unk_f94670(void* a0) {
    Unk_f94670_Self* self = static_cast<Unk_f94670_Self*>(a0);
    Unk_f94670_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_f94670_Local38 l0 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
    Unk_f94670_Local38_0_60* p4 = l0.field_0->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_f94670_Local38_0_60_48*>(&p4->field_48)->vf2();
    }
    Unk_f94670_Local38_0* p5 = l0.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f94670_Local38_0_48*>(&p5->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_f94670_Self_120_2b0* p6 = self->field_120->field_2b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f94670_Self_120_2b0_48*>(&p6->field_48)->vf2();
    }
    Unk_f94670_Local40_0* p7 = p6->field_2e8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f94670_Local40_0_48*>(&p7->field_48)->vf2();
    }
    reinterpret_cast<Unk_f94670_Self_120_2b0_48*>(&p6->field_48)->vf3();
    Unk_eb75e0(reinterpret_cast<u64>(self->field_120));
    l0.field_0 = reinterpret_cast<Unk_f94670_Local38_0*>(0x6a1a8ec0e36659a0);
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l0),
               reinterpret_cast<Unk_239a418*>(p7));
    Unk_23f6118* p8 = self->field_120;
    Unk_f94670_Local40_0* l1;
    l1 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f94670_Local40_0_48*>(&p7->field_48)->vf2();
    }
    p8->Unk_eb7570(0, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_f94670_Local40_0* p9 = l1;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_f94670_Local40_0_48*>(&p9->field_48)->vf3();
        l1 = nullptr;
    }
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f94670_Local40_0_48*>(&p7->field_48)->vf3();
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_f94670_Local38_0_60_48*>(&p4->field_48)->vf3();
}

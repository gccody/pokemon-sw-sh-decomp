// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_a7bb80_Views;
struct Unk_f57880_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f57880_Self_60_60, field_4f8, 0x4f8);
struct Unk_f57880_Local40_18;
struct Unk_f57880_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_f57880_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f57880_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f57880_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f57880_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f57880_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_f57880_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f57880_Local48_0;
struct Unk_f57880_Local48 {
    Unk_f57880_Local48() {}
    Unk_f57880_Local48(const Unk_f57880_Local48&);
    Unk_f57880_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f57880_Local48, field_0, 0x0);
struct Unk_f57880_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f57880_Self_60 {
    u64 _0[0xc];
    Unk_f57880_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f57880_Self_60, field_60, 0x60);
struct Unk_f57880_Self {
    u64 _0[0xc];
    Unk_f57880_Self_60* field_60;
    u8 _68[0x10];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f57880_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f57880_Self, field_78, 0x78);
struct Unk_f57880_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f57880_Local40_18, field_48, 0x48);
struct Unk_f57880_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f57880_Local48_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_eb75e0(u64);
Unk_f57880_Local48 Unk_f43ab0(void*, u32);

// 0x7100f57880
u64 Unk_f57880(void* a0) {
    Unk_f57880_Self* self = static_cast<Unk_f57880_Self*>(a0);
    Unk_f57880_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_f57880_Local40 l0;
    l0.field_0 = 0x1e0b16eaeac74211;
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r1 = p4->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f57880_Local40_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f57880_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_eb75e0(reinterpret_cast<u64>(r1));
    Unk_f57880_Local48 l1 = Unk_f43ab0(self->field_78, 0);
    r1->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_f57880_Local48_0* p6 = l1.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f57880_Local48_0_48*>(&p6->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_f57880_Local48 l2 = Unk_f43ab0(self->field_78, 3);
    r1->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_f57880_Local48_0* p7 = l2.field_0;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_f57880_Local48_0_48*>(&p7->field_48)->vf3();
    l2.field_0 = nullptr;
    return r2;
}

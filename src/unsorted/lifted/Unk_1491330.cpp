// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1491330_Self_70;
struct Unk_1491330_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1491330_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1491330_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1491330_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1491330_Self_60;
struct Unk_2441dc0;
struct Unk_2441a00;
struct Unk_1491330_Self {
    u64 _0[0xc];
    Unk_1491330_Self_60* field_60;
    u8 _68[0x8];
    Unk_1491330_Self_70* field_70;
    Unk_2441dc0* field_78;
    Unk_2441a00* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1491330_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1491330_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1491330_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1491330_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1491330_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1491330_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2441dc0;
struct Unk_1491330_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2441a00;
struct Unk_1491330_Self_60 {
    u64 _0[0xc];
    Unk_1491330_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1491330_Self_60, field_60, 0x60);
struct Unk_1491330_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1491330_Self_70, field_48, 0x48);
struct Unk_1491330_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1491330_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_14a1b30(void*);

// 0x7101491330
void Unk_1491330(void* a0) {
    Unk_1491330_Self* self = static_cast<Unk_1491330_Self*>(a0);
    Unk_d0c0_String l0("State_BuyToOption");
    Unk_1491330_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1491330_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1491330_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1491330_Self_70*>(0x4ec050de42b986c8);
    l0.field_8 = reinterpret_cast<u64>("ViewYesNo");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_2441dc0* r1 = p5->Unk_a7bb80<Unk_2441dc0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1491330_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1491330_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r1), 3);
    Unk_1491330_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r2;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1491330_Self_70*>(0x29498278a153ee31);
    l0.field_8 = reinterpret_cast<u64>("ViewOption");
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_2441a00* r3 = p11->Unk_a7bb80<Unk_2441a00>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1491330_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1491330_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_14a1b30(r3);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_1491750_Self_70;
struct Unk_1491750_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1491750_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1491750_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1491750_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1491750_Self_60;
struct Unk_2441dc0;
struct Unk_2441a00;
struct Unk_1491750_Self {
    u64 _0[0xc];
    Unk_1491750_Self_60* field_60;
    u8 _68[0x8];
    Unk_1491750_Self_70* field_70;
    Unk_2441dc0* field_78;
    Unk_2441a00* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1491750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1491750_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1491750_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1491750_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1491750_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1491750_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2441a00 {
    u8 _0[0x689];
    u8 field_689;
    u8 _68a[0x86];
    void* field_710;
};
PKMN_OFFSET_ASSERT(Unk_2441a00, field_689, 0x689);
PKMN_OFFSET_ASSERT(Unk_2441a00, field_710, 0x710);
struct Unk_1491750_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2441dc0;
struct Unk_1491750_Self_60 {
    u64 _0[0xc];
    Unk_1491750_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1491750_Self_60, field_60, 0x60);
struct Unk_1491750_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1491750_Self_70, field_48, 0x48);
struct Unk_1491750_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1491750_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_14a1b40(void*);
void Unk_14a7260(void*, u32, u32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);

// 0x7101491750
void Unk_1491750(void* a0) {
    Unk_1491750_Self* self = static_cast<Unk_1491750_Self*>(a0);
    Unk_d0c0_String l0("State_OptionToBuy");
    Unk_1491750_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1491750_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_1491750_Self_70* p1 = l0.field_0;
    self->field_70 = p1;
    Unk_1491750_Self_60* p2 = self->field_60;
    Unk_1491750_Self_60_60* p3 = p2->field_60;
    Unk_239a418_Type* r0 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r0;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_a7bb80_Views* p7 = p3->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1491750_Self_70*>(0x29498278a153ee31);
    l0.field_8 = reinterpret_cast<u64>("ViewOption");
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_2441a00* r1 = p7->Unk_a7bb80<Unk_2441a00>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1491750_Local50_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1491750_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r1;
    Unk_14a1b40(r1);
    Unk_1491750_Self_60* p9 = self->field_60;
    Unk_1491750_Self_60_60* p10 = p9->field_60;
    Unk_239a418_Type* r2 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r2;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1491750_Self_70*>(0x4ec050de42b986c8);
    l0.field_8 = reinterpret_cast<u64>("ViewYesNo");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_2441dc0* r3 = p14->Unk_a7bb80<Unk_2441dc0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1491750_Local50_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1491750_Local50_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_2441a00* p16 = self->field_80;
    self->field_78 = r3;
    u8 v0 = p16->field_689;
    void* p17 = p16->field_710;
    u8 v1 = static_cast<u8*>(p17)[static_cast<u64>(v0) * 0x18];
    Unk_14a7260(r3, 1, v1);
    Unk_2441dc0* p18 = self->field_78;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(p18), 2);
    Unk_2441dc0* p19 = self->field_78;
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p19), true, true);
}

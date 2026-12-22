// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_137b940;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_148f880_Self_70;
struct Unk_148f880_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_148f880_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_148f880_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_148f880_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_148f880_Self_60;
struct Unk_148f880_Self_68;
struct Unk_148f880_Self_78;
struct Unk_2441a00;
struct Unk_148f880_Self {
    u64 _0[0xc];
    Unk_148f880_Self_60* field_60;
    Unk_148f880_Self_68* field_68;
    Unk_148f880_Self_70* field_70;
    Unk_148f880_Self_78* field_78;
    Unk_2441a00* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_148f880_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_148f880_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_148f880_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_148f880_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_148f880_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_148f880_Self, field_88, 0x88);
struct Unk_148f880_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_148f880_Self_78* field_10;
};
PKMN_OFFSET_ASSERT(Unk_148f880_Self_68_60, field_10, 0x10);
struct Unk_148f880_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_148f880_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_148f880_Self_60_60, field_4f8, 0x4f8);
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
struct Unk_148f880_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba4e0_Data_0_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_148f880_Self_68 {
    u64 _0[0xc];
    Unk_148f880_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_148f880_Self_68, field_60, 0x60);
struct Unk_148f880_Self_60 {
    u64 _0[0xc];
    Unk_148f880_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_148f880_Self_60, field_60, 0x60);
struct Unk_148f880_S0 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_148f880_S0, field_10, 0x10);
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x41];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_148f880_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148f880_Self_70, field_48, 0x48);
struct Unk_148f880_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148f880_Self_78, field_48, 0x48);
struct Unk_148f880_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_148f880_Local50_18, field_48, 0x48);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
struct Unk_243ff30 {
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
void Unk_14bf9c0(void*, u32);
void Unk_137b940_update(Unk_137b940*, u32);
void Unk_14a0cf0(void*);
u32 Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_2440538 __attribute__((visibility("hidden")));

// 0x710148f880
u64 Unk_148f880(void* a0) {
    Unk_148f880_Self* self = static_cast<Unk_148f880_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("State_BuyPayOff");
    Unk_148f880_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_148f880_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_148f880_Self_70* p1 = l0.field_0;
    self->field_70 = p1;
    Unk_148f880_Self_68* p2 = self->field_68;
    Unk_148f880_Self_68_60* p3 = p2->field_60;
    Unk_239a418_Type* r0 = p3->vf0();
    Unk_239a418_Type* r1 = Unk_243ff30::Unk_GetType();
    Unk_239a418_Type* p4 = r0;
    for (;;) {
        if (p4 == r1) {
            break;
        }
        Unk_239a418_Type* p5 = p4->field_0;
        p4 = p5;
    }
    Unk_148f880_Self_78* p6 = p3->field_10;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_148f880_Self_78_48*>(&p6->field_48)->vf2();
    }
    Unk_148f880_Self_78* p7 = self->field_78;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_148f880_Self_78_48*>(&p7->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = p6;
    Unk_14bf9c0(p6, 8);
    Unk_148f880_Self_60* p8 = self->field_60;
    Unk_148f880_Self_60_60* p9 = p8->field_60;
    Unk_239a418_Type* r2 = p9->vf0();
    Unk_239a418_Type* p10 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p11 = r2;
    for (;;) {
        if (p11 == p10) {
            break;
        }
        Unk_239a418_Type* p12 = p11->field_0;
        p11 = p12;
    }
    Unk_a7bb80_Views* p13 = p9->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_148f880_Self_70*>(0x29498278a153ee31);
    l0.field_8 = "ViewOption";
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_2441a00* r3 = p13->Unk_a7bb80<Unk_2441a00>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148f880_Local50_18* p14 = l0.field_18;
    u64 v0;
    if (p14 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_148f880_Local50_18_48*>(&p14->field_48)->vf3();
        l0.field_18 = nullptr;
        v0 = r4;
    } else {
        v0 = 0;
    }
    self->field_80 = r3;
    u8 v1 = r3->field_689;
    void* p15 = r3->field_710;
    u32 v2 = static_cast<Unk_148f880_S0*>(p15)[v1].field_10;
    if (v2 == 0) {
        return v0;
    }
    Unk_24ba4e0_Data_0* p16 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_208* p17 = p16->field_208;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p17->field_48)->vf2();
    }
    Unk_137b940_update(reinterpret_cast<Unk_137b940*>(p17), v2);
    Unk_2441a00* p18 = self->field_80;
    Unk_14a0cf0(p18);
    if (p17 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_208_48*>(&p17->field_48)->vf3();
    }
    new (&l0) Unk_d0c0_String((&Unk_2440538)->Unk_5cfad0());
    self->field_88 = Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_148f880_Local50_18* p19 = l0.field_18;
    if (p19 == nullptr) {
        return 0;
    }
    u64 r5 = reinterpret_cast<Unk_148f880_Local50_18_48*>(&p19->field_48)->vf3();
    l0.field_18 = nullptr;
    return r5;
}

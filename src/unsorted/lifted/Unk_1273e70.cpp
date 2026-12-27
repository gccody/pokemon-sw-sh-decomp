// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1275dc0_Bound;
struct Unk_1275df0;
struct Unk_1275e10;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_a7bb80_Views;
struct Unk_1273e70_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1273e70_Self_60_60, field_4f8, 0x4f8);
struct Unk_1273e70_Local50_18;
struct Unk_1273e70_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1273e70_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1273e70_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1273e70_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1273e70_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1273e70_Local50, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2429118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2429118, field_48, 0x48);
struct Unk_1273e70_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1273e70_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1273e70_Self_60;
struct Unk_1273e70_Self_68;
struct Unk_2429218;
struct Unk_1273e70_Self {
    u64 _0[0xc];
    Unk_1273e70_Self_60* field_60;
    Unk_1273e70_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x48];
    bool field_100;
    u8 _101[0x7];
    Unk_2429118* field_108;
    Unk_2429218* field_110;
};
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1273e70_Self, field_110, 0x110);
struct Unk_2429218 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2429218, field_48, 0x48);
struct Unk_1273e70_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1273e70_Result;
struct Unk_1273e70_Self_68_60 {
    virtual Unk_1273e70_Result* vf0();
    u8 _8[0x18];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_1273e70_Self_68_60, field_20, 0x20);
struct Unk_1273e70_Self_60 {
    u64 _0[0xc];
    Unk_1273e70_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1273e70_Self_60, field_60, 0x60);
struct Unk_1273e70_Self_68 {
    u64 _0[0xc];
    Unk_1273e70_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1273e70_Self_68, field_60, 0x60);
struct Unk_1273e70_Result {
    Unk_1273e70_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1273e70_Result, field_0, 0x0);
struct Unk_1273e70_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1273e70_Local50_18, field_48, 0x48);
struct Unk_2427960 {
    static Unk_1273e70_Result* Unk_GetType();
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
struct Unk_125a100_Self;
void Unk_125b350(Unk_125a100_Self*, u32);
void Unk_1274190(void*);
void Unk_1275dc0_call(Unk_1275dc0_Bound*);
void Unk_1275de0_update();
void Unk_1275df0_set(const Unk_1275df0*, Unk_1275df0*);
void Unk_1275e10_set(const Unk_1275e10*, Unk_1275e10*);

// 0x7101273e70
void Unk_1273e70(void* a0) {
    Unk_1273e70_Self* self = static_cast<Unk_1273e70_Self*>(a0);
    Unk_1273e70_Self_68_60* p0 = self->field_68->field_60;
    Unk_1273e70_Result* r0 = p0->vf0();
    Unk_1273e70_Result* r1 = Unk_2427960::Unk_GetType();
    Unk_1273e70_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_1273e70_Result* p2 = p1->field_0;
        p1 = p2;
    }
    p0->field_20 = 9;
    Unk_1273e70_Self_60_60* p3 = self->field_60->field_60;
    Unk_239a418_Type* r2 = p3->vf0();
    Unk_239a418_Type* p4 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p5 = r2;
    for (;;) {
        if (p5 == p4) {
            break;
        }
        Unk_239a418_Type* p6 = p5->field_0;
        p5 = p6;
    }
    Unk_a7bb80_Views* p7 = p3->field_4f8;
    Unk_1273e70_Local50 l0;
    l0.field_0 = 0xd4477b9fa8d74118;
    l0.field_8 = reinterpret_cast<u64>("cooking_call");
    l0.field_10 = 0xc;
    l0.field_18 = nullptr;
    Unk_2429118* r3 = p7->Unk_a7bb80<Unk_2429118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1273e70_Local50_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1273e70_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (r3 != nullptr) {
        reinterpret_cast<Unk_1273e70_Self_108_48*>(&r3->field_48)->vf2();
    }
    Unk_2429118* p9 = self->field_108;
    self->field_108 = r3;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1273e70_Self_108_48*>(&p9->field_48)->vf3();
    }
    Unk_1273e70_Self_60_60* p10 = self->field_60->field_60;
    Unk_239a418_Type* r4 = p10->vf0();
    Unk_239a418_Type* p11 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p12 = r4;
    for (;;) {
        if (p12 == p11) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_a7bb80_Views* p14 = p10->field_4f8;
    l0.field_0 = 0xb2aef51fb54b4f70;
    l0.field_8 = reinterpret_cast<u64>("cooking_order");
    l0.field_10 = 0xd;
    l0.field_18 = nullptr;
    Unk_2429218* r5 = p14->Unk_a7bb80<Unk_2429218>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1273e70_Local50_18* p15 = l0.field_18;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_1273e70_Local50_18_48*>(&p15->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (r5 != nullptr) {
        reinterpret_cast<Unk_1273e70_Self_110_48*>(&r5->field_48)->vf2();
    }
    Unk_2429218* p16 = self->field_110;
    self->field_110 = r5;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_1273e70_Self_110_48*>(&p16->field_48)->vf3();
    }
    Unk_1273e70_Self_68* p17 = self->field_68;
    void* p19;
    if (p17 != nullptr) {
        Unk_1273e70_Self_68_60* p18 = p17->field_60;
        if (p18 == nullptr ||
            !Unk_IsKind(reinterpret_cast<Unk_239a418_Type*>(p18->vf0()),
                        reinterpret_cast<Unk_239a418_Type*>(Unk_2427960::Unk_GetType()))) {
            p19 = nullptr;
        } else {
            p19 = reinterpret_cast<u8*>(p18) - 0x50;
        }
    } else {
        p19 = nullptr;
    }
    Unk_125b350(reinterpret_cast<Unk_125a100_Self*>(p19), 3);
    u64 v0 = self->field_88;
    self->field_100 = false;
    Unk_1273e70_Self** p20;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_1273e70_Self**>(self->field_a0));
        p20 = reinterpret_cast<Unk_1273e70_Self**>(self->field_a0);
    } else {
        p20 = reinterpret_cast<Unk_1273e70_Self**>(self->field_a0);
    }
    *p20 = self;
    self->field_a8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1274190));
    self->field_b0 = 0;
    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275dc0_call));
    self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275de0_update));
    self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275df0_set));
    self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1275e10_set));
}

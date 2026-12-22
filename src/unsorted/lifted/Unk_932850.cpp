// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_91f910;
struct Unk_e807f0;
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
struct Unk_932850_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_932850_Self_60_60, field_4f8, 0x4f8);
struct Unk_932850_Self_68_60 {
    virtual void* vf0();
};
struct Unk_932850_Self_70;
struct Unk_932850_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_932850_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_932850_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_932850_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_932850_Self_60;
struct Unk_932850_Self_68;
struct Unk_23be868;
struct Unk_932850_Self {
    u64 _0[0xc];
    Unk_932850_Self_60* field_60;
    Unk_932850_Self_68* field_68;
    Unk_932850_Self_70* field_70;
    Unk_23be868* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_932850_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_932850_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_932850_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_932850_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_932850_Self, field_80, 0x80);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23be868 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23be868, field_48, 0x48);
struct Unk_932850_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_932850_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_932850_Self_60 {
    u64 _0[0xc];
    Unk_932850_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_932850_Self_60, field_60, 0x60);
struct Unk_932850_Self_68 {
    u64 _0[0xc];
    Unk_932850_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_932850_Self_68, field_60, 0x60);
struct Unk_932850_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_932850_Self_70, field_48, 0x48);
struct Unk_932850_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_932850_Local50_18, field_48, 0x48);
struct Unk_932850_S0 {
    u64 _0[0x7a];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_932850_S0, field_3d0, 0x3d0);
struct Unk_23bdd98 {
    static void* Unk_GetType();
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
void Unk_91f910_set(Unk_91f910*);
void Unk_91f4e0(void*, void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_91f4a0_call(void*);

// 0x7100932850
void Unk_932850(void* a0) {
    Unk_932850_Self* self = static_cast<Unk_932850_Self*>(a0);
    Unk_932850_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_932850_Self_68* p5 = self->field_68;
    Unk_932850_S0* p7;
    if (p5 != nullptr) {
        Unk_932850_Self_68_60* p6 = p5->field_60;
        if (p6 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p6->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_23bdd98::Unk_GetType()))) {
            p7 = nullptr;
        } else {
            p7 = reinterpret_cast<Unk_932850_S0*>(reinterpret_cast<u8*>(p6) - 0x50);
        }
    } else {
        p7 = nullptr;
    }
    Unk_d0c0_String l0("raid_capture_ball_select");
    Unk_932850_Self_70* p8 = self->field_70;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_932850_Self_70_48*>(&p8->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    l0.field_0 = reinterpret_cast<Unk_932850_Self_70*>(0x6530508d0fb05525);
    l0.field_8 = reinterpret_cast<u64>("BallSelectView");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_23be868* r1 = p4->Unk_a7bb80<Unk_23be868>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_932850_Local50_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_932850_Local50_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_932850_Self_78_48*>(&r1->field_48)->vf2();
    }
    Unk_23be868* p10 = self->field_78;
    self->field_78 = r1;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_932850_Self_78_48*>(&p10->field_48)->vf3();
    }
    Unk_91f910_set(reinterpret_cast<Unk_91f910*>(self->field_78));
    Unk_91f4e0(self->field_78, p7->field_3d0, 4);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
    Unk_91f4a0_call(self->field_78);
    self->field_80 = 1;
}

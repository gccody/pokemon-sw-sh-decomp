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
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_9257c0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_9257c0_Self_60_60, field_4f8, 0x4f8);
struct Unk_9257c0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_9257c0_Self_70;
struct Unk_9257c0_Local60_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_9257c0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_9257c0_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_9257c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9257c0_Self_60;
struct Unk_9257c0_Self_68;
struct Unk_23be868;
struct Unk_9257c0_Self {
    u64 _0[0xc];
    Unk_9257c0_Self_60* field_60;
    Unk_9257c0_Self_68* field_68;
    Unk_9257c0_Self_70* field_70;
    Unk_23be868* field_78;
    u8 _80[0x8];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_9257c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_9257c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9257c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9257c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_9257c0_Self, field_88, 0x88);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23be868 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23be868, field_48, 0x48);
struct Unk_9257c0_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9257c0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_9257c0_Self_60 {
    u64 _0[0xc];
    Unk_9257c0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9257c0_Self_60, field_60, 0x60);
struct Unk_9257c0_Self_68 {
    u64 _0[0xc];
    Unk_9257c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_9257c0_Self_68, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x7b0];
    u32 field_800;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_800, 0x800);
struct Unk_9257c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9257c0_Self_70, field_48, 0x48);
struct Unk_9257c0_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9257c0_Local60_18, field_48, 0x48);
struct Unk_9257c0_S0 {
    u64 _0[0x7a];
    u8 field_3d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9257c0_S0, field_3d0, 0x3d0);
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
void Unk_908160(void*);
void Unk_91f910_set(Unk_91f910*);
void Unk_91f4e0(void*, void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_91f4a0_call(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71009257c0
void Unk_9257c0(void* a0) {
    Unk_9257c0_Self* self = static_cast<Unk_9257c0_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_9257c0_Self_60_60* p1 = self->field_60->field_60;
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
    Unk_9257c0_Self_68* p6 = self->field_68;
    Unk_9257c0_S0* p8;
    if (p6 != nullptr) {
        Unk_9257c0_Self_68_60* p7 = p6->field_60;
        if (p7 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p7->vf0()),
                        static_cast<Unk_239a418_Type*>(Unk_23bdd98::Unk_GetType()))) {
            p8 = nullptr;
        } else {
            p8 = reinterpret_cast<Unk_9257c0_S0*>(reinterpret_cast<u8*>(p7) - 0x50);
        }
    } else {
        p8 = nullptr;
    }
    Unk_d0c0_String l0("ball_select");
    Unk_9257c0_Self_70* p9 = self->field_70;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_9257c0_Self_70_48*>(&p9->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_908160(p8);
    l0.field_0 = reinterpret_cast<Unk_9257c0_Self_70*>(0x6530508d0fb05525);
    l0.field_8 = reinterpret_cast<u64>("BallSelectView");
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_23be868* r1 = p5->Unk_a7bb80<Unk_23be868>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_9257c0_Local60_18* p10 = l0.field_18;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_9257c0_Local60_18_48*>(&p10->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_9257c0_Self_78_48*>(&r1->field_48)->vf2();
    }
    Unk_23be868* p11 = self->field_78;
    self->field_78 = r1;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_9257c0_Self_78_48*>(&p11->field_48)->vf3();
    }
    Unk_91f910_set(reinterpret_cast<Unk_91f910*>(self->field_78));
    Unk_91f4e0(self->field_78, p8->field_3d0, p0->field_800);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
    Unk_91f4a0_call(self->field_78);
    self->field_88 = 1;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}

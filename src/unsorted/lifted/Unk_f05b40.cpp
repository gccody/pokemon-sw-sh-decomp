// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_f05b40_Self_70;
struct Unk_f05b40_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f05b40_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_f05b40_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f05b40_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f05b40_Self_60;
struct Unk_f05b40_Self_78;
struct Unk_f05b40_Self_80;
struct Unk_23fad70;
struct Unk_f05b40_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x50];
    Unk_f05b40_Self_60* field_60;
    u8 _68[0x8];
    Unk_f05b40_Self_70* field_70;
    Unk_f05b40_Self_78* field_78;
    Unk_f05b40_Self_80* field_80;
    Unk_23fad70* field_88;
    u32 field_90;
    bool field_94;
};
PKMN_OFFSET_ASSERT(Unk_f05b40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f05b40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f05b40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f05b40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f05b40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f05b40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f05b40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f05b40_Self, field_94, 0x94);
struct Unk_a7bb80_Views;
struct Unk_f05b40_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f05b40_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fad70;
struct Unk_f05b40_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f05b40_Local28 {
    Unk_f05b40_Local28() {}
    Unk_f05b40_Local28(const Unk_f05b40_Local28&);
    Unk_f05b40_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f05b40_Local28, field_0, 0x0);
struct Unk_f05b40_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f05b40_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f05b40_Self_60 {
    u64 _0[0xc];
    Unk_f05b40_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f05b40_Self_60, field_60, 0x60);
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
struct Unk_f05b40_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f05b40_Self_70, field_48, 0x48);
struct Unk_f05b40_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f05b40_Local50_18, field_48, 0x48);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_f05b40_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f05b40_Self_78, field_48, 0x48);
struct Unk_f05b40_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f05b40_Self_80, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_ea0fd0(u64, void*);
Unk_f05b40_Local28 Unk_ee5100(void*, void*);
Unk_f05b40_Self_80* Unk_f06560(void*, void*, void*);
struct Unk_f05f70_Self;
void Unk_f05f70(Unk_f05f70_Self*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100f05b40
u64 Unk_f05b40(void* a0) {
    Unk_f05b40_Self* self = static_cast<Unk_f05b40_Self*>(a0);
    Unk_d0c0_String l0("State_Intro_Confirm");
    Unk_f05b40_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f05b40_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    self->field_90 = 0;
    self->field_94 = false;
    Unk_f05b40_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_f05b40_Self_70*>(0x3165110e8bda19ef);
    l0.field_8 = "Confirm";
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_23fad70* r1 = p5->Unk_a7bb80<Unk_23fad70>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f05b40_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f05b40_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_88 = r1;
    Unk_24ba5a8_Data_0* p7 = Unk_24ba5a8;
    void* p8 = self->field_8;
    Unk_24ba5a8_Data_0_60* p9 = p7->field_60;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p9->field_48)->vf2();
    }
    l0.field_0 = nullptr;
    l0.field_8 = nullptr;
    Unk_ea0fd0(reinterpret_cast<u64>(p9), &l0);
    Unk_f05b40_Local28 l1 = Unk_ee5100(&l0, p8);
    Unk_f05b40_Self_78* p10 = self->field_78;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_f05b40_Self_78_48*>(&p10->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = l1.field_0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_60_48*>(&p9->field_48)->vf3();
    }
    Unk_f05b40_Self_78* p11 = self->field_78;
    void* p12 = self->field_8;
    Unk_f05b40_Self_78* l2;
    l2 = p11;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_f05b40_Self_78_48*>(&p11->field_48)->vf2();
    }
    Unk_f05b40_Self_80* r2 = Unk_f06560(&l0, p12, &l2);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_f05b40_Self_80_48*>(&r2->field_48)->vf2();
    }
    Unk_f05b40_Self_80* p13 = self->field_80;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_f05b40_Self_80_48*>(&p13->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = r2;
    Unk_f05f70(reinterpret_cast<Unk_f05f70_Self*>(self), p12);
    Unk_f05b40_Self_78* p14 = l2;
    if (p14 == nullptr) {
        return 0;
    }
    u64 r3 = reinterpret_cast<Unk_f05b40_Self_78_48*>(&p14->field_48)->vf3();
    l2 = nullptr;
    return r3;
}

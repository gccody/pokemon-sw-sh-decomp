// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13574d0;
struct Unk_136b5a0;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_f046f0_Self_70;
struct Unk_f046f0_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f046f0_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_f046f0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f046f0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f046f0_Self_60;
struct Unk_23fad70;
struct Unk_f046f0_Self {
    u64 _0[0xc];
    Unk_f046f0_Self_60* field_60;
    u8 _68[0x8];
    Unk_f046f0_Self_70* field_70;
    Unk_23fad70* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f046f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f046f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f046f0_Self, field_78, 0x78);
struct Unk_a7bb80_Views;
struct Unk_f046f0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f046f0_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fad70;
struct Unk_f046f0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f046f0_Self_60 {
    u64 _0[0xc];
    Unk_f046f0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f046f0_Self_60, field_60, 0x60);
struct Unk_f046f0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f046f0_Self_70, field_48, 0x48);
struct Unk_f046f0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f046f0_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_24ba4e0_Data_0_1f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f09640_Self {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_f09640_Self, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_24ba648_Data_0 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba648_Data_0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_f139c0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f139c0_Self_60_60, field_4f8, 0x4f8);
struct Unk_f139c0_Local40_18;
struct Unk_f139c0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f139c0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f139c0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f139c0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f139c0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f139c0_Local40, field_18, 0x18);
struct Unk_23fb3d0;
struct Unk_f139c0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_f139c0_Local40_18* vf3();
};
struct Unk_f139c0_Self_60;
struct Unk_f139c0_Self {
    u64 _0[0xc];
    Unk_f139c0_Self_60* field_60;
    u8 _68[0x10];
    Unk_23fb3d0* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f139c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f139c0_Self, field_78, 0x78);
struct Unk_f139c0_Self_60 {
    u64 _0[0xc];
    Unk_f139c0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f139c0_Self_60, field_60, 0x60);
struct Unk_f139c0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f139c0_Local40_18, field_48, 0x48);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_7c22f0(u8, u64, u32);
void Unk_13574d0_set(Unk_13574d0*, u32);
u32 Unk_7c2af0(u8, bool);
void Unk_136b5a0_setField107(Unk_136b5a0*, u8);
void Unk_1104d80(u64);
extern const u8 Unk_1f27050[] __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba648_Data_0* Unk_24ba648;
void Unk_e806b0(Unk_23f4660*, bool, bool);
u64 Unk_e80580(u64, bool, bool);

// 0x7100f046f0
void Unk_f046f0(void* a0) {
    Unk_f046f0_Self* self = static_cast<Unk_f046f0_Self*>(a0);
    Unk_d0c0_String l0("State_FromCoToNi");
    Unk_f046f0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f046f0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_f046f0_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_f046f0_Self_70*>(0x3165110e8bda19ef);
    l0.field_8 = reinterpret_cast<u64>("Confirm");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_23fad70* r1 = p5->Unk_a7bb80<Unk_23fad70>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f046f0_Local40_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f046f0_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r1), 1);
}

// 0x7100f09640
void Unk_f09640(void* a0, u32 a1) {
    Unk_f09640_Self* self = static_cast<Unk_f09640_Self*>(a0);
    u8 v0 = Unk_1f27050[static_cast<s64>(static_cast<s32>(a1)) << 1];
    Unk_7c22f0(v0, self->field_8, a1 == 1);
    Unk_24ba4e0_Data_0_1f0* p0 = Unk_24ba4e0->field_1f0;
    if (p0 != nullptr) {
        u32 v1 = a1 == 1;
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p0->field_48)->vf2();
        Unk_13574d0_set(reinterpret_cast<Unk_13574d0*>(p0), Unk_7c2af0(v0, v1 != 0));
        reinterpret_cast<Unk_24ba4e0_Data_0_1f0_48*>(&p0->field_48)->vf3();
    } else {
        Unk_13574d0_set(nullptr, Unk_7c2af0(v0, a1 == 1));
    }
    Unk_24ba4e0_Data_0_1e8* p1 = Unk_24ba4e0->field_1e8;
    if (p1 == nullptr) {
        Unk_136b5a0_setField107(nullptr, v0);
    } else {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
        Unk_136b5a0_setField107(reinterpret_cast<Unk_136b5a0*>(p1), v0);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
    }
    Unk_1104d80(reinterpret_cast<u64>(Unk_24ba648->field_60));
}

// 0x7100f139c0
Unk_f139c0_Local40_18* Unk_f139c0(void* a0) {
    Unk_f139c0_Self* self = static_cast<Unk_f139c0_Self*>(a0);
    Unk_f139c0_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_f139c0_Local40 l0;
    l0.field_0 = 0x753f74378b49da9c;
    l0.field_8 = reinterpret_cast<u64>("View_Top");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_23fb3d0* r1 = p4->Unk_a7bb80<Unk_23fb3d0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f139c0_Local40_18* p5 = l0.field_18;
    Unk_f139c0_Local40_18* p6;
    if (p5 != nullptr) {
        Unk_f139c0_Local40_18* r2 =
            reinterpret_cast<Unk_f139c0_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
        p6 = r2;
    } else {
        p6 = p5;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        return p6;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(r1), false, true);
    return reinterpret_cast<Unk_f139c0_Local40_18*>(
        Unk_e80580(reinterpret_cast<u64>(self->field_78), 0, 1));
}

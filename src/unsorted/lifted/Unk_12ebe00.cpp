// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_23f4660;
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
struct Unk_12ebe00_Self_70;
struct Unk_12ebe00_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_12ebe00_Self_70* field_0;
    const char* field_8;
    u64 field_10;
    Unk_12ebe00_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_12ebe00_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ebe00_Self_60;
struct Unk_12ebe00_Self_68;
struct Unk_242d4f8;
struct Unk_242e928;
struct Unk_12ebe00_Self {
    u64 _0[0xc];
    Unk_12ebe00_Self_60* field_60;
    Unk_12ebe00_Self_68* field_68;
    Unk_12ebe00_Self_70* field_70;
    Unk_242d4f8* field_78;
    Unk_242e928* field_80;
};
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_12ebe00_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242d4f8 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x390];
    bool field_648;
};
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_648, 0x648);
struct Unk_12ebe00_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_242e928;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_12ebe00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_12ebe00_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(u32, u32);
};
struct Unk_12ebe00_S2 {
    u64 _0[0x33];
    Unk_12ebe00_S1* field_198;
    u8 _1a0[0x224];
    bool field_3c4;
};
PKMN_OFFSET_ASSERT(Unk_12ebe00_S2, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_12ebe00_S2, field_3c4, 0x3c4);
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_12ebe00_Self_60 {
    u64 _0[0xc];
    Unk_12ebe00_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self_60, field_60, 0x60);
struct Unk_12ebe00_Self_68 {
    u64 _0[0xc];
    Unk_12ebe00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self_68, field_60, 0x60);
struct Unk_12ebe00_S0 {
    u64 _0[0xd];
    Unk_12ebe00_S2* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12ebe00_S0, field_68, 0x68);
struct Unk_12ebe00_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12ebe00_Self_70, field_48, 0x48);
struct Unk_12ebe00_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12ebe00_Local50_18, field_48, 0x48);
struct Unk_242ea28 {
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
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_12d6a80(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_242e720 __attribute__((visibility("hidden")));

// 0x71012ebe00
u64 Unk_12ebe00(void* a0) {
    Unk_12ebe00_Self* self = static_cast<Unk_12ebe00_Self*>(a0);
    Unk_d0c0_String l0;
    new (&l0) Unk_d0c0_String("PokeStatusTrainingStartState");
    Unk_12ebe00_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12ebe00_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_12ebe00_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_12ebe00_Self_70*>(0xb484dfa823709f1d);
    l0.field_8 = "PokeStatusAbilityView";
    l0.field_10 = 0x15;
    l0.field_18 = nullptr;
    Unk_242d4f8* r1 = p5->Unk_a7bb80<Unk_242d4f8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12ebe00_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12ebe00_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    Unk_12ebe00_Self_60_60* p7 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_12ebe00_Self_70*>(0x5860518d31f0e805);
    l0.field_8 = "PokeStatusTrainingView";
    l0.field_10 = 0x16;
    l0.field_18 = nullptr;
    Unk_242e928* r3 = p11->Unk_a7bb80<Unk_242e928>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12ebe00_Local50_18* p12 = l0.field_18;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_12ebe00_Local50_18_48*>(&p12->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r3;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 0);
    Unk_12d6a80(self->field_78);
    self->field_78->field_648 = false;
    Unk_242d4f8* p13 = self->field_78;
    l0.field_0 = reinterpret_cast<Unk_12ebe00_Self_70*>(0x40a8bc4b5ca60901);
    Unk_14aad40_Result* r4 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p13->field_2b0),
                                         *reinterpret_cast<u64*>(&l0));
    r4->field_58 |= 1;
    Unk_12ebe00_Self_68* p14 = self->field_68;
    Unk_12ebe00_S0* p16;
    if (p14 != nullptr) {
        Unk_12ebe00_Self_68_60* p15 = p14->field_60;
        if (p15 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p15->vf0()), Unk_242ea28::Unk_GetType())) {
            p16 = nullptr;
        } else {
            p16 = reinterpret_cast<Unk_12ebe00_S0*>(reinterpret_cast<u8*>(p15) - 0x50);
        }
    } else {
        p16 = nullptr;
    }
    p16->field_68->field_198->vf14(0, 0);
    p16->field_68->field_3c4 = false;
    new (&l0) Unk_d0c0_String((&Unk_242e720)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_12ebe00_Local50_18* p17 = l0.field_18;
    if (p17 == nullptr) {
        return 0;
    }
    u64 r5 = reinterpret_cast<Unk_12ebe00_Local50_18_48*>(&p17->field_48)->vf3();
    l0.field_18 = nullptr;
    return r5;
}

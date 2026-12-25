// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c9e610;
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
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_13c5990_S5 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_13c5990_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13c5990_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c5990_S0, field_1a0, 0x1a0);
struct Unk_13c5990_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c5990_Arg1, field_8, 0x8);
struct Unk_13c5990_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c5990_S1, field_10, 0x10);
struct Unk_13c5990_S3;
struct Unk_13c5990_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1b8];
    Unk_13c5990_S3** field_208;
    Unk_13c5990_S3** field_210;
};
PKMN_OFFSET_ASSERT(Unk_13c5990_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13c5990_S4, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_13c5990_S4, field_210, 0x210);
struct Unk_13c5990_S2 {
    u64 _0[0x9];
    Unk_13c5990_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c5990_S2, field_48, 0x48);
struct Unk_13c5990_S3 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13c5990_S3, field_50, 0x50);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27effc0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e0920 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27effc0::Unk_GetType());
        return &type;
    }
};
struct Unk_13c5b10_S5 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_13c5b10_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c5b10_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_13c5b10_S0, field_1a0, 0x1a0);
struct Unk_13c5b10_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_13c5b10_Arg1, field_8, 0x8);
struct Unk_13c5b10_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c5b10_S1, field_10, 0x10);
struct Unk_13c5b10_S3;
struct Unk_13c5b10_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1b8];
    Unk_13c5b10_S3** field_208;
    Unk_13c5b10_S3** field_210;
};
PKMN_OFFSET_ASSERT(Unk_13c5b10_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13c5b10_S4, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_13c5b10_S4, field_210, 0x210);
struct Unk_13c5b10_S2 {
    u64 _0[0x9];
    Unk_13c5b10_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c5b10_S2, field_48, 0x48);
struct Unk_13c5b10_S3 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13c5b10_S3, field_50, 0x50);
void Unk_c9e5f0(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
void Unk_c9e610_set(const Unk_c9e610*);

// 0x71013c5990
u64 Unk_13c5990(void*, void* a1) {
    Unk_13c5990_Arg1* p1_ = static_cast<Unk_13c5990_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_13c5990_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13c5990_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(reinterpret_cast<u8*>(p4) - 0x50) + 0x48);
    Unk_13c5990_S3** p5 =
        reinterpret_cast<Unk_13c5990_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_208;
    Unk_13c5990_S3** p6 =
        reinterpret_cast<Unk_13c5990_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_210;
    Unk_13c5990_S3** p7 = p5;
    u64 v1;
    for (;;) {
        if (p7 == p6) {
            v1 = 0;
            break;
        }
        Unk_13c5990_S5* p8 = reinterpret_cast<Unk_13c5990_S5*>(&(*p7)->field_50);
        void* r1 = p8->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e0920::Unk_GetType())) {
            Unk_c9e5f0(reinterpret_cast<void*>(reinterpret_cast<u8*>(p8) - 0x50));
            v1 = 1;
            break;
        }
        p7 = p7 + 1;
    }
    reinterpret_cast<Unk_13c5990_S6*>(reinterpret_cast<u8*>(reinterpret_cast<u8*>(p4) - 0x50) +
                                      0x48)
        ->vf3();
    return v1;
}

// 0x71013c5b10
u64 Unk_13c5b10(void*, void* a1) {
    Unk_13c5b10_Arg1* p1_ = static_cast<Unk_13c5b10_Arg1*>(a1);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    u64 v0 = p1_->field_8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p4;
    for (;;) {
        if (p3 == p2) {
            return 0;
        }
        p4 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p3)->field_50);
        void* r0 = p4->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23dcdd0::Unk_GetType()) &&
            reinterpret_cast<Unk_13c5b10_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 == v0) {
            if (!(*p3)->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    reinterpret_cast<void (*)(void*)>(
        reinterpret_cast<Unk_13c5b10_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48->field_10)(
        reinterpret_cast<u8*>(reinterpret_cast<u8*>(p4) - 0x50) + 0x48);
    Unk_13c5b10_S3** p5 =
        reinterpret_cast<Unk_13c5b10_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_208;
    Unk_13c5b10_S3** p6 =
        reinterpret_cast<Unk_13c5b10_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_210;
    Unk_13c5b10_S3** p7 = p5;
    u64 v1;
    for (;;) {
        if (p7 == p6) {
            v1 = 0;
            break;
        }
        Unk_13c5b10_S5* p8 = reinterpret_cast<Unk_13c5b10_S5*>(&(*p7)->field_50);
        void* r1 = p8->vf0();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23e0920::Unk_GetType())) {
            Unk_c9e610_set(reinterpret_cast<const Unk_c9e610*>(reinterpret_cast<u8*>(p8) - 0x50));
            v1 = 1;
            break;
        }
        p7 = p7 + 1;
    }
    reinterpret_cast<Unk_13c5b10_S6*>(reinterpret_cast<u8*>(reinterpret_cast<u8*>(p4) - 0x50) +
                                      0x48)
        ->vf3();
    return v1;
}

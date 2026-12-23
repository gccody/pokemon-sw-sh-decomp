// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_d20850_Request;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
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
struct Unk_d20850_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30;
    u8 _31[0xf];
    float32x4_t field_40;
    u32 field_50;
    u32 field_54;
    u8 field_58;
    u8 field_59;
    u8 _5a[0x2];
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
    u8 _6c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_59, 0x59);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_d20850_Localc0, field_68, 0x68);
struct Unk_d20850_Locale8 {
    u64 field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_d20850_Locale8, field_0, 0x0);
struct Unk_d20850_S11 {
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
struct Unk_d20850_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S0, field_1a0, 0x1a0);
struct Unk_d20850_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S1, field_10, 0x10);
struct Unk_d20850_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x468];
    u64 field_4b8;
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d20850_S3, field_4b8, 0x4b8);
PKMN_OFFSET_ASSERT(Unk_d20850_S3, field_4c0, 0x4c0);
struct Unk_d20850_S4 {
    u64 _0[0x17];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S4, field_b8, 0xb8);
struct Unk_d20850_S5 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S5, field_b0, 0xb0);
struct Unk_d20850_S6 {
    u64 _0[0x15];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S6, field_a8, 0xa8);
struct Unk_d20850_S7 {
    u64 _0[0x14];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S7, field_a0, 0xa0);
struct Unk_d20850_Arg1 {
    u32 field_0;
    u8 _4[0xc];
    u64 field_10;
    u64 field_18;
    u8 field_20;
    u8 _21[0x3];
    f32 field_24;
    u32 field_28;
    u8 field_2c;
    u8 _2d[0x3];
    u32 field_30;
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d20850_Arg1, field_34, 0x34);
struct Unk_d20850_S10 {
    u64 _0[0x3f];
    void* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S10, field_1f8, 0x1f8);
struct Unk_d20850_S2 {
    u64 _0[0x9];
    Unk_d20850_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S2, field_48, 0x48);
struct Unk_d20850_S8 {
    u64 _0[0x97];
    u64 field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S8, field_4b8, 0x4b8);
struct Unk_d20850_S9 {
    u64 _0[0x98];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_d20850_S9, field_4c0, 0x4c0);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dd820 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
bool Unk_d206a0(void*, void*);
bool Unk_d33f90(void*, void*);
float32x4_t Unk_972c70(f32, f32, f32);
Unk_d20850_Locale8 Unk_d34070(void*, void*);
void Unk_d2d770(void*, void*, u64, void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d20850
bool Unk_d20850(const s64& a0, const Unk_d20850_Request& a1) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p5;
    for (;;) {
        if (p3 == p2) {
            return Unk_d206a0(const_cast<s64*>(&a0), const_cast<Unk_d20850_Request*>(&a1));
        }
        Unk_27d6158_Data_0_b0_0* p4 = *p3;
        p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&p4->field_50);
        void* r0 = p5->vf0();
        Unk_239a418_Type* p6 = Unk_23dd820::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), p6) &&
            reinterpret_cast<Unk_d20850_S0*>(reinterpret_cast<u8*>(p5) - 0x50)->field_1a0 ==
                *reinterpret_cast<u64*>(const_cast<s64*>(&a0))) {
            Unk_27d6158_Data_0_b0_0* p7 = *p3;
            if (!p7->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_d20850_S1* p8 =
        reinterpret_cast<Unk_d20850_S2*>(reinterpret_cast<u8*>(p5) - 0x50)->field_48;
    u64 v0 = p8->field_10;
    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(reinterpret_cast<u8*>(p5) - 0x50) +
                                          0x48);
    u64 v1 = reinterpret_cast<Unk_d20850_S3*>(reinterpret_cast<u8*>(p5) - 0x50)->field_4b8;
    Unk_d20850_Localc0 l0;
    l0.field_0 = v1;
    u64 v2 = reinterpret_cast<Unk_d20850_S3*>(reinterpret_cast<u8*>(p5) - 0x50)->field_4c0;
    Unk_d20850_Locale8 l1;
    l1.field_0 = v2;
    bool v19;
    if (Unk_d33f90(&l0, &l1)) {
        u64 v3 = reinterpret_cast<Unk_d20850_S4*>(reinterpret_cast<u8*>(p5) - 0x50)->field_b8;
        l0.field_8 = v3;
        u64 v4 = reinterpret_cast<Unk_d20850_S5*>(reinterpret_cast<u8*>(p5) - 0x50)->field_b0;
        l0.field_0 = v4;
        u64 v5 = reinterpret_cast<Unk_d20850_S6*>(reinterpret_cast<u8*>(p5) - 0x50)->field_a8;
        l0.field_18 = v5;
        l0.field_10 = reinterpret_cast<Unk_d20850_S7*>(reinterpret_cast<u8*>(p5) - 0x50)->field_a0;
        u64 v6 = reinterpret_cast<Unk_d20850_S7*>(reinterpret_cast<u8*>(p5) - 0x50)->field_a0;
        u64 v7 = reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_10;
        u64 v8 = reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_18;
        l0.field_20 = v7;
        l0.field_28 = v8;
        f32 v9 = reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_24;
        l0.field_40 = Unk_972c70(v9, 0.0f, 0.0f);
        u8 v10 = reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_20;
        l0.field_30 = v10;
        u8 v11 = reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_2c;
        l0.field_58 = v11 ^ 1;
        u8 v12 = reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_34;
        l0.field_59 = v12;
        u32 v13 =
            reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_30;
        l0.field_5c = 0;
        l0.field_60 = v13;
        l0.field_64 = 0;
        l0.field_68 = v13;
        u32 v14 = reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_0;
        l0.field_50 = v14;
        u32 v15 =
            reinterpret_cast<Unk_d20850_Arg1*>(const_cast<Unk_d20850_Request*>(&a1))->field_28;
        l0.field_54 = v15;
        u64 v16 = reinterpret_cast<Unk_d20850_S8*>(reinterpret_cast<u8*>(p5) - 0x50)->field_4b8;
        new (&l1) Unk_d20850_Locale8(Unk_d34070(
            Unk_Temporary(static_cast<u64>(v16)),
            Unk_Temporary(static_cast<u64>(
                reinterpret_cast<Unk_d20850_S9*>(reinterpret_cast<u8*>(p5) - 0x50)->field_4c0))));
        void* p9 = reinterpret_cast<Unk_d20850_S10*>(reinterpret_cast<u8*>(p5) - 0x50)->field_1f8;
        u64 v17 = reinterpret_cast<Unk_d20850_S9*>(reinterpret_cast<u8*>(p5) - 0x50)->field_4c0;
        if (p9 != nullptr) {
            u64 v18 = reinterpret_cast<u64>(p5) - 0x50;
            Unk_d2d770(reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50 + 0x200), p9, v18,
                       &l0, &l1);
            v19 = true;
        } else {
            v19 = true;
        }
    } else {
        v19 = Unk_d206a0(const_cast<s64*>(&a0), const_cast<Unk_d20850_Request*>(&a1));
    }
    reinterpret_cast<Unk_d20850_S11*>(reinterpret_cast<u8*>(reinterpret_cast<u8*>(p5) - 0x50) +
                                      0x48)
        ->vf3();
    return v19;
}

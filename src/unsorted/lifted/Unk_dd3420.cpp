// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_dd3420_Self_b0_0 {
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
    virtual Unk_239a418_Type* vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_dd3420_Self_b0_0, field_50, 0x50);
struct Unk_dd3420_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_dd3420_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_239a418_Type* vf3();
};
struct Unk_dd3420_S4;
struct Unk_dd3420_S2 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_dd3420_S4* field_60;
};
PKMN_OFFSET_ASSERT(Unk_dd3420_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dd3420_S2, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_dd3420_S2, field_60, 0x60);
struct Unk_dd3420_S4 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_dd3420_S4, field_10, 0x10);
struct Unk_dd3420_Self {
    u64 _0[0x16];
    Unk_dd3420_Self_b0_0** field_b0;
    Unk_dd3420_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_dd3420_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dd3420_Self, field_b8, 0xb8);
struct Unk_dd3420_S0;
struct Unk_dd3420_S1 {
    u64 _0[0x56];
    Unk_dd3420_S0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_dd3420_S1, field_2b0, 0x2b0);
struct Unk_dd3420_S0 {
    u64 _0[0x10];
    Unk_dd3420_S2* field_80;
};
PKMN_OFFSET_ASSERT(Unk_dd3420_S0, field_80, 0x80);
struct Unk_23ea898 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType();
};

// 0x7100dd3420
void* Unk_dd3420(void* a0, void* a1) {
    Unk_dd3420_Self* self = static_cast<Unk_dd3420_Self*>(a0);
    u8** p1_ = static_cast<u8**>(a1);
    Unk_dd3420_Self_b0_0** p0 = self->field_b0;
    Unk_dd3420_Self_b0_0** p1 = self->field_b8;
    if (p0 != p1) {
        Unk_dd3420_Self_b0_0** p2 = p0;
        Unk_239a418_Type* p4;
        do {
            Unk_239a418_Type* r0 = (*p2)->vf17();
            if (!(static_cast<u32>(reinterpret_cast<u64>(r0)) & 1)) {
                Unk_dd3420_Self_b0_0_50* p3 =
                    reinterpret_cast<Unk_dd3420_Self_b0_0_50*>(&(*p2)->field_50);
                void* r1 = p3->vf0();
                Unk_239a418_Type* r2 = Unk_23ea898::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2)) {
                    p4 = r2;
                } else {
                    Unk_dd3420_S0* p5 =
                        reinterpret_cast<Unk_dd3420_S1*>(reinterpret_cast<u8*>(p3) - 0x50)
                            ->field_2b0;
                    if (p5 != nullptr) {
                        Unk_dd3420_S2* p6 = p5->field_80;
                        if (p6 != nullptr) {
                            reinterpret_cast<Unk_dd3420_S3*>(&p6->field_48)->vf2();
                            if (__atomic_load_n(&p6->field_54, __ATOMIC_ACQUIRE) != 0) {
                                Unk_dd3420_S4* p7 = p6->field_60;
                                Unk_239a418_Type* r3 = p7->vf0();
                                Unk_239a418_Type* r4 = Unk_23991b0::Unk_GetType();
                                Unk_239a418_Type* p8 = r3;
                                for (;;) {
                                    if (p8 == r4) {
                                        break;
                                    }
                                    Unk_239a418_Type* p9 = p8->field_0;
                                    p8 = p9;
                                }
                                p7->field_10 = **p1_;
                            }
                            Unk_239a418_Type* r5 =
                                reinterpret_cast<Unk_dd3420_S3*>(&p6->field_48)->vf3();
                            p4 = r5;
                        } else {
                            p4 = r2;
                        }
                    } else {
                        p4 = r2;
                    }
                }
            } else {
                p4 = r0;
            }
            p2 = p2 + 1;
        } while (static_cast<void*>(p2) != p1);
        return p4;
    }
    return self;
}

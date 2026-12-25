// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1311c60;
struct Unk_239a418;
struct Unk_23f6218_Mode;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_f33060_Local70_0;
struct Unk_f33060_Local70 {
    Unk_f33060_Local70_0* field_0;
    u64 field_8;
    bool field_10;
    bool field_11;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_f33060_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f33060_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f33060_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f33060_Local70, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_f33060_Local70, field_12, 0x12);
struct Unk_f33060_Self_60_60_4f8;
struct Unk_f33060_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f33060_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_60_60, field_4f8, 0x4f8);
struct Unk_f33060_Localb0__0;
struct Unk_f33060_Localb0_ {
    Unk_f33060_Localb0_() {}
    Unk_f33060_Localb0_(const Unk_f33060_Localb0_&);
    Unk_f33060_Localb0__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Localb0_, field_0, 0x0);
struct Unk_f33060_Localb0__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f33060_Self_88_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f33060_Self_88_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f33060_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f33060_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f33060_Localb0 {
    u64 _0[0x8];
};
struct Unk_f33060_S0 {
    u64 _0[0x13];
    struct {
        u8 field_98[0x40];
    };
};
PKMN_OFFSET_ASSERT(Unk_f33060_S0, field_98, 0x98);
struct Unk_23f6218 {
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
    virtual void vf17(void*, void*);
    void Unk_eb8930(const Unk_eb8930_Params&);
    u8 _8[0x5d0];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d8, 0x5d8);
struct Unk_f33060_Self_60 {
    u64 _0[0xc];
    Unk_f33060_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_60, field_60, 0x60);
struct Unk_f33060_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f33060_Localb0__0_60;
struct Unk_f33060_Localb0__0 {
    u64 _0[0xc];
    Unk_f33060_Localb0__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Localb0__0, field_60, 0x60);
struct Unk_f33060_Self_88_2b0;
struct Unk_f33060_Self_88 {
    u64 _0[0x56];
    Unk_f33060_Self_88_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88, field_2b0, 0x2b0);
struct Unk_f33060_Self_88_2b0_2e8;
struct Unk_f33060_Self_88_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_f33060_Self_88_2b0_2e8* field_2e8;
    Unk_f33060_Local70_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88_2b0, field_2f0, 0x2f0);
struct Unk_f33060_Self_68;
struct Unk_f33060_Self {
    u64 _0[0xc];
    Unk_f33060_Self_60* field_60;
    Unk_f33060_Self_68* field_68;
    u8 _70[0x18];
    Unk_f33060_Self_88* field_88;
    u8 _90[0x18];
    Unk_23f6218* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f33060_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f33060_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f33060_Self, field_a8, 0xa8);
struct Unk_f33060_Self_68 {
    u64 _0[0xc];
    Unk_f33060_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_68, field_60, 0x60);
struct Unk_f33060_Localb0__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Localb0__0_60, field_48, 0x48);
struct Unk_f33060_Self_88_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Self_88_2b0_2e8, field_48, 0x48);
struct Unk_f33060_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f33060_Local70_0, field_48, 0x48);
struct Unk_23fbb10 {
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
Unk_f33060_Localb0_ Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, void*);
void Unk_eb7e40(Unk_23f6218_Mode*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100f33060
void Unk_f33060(void* a0, u64 a1, bool a2, bool a3, bool a4) {
    Unk_f33060_Self* self = static_cast<Unk_f33060_Self*>(a0);
    u64 l0;
    Unk_f33060_Local70 l1;
    Unk_f33060_Localb0 l3;
    Unk_f33060_Self_60_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_f33060_Localb0__0_60* p4;
    Unk_f33060_Self_88_2b0* p5;
    Unk_f33060_Self_88_2b0_2e8* p6;
    void* p7;
    Unk_f33060_Self_88_2b0* p8;
    Unk_f33060_Local70_0* p9;
    Unk_f33060_Self_88_2b0* p10;
    Unk_f33060_Self_88_2b0_2e8* p11;
    Unk_f33060_Self_88_2b0_2e8_48* p12;
    Unk_f33060_Self_88_2b0* p13;
    Unk_f33060_Local70_0* p14;
    Unk_f33060_Self_68* p15;
    Unk_f33060_Self_68_60* p16;
    void* r1;
    bool v0;
    Unk_f33060_S0* p17;
    label0:;
    l1.field_0 = nullptr;
    l0 = a1;
    l1.field_8 = 0;
    l1.field_12 = false;
    l1.field_11 = a4;
    l1.field_10 = a3;
    p0 = self->field_60->field_60;
    r0 = p0->vf0();
    p1 = Unk_23f41d0::Unk_GetType();
    p2 = r0;
    for (;;) {
        label1:;
        if (p2 == p1) {
            break;
        }
        label2:;
        p3 = p2->field_0;
        p2 = p3;
    }
    label3:;
    {
        Unk_f33060_Localb0_ l2 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
        p4 = l2.field_0->field_60;
        if (p4 != nullptr) {
            label4:;
            reinterpret_cast<Unk_f33060_Localb0__0_60_48*>(&p4->field_48)->vf2();
        }
        label5:;
        Unk_Release(l2.field_0);
    }
    p5 = self->field_88->field_2b0;
    if (p5 != nullptr) {
        label6:;
        reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p5->field_48)->vf2();
    }
    label7:;
    p6 = p5->field_2e8;
    if (p6 != nullptr) {
        label8:;
        reinterpret_cast<Unk_f33060_Self_88_2b0_2e8_48*>(&p6->field_48)->vf2();
        reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p6));
        reinterpret_cast<Unk_f33060_Self_88_2b0_2e8_48*>(&p6->field_48)->vf3();
    } else {
        label9:;
        reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p5->field_48)->vf3();
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l0, nullptr);
    }
    label10:;
    p7 = self->field_a8->field_5d8;
    p8 = self->field_88->field_2b0;
    if (p8 != nullptr) {
        label11:;
        reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p8->field_48)->vf2();
    }
    label12:;
    p9 = p8->field_2f0;
    if (p9 != nullptr) {
        label13:;
        reinterpret_cast<Unk_f33060_Local70_0_48*>(&p9->field_48)->vf2();
    }
    label14:;
    reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p8->field_48)->vf3();
    p10 = self->field_88->field_2b0;
    if (p10 != nullptr) {
        label15:;
        reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p10->field_48)->vf2();
    }
    label16:;
    p11 = p10->field_2e8;
    p12 = reinterpret_cast<Unk_f33060_Self_88_2b0_2e8_48*>(&p11->field_48);
    if (p11 != nullptr) {
        label17:;
        p12->vf2();
    }
    label18:;
    reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p10->field_48)->vf3();
    Unk_1311c60_call(static_cast<Unk_1311c60*>(p7), p9, p11);
    p12->vf3();
    if (p9 != nullptr) {
        label19:;
        reinterpret_cast<Unk_f33060_Local70_0_48*>(&p9->field_48)->vf3();
    }
    label20:;
    p13 = self->field_88->field_2b0;
    if (p13 != nullptr) {
        label21:;
        reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p13->field_48)->vf2();
    }
    label22:;
    p14 = p13->field_2f0;
    if (p14 != nullptr) {
        label23:;
        reinterpret_cast<Unk_f33060_Local70_0_48*>(&p14->field_48)->vf2();
        reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p13->field_48)->vf3();
        l1.field_0 = p14;
        reinterpret_cast<Unk_f33060_Local70_0_48*>(&p14->field_48)->vf3();
    } else {
        label24:;
        reinterpret_cast<Unk_f33060_Self_88_2b0_48*>(&p13->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    label25:;
    if (!a2) {
        label26:;
        self->field_a8->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
    } else {
        label27:;
        p15 = self->field_68;
        if (p15 != nullptr) {
            label28:;
            p16 = p15->field_60;
            if (p16 != nullptr) {
                label29:;
                r1 = p16->vf0();
                v0 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23fbb10::Unk_GetType());
            } else {
                label30:;
                v0 = false;
            }
            label31:;
            if (!v0) {
                label32:;
                p17 = nullptr;
            } else {
                label33:;
                p17 = reinterpret_cast<Unk_f33060_S0*>(reinterpret_cast<u64>(p16) - 0x50);
            }
        } else {
            label34:;
            p17 = nullptr;
        }
        label35:;
        *reinterpret_cast<Unk_Block<0x40>*>(&l3) = *reinterpret_cast<Unk_Block<0x40>*>(p17->field_98);
        Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(self->field_a8), 5);
        self->field_a8->vf17(&l1, &l3);
    }
    label36:;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a8), false);
    if (p4 == nullptr) {
        label37:;
        return;
    }
    label38:;
    reinterpret_cast<Unk_f33060_Localb0__0_60_48*>(&p4->field_48)->vf3();
    label39:;
}

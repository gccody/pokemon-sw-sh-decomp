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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_12c5f00_Local70_0;
struct Unk_12c5f00_Local70 {
    Unk_12c5f00_Local70_0* field_0;
    u64 field_8;
    bool field_10;
    bool field_11;
    u8 field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local70, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local70, field_12, 0x12);
struct Unk_12c5f00_Self_60_60_4f8;
struct Unk_12c5f00_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_12c5f00_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self_60_60, field_4f8, 0x4f8);
struct Unk_12c5f00_Local78_0;
struct Unk_12c5f00_Local78 {
    Unk_12c5f00_Local78() {}
    Unk_12c5f00_Local78(const Unk_12c5f00_Local78&);
    Unk_12c5f00_Local78_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local78, field_0, 0x0);
struct Unk_12c5f00_Local78_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c5f00_Self_90_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c5f00_Self_90_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c5f00_Local70_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d8, 0x5d8);
struct Unk_12c5f00_Self_60 {
    u64 _0[0xc];
    Unk_12c5f00_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self_60, field_60, 0x60);
struct Unk_12c5f00_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_12c5f00_Local78_0_60;
struct Unk_12c5f00_Local78_0 {
    u64 _0[0xc];
    Unk_12c5f00_Local78_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local78_0, field_60, 0x60);
struct Unk_12c5f00_Self_90_2b0;
struct Unk_12c5f00_Self_90 {
    u64 _0[0x56];
    Unk_12c5f00_Self_90_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self_90, field_2b0, 0x2b0);
struct Unk_12c5f00_Self_90_2b0_2e8;
struct Unk_12c5f00_Self_90_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_12c5f00_Self_90_2b0_2e8* field_2e8;
    Unk_12c5f00_Local70_0* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self_90_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self_90_2b0, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self_90_2b0, field_2f0, 0x2f0);
struct Unk_12c5f00_Self {
    u64 _0[0xc];
    Unk_12c5f00_Self_60* field_60;
    u8 _68[0x20];
    Unk_23f6218* field_88;
    Unk_12c5f00_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self, field_90, 0x90);
struct Unk_12c5f00_Local78_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local78_0_60, field_48, 0x48);
struct Unk_12c5f00_Self_90_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Self_90_2b0_2e8, field_48, 0x48);
struct Unk_12c5f00_Local70_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c5f00_Local70_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_12c5f00_Local78 Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_1311c60_call(Unk_1311c60*, void*, Unk_239a418&);
void Unk_eb7e40(Unk_23f6218_Mode*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x71012c5f00
void Unk_12c5f00(void* a0, u64 a1, bool a2, bool a3) {
    Unk_12c5f00_Self* self = static_cast<Unk_12c5f00_Self*>(a0);
    u64 l0;
    Unk_12c5f00_Local70 l1;
    Unk_12c5f00_Self_60_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_12c5f00_Local78_0_60* p4;
    Unk_12c5f00_Self_90_2b0* p5;
    Unk_12c5f00_Self_90_2b0_2e8* p6;
    Unk_23f6218* p7;
    Unk_12c5f00_Self_90* p8;
    void* p9;
    Unk_12c5f00_Self_90_2b0* p10;
    Unk_12c5f00_Local70_0* p11;
    Unk_12c5f00_Self_90_2b0* p12;
    Unk_12c5f00_Self_90_2b0_2e8* p13;
    Unk_12c5f00_Self_90_2b0_2e8_48* p14;
    Unk_12c5f00_Self_90_2b0* p15;
    Unk_12c5f00_Local70_0* p16;
    l0 = a1;
    l1.field_0 = nullptr;
    l1.field_8 = 0;
    l1.field_12 = 1;
    l1.field_11 = a2;
    l1.field_10 = false;
    p0 = self->field_60->field_60;
    r0 = p0->vf0();
    p1 = Unk_23f41d0::Unk_GetType();
    p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        p3 = p2->field_0;
        p2 = p3;
    }
    Unk_12c5f00_Local78 l2 = Unk_e7eb10(p0->field_4f8->field_b0, 1);
    p4 = l2.field_0->field_60;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12c5f00_Local78_0_60_48*>(&p4->field_48)->vf2();
    label0:;
        Unk_Release(l2.field_0);
        p5 = self->field_90->field_2b0;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p5->field_48)->vf2();
        }
        p6 = p5->field_2e8;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_2e8_48*>(&p6->field_48)->vf2();
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p5->field_48)->vf3();
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l0, reinterpret_cast<Unk_239a418*>(p6));
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_2e8_48*>(&p6->field_48)->vf3();
        } else {
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p5->field_48)->vf3();
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l0, nullptr);
        }
        p7 = self->field_88;
        p8 = self->field_90;
        p9 = p7->field_5d8;
        p10 = p8->field_2b0;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p10->field_48)->vf2();
        }
        p11 = p10->field_2f0;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_12c5f00_Local70_0_48*>(&p11->field_48)->vf2();
        }
        reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p10->field_48)->vf3();
        p12 = self->field_90->field_2b0;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p12->field_48)->vf2();
        }
        p13 = p12->field_2e8;
        p14 = reinterpret_cast<Unk_12c5f00_Self_90_2b0_2e8_48*>(&p13->field_48);
        if (p13 != nullptr) {
            p14->vf2();
        }
        reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p12->field_48)->vf3();
        Unk_1311c60_call(static_cast<Unk_1311c60*>(p9), p11, *reinterpret_cast<Unk_239a418*>(p13));
        p14->vf3();
        if (p11 != nullptr) {
            reinterpret_cast<Unk_12c5f00_Local70_0_48*>(&p11->field_48)->vf3();
        }
        Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(self->field_88), 4);
        p15 = self->field_90->field_2b0;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p15->field_48)->vf2();
        }
        p16 = p15->field_2f0;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_12c5f00_Local70_0_48*>(&p16->field_48)->vf2();
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p15->field_48)->vf3();
            l1.field_0 = p16;
            reinterpret_cast<Unk_12c5f00_Local70_0_48*>(&p16->field_48)->vf3();
            self->field_88->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
        } else {
            reinterpret_cast<Unk_12c5f00_Self_90_2b0_48*>(&p15->field_48)->vf3();
            l1.field_0 = nullptr;
            self->field_88->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
            if (!a3) {
            label1:;
                if (a3) {
                    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
                }
                if (p4 == nullptr) {
                    return;
                }
                reinterpret_cast<Unk_12c5f00_Local78_0_60_48*>(&p4->field_48)->vf3();
                return;
            }
        }
        goto label1;
    }
    goto label0;
}

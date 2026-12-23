// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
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
struct Unk_1460320_Self_68_60_10;
struct Unk_1460320_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1460320_Self_68_60_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self_68_60, field_10, 0x10);
struct Unk_1460320_Self_68_60_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1460320_Self_60;
struct Unk_1460320_Self_68;
struct Unk_1460320_Self_78;
struct Unk_23f6218;
struct Unk_1460320_Self {
    u64 _0[0xc];
    Unk_1460320_Self_60* field_60;
    Unk_1460320_Self_68* field_68;
    u8 _70[0x8];
    Unk_1460320_Self_78* field_78;
    Unk_23f6218* field_80;
    u32 field_88;
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1460320_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1460320_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1460320_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1460320_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1460320_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1460320_Self, field_90, 0x90);
struct Unk_1460320_Self_60_60_4f8;
struct Unk_1460320_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_1460320_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self_60_60, field_4f8, 0x4f8);
struct Unk_1460320_Local48__0;
struct Unk_1460320_Local48_ {
    Unk_1460320_Local48_() {}
    Unk_1460320_Local48_(const Unk_1460320_Local48_&);
    Unk_1460320_Local48__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Local48_, field_0, 0x0);
struct Unk_1460320_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1460320_Self_78_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1460320_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1460320_Local48_0;
struct Unk_1460320_Local48 {
    Unk_1460320_Local48_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_1460320_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1460320_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1460320_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1460320_Local48, field_12, 0x12);
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
};
struct Unk_1460320_Self_68 {
    u64 _0[0xc];
    Unk_1460320_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self_68, field_60, 0x60);
struct Unk_1460320_Self_78_2b0;
struct Unk_1460320_Self_78 {
    u64 _0[0x56];
    Unk_1460320_Self_78_2b0* field_2b0;
    u8 _2b8[0x348];
    u32 field_600;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self_78, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1460320_Self_78, field_600, 0x600);
struct Unk_1460320_Self_60 {
    u64 _0[0xc];
    Unk_1460320_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self_60, field_60, 0x60);
struct Unk_1460320_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_1460320_Local48__0_60;
struct Unk_1460320_Local48__0 {
    u64 _0[0xc];
    Unk_1460320_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Local48__0, field_60, 0x60);
struct Unk_1460320_Self_78_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_1460320_Local48_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self_78_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1460320_Self_78_2b0, field_2e8, 0x2e8);
struct Unk_1460320_Self_68_60_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Self_68_60_10, field_48, 0x48);
struct Unk_1460320_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Local48__0_60, field_48, 0x48);
struct Unk_1460320_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1460320_Local48_0, field_48, 0x48);
struct Unk_243cb08 {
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
bool Unk_14cca00(void*);
void Unk_145ec40(void*);
Unk_1460320_Local48_ Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, u32, bool);
bool Unk_eb8e80(u64);

// 0x7101460320
bool Unk_1460320(void* a0) {
    Unk_1460320_Self* self = static_cast<Unk_1460320_Self*>(a0);
    Unk_1460320_Local48 l1;
    Unk_1460320_Self_68_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_1460320_Self_68_60_10* p3;
    u32 v0;
    u32 v1;
    Unk_1460320_Self_60_60* p4;
    Unk_239a418_Type* r2;
    Unk_239a418_Type* p5;
    Unk_239a418_Type* p6;
    Unk_239a418_Type* p7;
    Unk_1460320_Local48__0_60* p8;
    Unk_1460320_Self_78_2b0* p9;
    Unk_1460320_Local48_0* p10;
    u32 v2;
    label0:;
    if (self->field_8c == 0) {
        label1:;
        p0 = self->field_68->field_60;
        r0 = p0->vf0();
        r1 = Unk_243cb08::Unk_GetType();
        p1 = r0;
        for (;;) {
            label2:;
            if (p1 == r1) {
                break;
            }
            label3:;
            p2 = p1->field_0;
            p1 = p2;
        }
        label4:;
        p3 = p0->field_10;
        if (p3 != nullptr) {
            label5:;
            reinterpret_cast<Unk_1460320_Self_68_60_10_48*>(&p3->field_48)->vf2();
        }
        label6:;
        if (!Unk_14cca00(p3)) {
            label7:;
            Unk_145ec40(self->field_78);
            self->field_8c = 1;
        }
        label8:;
        if (p3 != nullptr) {
            label9:;
            reinterpret_cast<Unk_1460320_Self_68_60_10_48*>(&p3->field_48)->vf3();
        }
    }
    label10:;
    v0 = self->field_90;
    if (v0 != 2) {
        label11:;
        if (v0 == 0) {
            label12:;
            v1 = self->field_78->field_600;
            self->field_88 = v1;
            if (v1 == 1) {
                label13:;
                self->field_90 = v1;
                p4 = self->field_60->field_60;
                r2 = p4->vf0();
                p5 = Unk_23f41d0::Unk_GetType();
                p6 = r2;
                for (;;) {
                    label14:;
                    if (p6 == p5) {
                        break;
                    }
                    label15:;
                    p7 = p6->field_0;
                    p6 = p7;
                }
                label16:;
                {
                    Unk_1460320_Local48_ l0 = Unk_e7eb10(p4->field_4f8->field_b0, 0);
                    p8 = l0.field_0->field_60;
                    if (p8 != nullptr) {
                        label17:;
                        reinterpret_cast<Unk_1460320_Local48__0_60_48*>(&p8->field_48)->vf2();
                    }
                    label18:;
                    Unk_Release(l0.field_0);
                }
                p9 = self->field_78->field_2b0;
                if (p9 != nullptr) {
                    label19:;
                    reinterpret_cast<Unk_1460320_Self_78_2b0_48*>(&p9->field_48)->vf2();
                }
                label20:;
                p10 = p9->field_2e8;
                if (p10 != nullptr) {
                    label21:;
                    reinterpret_cast<Unk_1460320_Local48_0_48*>(&p10->field_48)->vf2();
                }
                label22:;
                reinterpret_cast<Unk_1460320_Self_78_2b0_48*>(&p9->field_48)->vf3();
                if (p8 != nullptr) {
                    label23:;
                    l1.field_0 = reinterpret_cast<Unk_1460320_Local48_0*>(0x310d1ad3f6133310);
                    Unk_67d450(reinterpret_cast<Unk_239a418*>(p8), reinterpret_cast<u64*>(&l1), reinterpret_cast<Unk_239a418*>(p10));
                    l1.field_10 = 0x101;
                    l1.field_0 = p10;
                    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l1) + 0x8) = nullptr;
                    l1.field_12 = false;
                    l1.field_8 = 1;
                    self->field_80->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
                    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
                    Unk_e80580(reinterpret_cast<u64>(self->field_80), 1, true);
                } else {
                    label24:;
                    self->field_90 = 2;
                }
                label25:;
                if (p10 != nullptr) {
                    label26:;
                    reinterpret_cast<Unk_1460320_Local48_0_48*>(&p10->field_48)->vf3();
                }
                label27:;
                if (p8 != nullptr) {
                    label28:;
                    reinterpret_cast<Unk_1460320_Local48__0_60_48*>(&p8->field_48)->vf3();
                }
            } else {
                label29:;
                if (v1 == 2) {
                    label30:;
                    v2 = v1;
                    label31:;
                    self->field_90 = v2;
                    label32:;
                    return false;
                }
            }
            label33:;
            return false;
        }
        label34:;
        if (v0 != 1 || !Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
            return false;
        }
        label35:;
        v2 = 2;
        self->field_90 = v2;
        return false;
    }
    label36:;
    label37:;
    return true;
}

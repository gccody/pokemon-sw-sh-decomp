// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2382ba8;
struct Unk_35f4e0_Item;
struct Unk_383850_Self;
struct Unk_NodeId;
template <typename T>
inline bool Unk_Equal(T a, T b) {
    return a == b;
}
struct Unk_33e810_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_340070_Self_38;
struct Unk_340070_Self {
    u32 _0[0xd];
    u16 field_34;
    u8 _36[0x2];
    Unk_340070_Self_38* field_38;
    u32 field_40;
    u8 _44[0x4];
    u8 field_48;
    u8 _49[0x3];
    u32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_340070_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_340070_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_340070_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_340070_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_340070_Self, field_4c, 0x4c);
struct Unk_3352a0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0x88];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_3352a0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3352a0_Result, field_9c, 0x9c);
struct Unk_340070_Self_38 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_340070_Self_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_340070_Self_38, field_4, 0x4);
struct Unk_24bbbd8_Data_0_0 {
    Unk_24bbbd8_Data_0_0* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bbbd8_Data_0_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bbbd8_Data_0_0, field_8, 0x8);
struct Unk_24bca48_Data_10;
struct Unk_24bca48_Data {
    u64 _0[0x2];
    Unk_24bca48_Data_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bca48_Data, field_10, 0x10);
struct Unk_24bca48_Data_10_20;
struct Unk_24bca48_Data_10 {
    u64 _0[0x2];
    Unk_24bca48_Data_10* field_10;
    u8 _18[0x8];
    Unk_24bca48_Data_10_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_24bca48_Data_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bca48_Data_10, field_20, 0x20);
struct Unk_340070_Arg1_40_38;
struct Unk_340070_Arg1_40 {
    u64 _0[0x7];
    Unk_340070_Arg1_40_38* field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_340070_Arg1_40, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_340070_Arg1_40, field_40, 0x40);
struct Unk_340070_Arg1_40_38_18;
struct Unk_340070_Arg1_40_38 {
    u64 _0[0x3];
    Unk_340070_Arg1_40_38_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_340070_Arg1_40_38, field_18, 0x18);
struct Unk_340070_Arg1_40_38_18_20;
struct Unk_340070_Arg1_40_38_18 {
    u64 _0[0x4];
    Unk_340070_Arg1_40_38_18_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_340070_Arg1_40_38_18, field_20, 0x20);
struct Unk_340070_Arg1 {
    u64 _0[0x8];
    Unk_340070_Arg1_40* field_40;
};
PKMN_OFFSET_ASSERT(Unk_340070_Arg1, field_40, 0x40);
struct Unk_340070_Arg1_40_38_18_20 {
    Unk_340070_Arg1_40_38_18_20* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_340070_Arg1_40_38_18_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_340070_Arg1_40_38_18_20, field_8, 0x8);
struct Unk_24bca48_Data_10_20 {
    Unk_24bca48_Data_10_20* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24bca48_Data_10_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bca48_Data_10_20, field_8, 0x8);
Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item*);
void Unk_383a50(void*, u32, u64);
Unk_3352a0_Result* Unk_3352a0(void*, Unk_NodeId*);
void Unk_383850(Unk_383850_Self*, u32, u32, u64, u32);
extern void* Unk_24bbbb8;
extern Unk_24bbbd8_Data_0_0** Unk_24bbbd8;
template <class T0> struct Unk_Registered { static Unk_24bca48_Data s_list; };

// 0x7100340070
bool Unk_340070(void* a0, void* a1) {
    Unk_340070_Self* self = static_cast<Unk_340070_Self*>(a0);
    Unk_340070_Arg1* p1_ = static_cast<Unk_340070_Arg1*>(a1);
    u16 v0;
    Unk_340070_Arg1_40* p0;
    Unk_33e810_Result* r0;
    Unk_33e810_Result* p1;
    Unk_340070_Arg1_40_38_18* p2;
    Unk_340070_Arg1_40_38_18_20* p3;
    Unk_340070_Arg1_40_38_18_20* p4;
    Unk_3352a0_Result* r1;
    u32 v1;
    Unk_340070_Self_38* p5;
    u32 v2;
    Unk_340070_Self_38* p6;
    Unk_340070_Arg1_40_38_18_20* p7;
    Unk_340070_Arg1_40_38_18_20* p8;
    Unk_33e810_Result* r2;
    u8 v3;
    u32 v4;
    Unk_24bbbd8_Data_0_0** p9;
    Unk_24bbbd8_Data_0_0* p10;
    Unk_24bbbd8_Data_0_0* p11;
    Unk_3352a0_Result* r3;
    u32 v5;
    Unk_340070_Self_38* p12;
    u32 v6;
    Unk_340070_Self_38* p13;
    Unk_24bbbd8_Data_0_0* p14;
    Unk_24bca48_Data_10* p15;
    Unk_24bca48_Data_10* p16;
    Unk_24bca48_Data_10_20* p17;
    Unk_24bca48_Data_10_20* p18;
    Unk_3352a0_Result* r4;
    u32 v7;
    Unk_340070_Self_38* p19;
    u32 v8;
    Unk_340070_Self_38* p20;
    Unk_24bca48_Data_10_20* p21;
    Unk_24bca48_Data_10* p22;
    v0 = self->field_34;
    p0 = p1_->field_40;
    switch (v0) {
    case 0x1b02:
    case 0x1b03: {
        r0 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r0 == nullptr) {
            return true;
        }
        Unk_383a50(r0, self->field_4c, reinterpret_cast<u64>(p0));
        p1 = r0;
        break;
    }
    case 0x1b05: {
        if (p0->field_40 < 4) {
            return true;
        }
        p2 = p0->field_38->field_18;
        if (p2 == nullptr) {
            return true;
        }
        p3 = p2->field_20;
        if (p3 == nullptr) {
            return true;
        }
        p4 = p3;
        do {
            label0:;
            r1 = Unk_3352a0(Unk_24bbbb8, reinterpret_cast<Unk_NodeId*>(p4->field_8));
            if (r1 != nullptr) {
                v1 = self->field_40;
                p5 = self->field_38;
                v2 = r1->field_10;
                p6 = p5;
                while (p6 != &p5[v1]) {
                    if (v2 == p6->field_0 && Unk_Equal<u8>(r1->field_9c >> 0x11 & 1, p6->field_4)) {
                        r1->vf3();
                        p7 = p4->field_0;
                        if (p7 == nullptr) {
                            return true;
                        }
                        p4 = p7;
                        goto label0;
                    }
                    p6 = p6 + 1;
                }
                Unk_383a50(r1, self->field_4c, reinterpret_cast<u64>(p0));
                r1->vf3();
            }
            p8 = p4->field_0;
            p4 = p8;
        } while (p4 != nullptr);
        return true;
    }
    case 0x1a02:
    case 0x1a03: {
        r2 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r2 == nullptr) {
            return true;
        }
        v3 = self->field_48;
        v4 = self->field_4c;
        Unk_383850(reinterpret_cast<Unk_383850_Self*>(r2), v3 == 0 ? 0 : v4, v4, reinterpret_cast<u64>(p0), 0);
        p1 = r2;
        break;
    }
    default:
        return true;
    case 0x1b04: {
        p9 = Unk_24bbbd8;
        if (p9 != nullptr) {
            p10 = *p9;
            p11 = p10;
            while (p11 != nullptr) {
                r3 = Unk_3352a0(Unk_24bbbb8, reinterpret_cast<Unk_NodeId*>(p11->field_8));
                if (r3 != nullptr) {
                    v5 = self->field_40;
                    p12 = self->field_38;
                    v6 = r3->field_10;
                    p13 = p12;
                    while (p13 != &p12[v5]) {
                        if (v6 == p13->field_0 && Unk_Equal<u8>(r3->field_9c >> 0x11 & 1, p13->field_4)) {
                            label1:;
                            r3->vf3();
                            goto label2;
                        }
                        p13 = p13 + 1;
                    }
                    Unk_383a50(r3, self->field_4c, 0);
                    goto label1;
                }
                label2:;
                p14 = p11->field_0;
                p11 = p14;
            }
        }
        p15 = Unk_Registered<Unk_2382ba8>::s_list.field_10;
        if (p15 == nullptr) {
            return true;
        }
        p16 = p15;
        do {
            p17 = p16->field_20;
            p18 = p17;
            for (;;) {
                if (p18 == nullptr) {
                    break;
                }
                r4 = Unk_3352a0(Unk_24bbbb8, reinterpret_cast<Unk_NodeId*>(p18->field_8));
                if (r4 != nullptr) {
                    v7 = self->field_40;
                    p19 = self->field_38;
                    v8 = r4->field_10;
                    p20 = p19;
                    while (p20 != &p19[v7]) {
                        if (v8 == p20->field_0 && Unk_Equal<u8>(r4->field_9c >> 0x11 & 1, p20->field_4)) {
                            label3:;
                            r4->vf3();
                            goto label4;
                        }
                        p20 = p20 + 1;
                    }
                    Unk_383a50(r4, self->field_4c, 0);
                    goto label3;
                }
                label4:;
                p21 = p18->field_0;
                p18 = p21;
            }
            p22 = p16->field_10;
            p16 = p22;
        } while (p16 != nullptr);
        return true;
    }
    }
    p1->vf3();
    return true;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c9d0;
struct Unk_16a7a50;
struct Unk_16a7eb0;
struct Unk_174b0e0;
struct Unk_174de50;
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
struct Unk_174de50_Result_20_Links {
    Unk_174de50_Result_20_Links* field_0;
    Unk_174de50_Result_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174de50_Result_20_Links, 0x10);
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct nn::pia::common::Unk_1655760 {
    bool Unk_16559c0();
    void Unk_1655850(bool);
    u64 _0[0x1e];
    u32 field_f0;
    u8 field_f4;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_f4, 0xf4);
struct Unk_16ad590_Result1;
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_16ad590_Result1* vf9(u32);
    u8 _8[0x10];
    Unk_174de50_Result_20_Links field_18;
    u8 _28[0x70];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct nn::pia::Unk_165fb30 {
    bool Unk_165fd40(const nn::pia::Unk_165fb30&) const;
};
struct Unk_16ad590_Local60 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16ad590_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ad590_Local60, field_8, 0x8);
struct Unk_174de50_Result_20_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
    u8 _8[0x30];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_38, 0x38);
struct Unk_27fb2d8_Data_0_30;
struct Unk_27fb2d8_Data_0_38;
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x2];
    nn::pia::common::Unk_1655760* field_10;
    u8 _18[0x8];
    nn::pia::common::Unk_1655760* field_20;
    u8 _28[0x8];
    Unk_27fb2d8_Data_0_30* field_30;
    Unk_27fb2d8_Data_0_38* field_38;
    u8 _40[0x8c];
    u32 field_cc;
    u64 field_d0;
    u8 _d8[0x54];
    u32 field_12c;
    u8 field_130;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_130, 0x130);
struct Unk_27fb2d8_Data_0_30 {
    u32 _0[0x19];
    u8 field_64;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_30, field_64, 0x64);
struct Unk_27fb2d8_Data_0_38 {
    u32 _0[0x21];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_84, 0x84);
struct Unk_16ad590_Arg1_0;
struct Unk_16ad590_Arg1 {
    Unk_16ad590_Arg1_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ad590_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16ad590_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ad590_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ad590_Arg1, field_18, 0x18);
struct Unk_16ad590_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x2];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ad590_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16ad590_Arg1_0, field_4, 0x4);
struct Unk_174de50_Result_20 {
    Unk_174de50_Result_20_Links field_0;
    Unk_174de50_Result_20_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_16ad590_Result1 {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16ad590_Result1, field_10, 0x10);
struct Unk_16bfcb0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x2c];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_16bfcb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16bfcb0_Self, field_3c, 0x3c);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
u32 Unk_16a7a50_get(const Unk_16a7a50*);
u32 Unk_165c9d0_get(const Unk_165c9d0*);
u16 Unk_174b0e0_get(const Unk_174b0e0*);
void Unk_16adfd0(void*, u32, u32, u32);
u32 Unk_16a7eb0_get(const Unk_16a7eb0*);
struct Unk_16bcaa0_Job;
u32 Unk_16bc3e0(Unk_16bcaa0_Job*, const u8*, u32, bool);
u32 Unk_16b8cb0(void*, void*, u32, bool);
void Unk_16a7f80(void*, u64);
extern void* Unk_27fc2d8;
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;

// 0x71016ad590
void Unk_16ad590(void* a0, void* a1) {
    Unk_16ad590_Arg1* p1_ = static_cast<Unk_16ad590_Arg1*>(a1);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    if (r0->field_98 == 0) {
        return;
    }
    if (Unk_27fb2d8->field_10->Unk_16559c0()) {
        return;
    }
    Unk_27fb2d8_Data_0* p0 = Unk_27fb2d8;
    if (p0->field_30->field_64 != 0) {
        return;
    }
    Unk_16ad590_Arg1_0* p1 = p1_->field_0;
    u32 v0 = Unk_Get(p1_->field_8);
    Unk_16ad590_Result1* r1 = r0->vf9(Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(p0)));
    if (r1 != nullptr && reinterpret_cast<nn::pia::Unk_165fb30*>(r1->field_10)->Unk_165fd40(*reinterpret_cast<nn::pia::Unk_165fb30*>(p1_->field_18))) {
        u8 v1 = p1->field_1;
        u32 r2 = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(p1->field_4));
        Unk_27fb2d8_Data_0* p2 = Unk_27fb2d8;
        if (p2->field_130 == 0 && p2->field_12c >= r2) {
            return;
        }
        u64 v2 = p2->field_d0;
        bool v6;
        bool v7;
        if (v2 == 0 || v2 == p1_->field_10) {
            u32 v3 = p2->field_cc;
            if (r2 < v3) {
                return;
            }
            if (r2 == v3) {
                if (v1 == Unk_174b0e0_get(reinterpret_cast<const Unk_174b0e0*>(r0))) {
                    Unk_174de50_Result_20* p3 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18.field_8);
                    if (&p3->field_0 == &r0->field_18) {
                        return;
                    }
                    Unk_174de50_Result_20* p4 = p3;
                    bool v4 = false;
                    do {
                        Unk_174de50_Result_20_10* p5 = p4->field_10;
                        bool v5;
                        if (p5->field_38 == 0xfd) {
                            Unk_16ad590_Local60 l0;
                            l0.field_0 = 0x200000000000;
                            l0.field_8 = 0;
                            p5->vf3(&l0);
                            v5 = true;
                        } else {
                            v5 = v4;
                        }
                        Unk_174de50_Result_20* p6 = reinterpret_cast<Unk_174de50_Result_20*>(p4->field_0.field_8);
                        p4 = p6;
                        v4 = v5;
                    } while (&p4->field_0 != &r0->field_18);
                    if (!v4) {
                        return;
                    }
                    v6 = false;
                    v7 = true;
                } else {
                    Unk_27fb2d8_Data_0* p7 = Unk_27fb2d8;
                    if (p7->field_20->field_f4 == 0) {
                        u32 r3 = Unk_16a7a50_get(reinterpret_cast<const Unk_16a7a50*>(p7));
                        Unk_16adfd0(a0, r3, Unk_16a7eb0_get(reinterpret_cast<const Unk_16a7eb0*>(Unk_27fb2d8)), r2);
                        v6 = true;
                        v7 = false;
                    } else {
                        v6 = true;
                        v7 = false;
                    }
                }
            } else {
                v6 = false;
                v7 = false;
            }
        } else {
            v6 = false;
            v7 = true;
        }
        Unk_27fb2d8_Data_0* p8 = Unk_27fb2d8;
        nn::pia::common::Unk_1655760* p9 = p8->field_20;
        p8->field_12c = 0;
        p8->field_130 = 1;
        if (p9->field_f4 != 0) {
            if (p9->field_f0 >= r2 & ~v7 & 1) {
                return;
            }
            if (Unk_16bc3e0(reinterpret_cast<Unk_16bcaa0_Job*>(p9), reinterpret_cast<const u8*>(p1), v0, v7) != 4) {
                return;
            }
        } else {
            if (Unk_16b8cb0(p9, p1, v0, v6) != 4) {
                return;
            }
            p9->Unk_1655850(false);
        }
        Unk_27fb2d8_Data_0* p10 = Unk_27fb2d8;
        p10->field_cc = r2;
        p10->field_d0 = p1_->field_10;
        return;
    }
    u8 v8 = Unk_Get(Unk_27fb2d8->field_38->field_84);
    u32 v9;
    if (v8 != 0) {
        Unk_16a7f80(Unk_27fb2d8, static_cast<u64>(9));
    } else {
        Unk_16a7f80(Unk_27fb2d8, static_cast<u64>(6));
    }
}

// 0x71016bfcb0
nn::pia::Unk_165e060 Unk_16bfcb0(void* a0, u8 a1, u8 a2, void* a3) {
    Unk_16bfcb0_Self* self = static_cast<Unk_16bfcb0_Self*>(a0);
    u32* p3_ = static_cast<u32*>(a3);
    u32 v0 = self->field_3c;
    u32 v1 = a1;
    if (v0 > v1 && v0 > a2) {
        if (p3_ != nullptr) {
            *p3_ = 0;
            u32 v2 = self->field_3c;
            void* p0 = self->field_8;
            u32 v3 = 0;
            u32 v4 = 1;
            u32 v5 = 0;
            u32 v6 = v2;
            while (v5 < v6) {
                u32 v9;
                u32 v10;
                if (static_cast<u8*>(p0)[v5 + v6 * v1] == a2) {
                    u32 v7 = v3 | v4;
                    *p3_ = v7;
                    u32 v8 = self->field_3c;
                    v9 = v8;
                    v10 = v7;
                } else {
                    v9 = v6;
                    v10 = v3;
                }
                u32 v11 = v5 + 1;
                u32 v12 = v4 << 1;
                v3 = v10;
                v4 = v12;
                v5 = v11;
                v6 = v9;
            }
            return nn::pia::Unk_165e060Value<0>();
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}

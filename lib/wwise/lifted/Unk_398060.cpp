// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_398060_S4 {
    u64 _0[0x4];
    u8 field_20[0x38];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_398060_S4, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_398060_S4, field_58, 0x58);
struct Unk_398060_Self {
    u64 _0[0x6];
    void* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_398060_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_398060_Self, field_38, 0x38);
struct Unk_398060_S1;
struct Unk_398060_S0 {
    Unk_398060_S0* field_0;
    u64 field_8;
    Unk_398060_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398060_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398060_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398060_S0, field_10, 0x10);
struct Unk_398060_Arg2 {
    u64 _0[0x1];
    u64* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_398060_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398060_Arg2, field_10, 0x10);
struct Unk_398060_S3 {
    Unk_398060_S3* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398060_S3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398060_S3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398060_S3, field_10, 0x10);
struct Unk_398060_S2 {
    Unk_398060_S2* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398060_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398060_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398060_S2, field_10, 0x10);
struct Unk_398060_S1 {
    u64 _0[0x7];
    Unk_398060_S4** field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_398060_S1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_398060_S1, field_40, 0x40);
struct Unk_398280_Result {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_398280_Result, field_a0, 0xa0);
Unk_398280_Result* Unk_398280(void*);
struct Unk_35b0d0_Owner;
struct Unk_237e7d0;
Unk_237e7d0* Unk_35b0d0(Unk_35b0d0_Owner*);
void Unk_35ab00(void*, u64);
void Unk_35ab50(void*, void*);
void Unk_35ad50(void*, void*);
void Unk_3c5b10(bool);
void Unk_3983c0(void*, void*);

// 0x7100398060
void Unk_398060(void* a0, u64 a1, void* a2, u32 a3) {
    Unk_398060_Self* self = static_cast<Unk_398060_Self*>(a0);
    Unk_398060_Arg2* p2_ = static_cast<Unk_398060_Arg2*>(a2);
    u32 v0;
    u32 v1;
    void* p0;
    Unk_398060_S0* p1;
    Unk_398060_S0* p2;
    Unk_398060_S0* p3;
    Unk_398060_S0* p4;
    Unk_398060_S1* p5;
    Unk_398280_Result* r0;
    u32 v2;
    u64* p6;
    u64* p7;
    u64* p8;
    u32 v3;
    u32 v4;
    u64 v5;
    u32 v6;
    void* p9;
    Unk_398060_S2* p10;
    Unk_398060_S2* p11;
    Unk_398060_S2* p12;
    Unk_398060_S2* p13;
    u64* p14;
    u32 v7;
    void* p15;
    u64* p16;
    u32 v8;
    u32 v9;
    u64* p17;
    u64* p18;
    u64* p19;
    u32 v10;
    u32 v11;
    u64 v12;
    u32 v13;
    void* p20;
    Unk_398060_S3* p21;
    Unk_398060_S3* p22;
    Unk_398060_S3* p23;
    Unk_398060_S3* p24;
    u64* p25;
    u32 v14;
    void* p26;
    u64* p27;
    u32 v15;
    u32 v16;
    Unk_398060_S4** p28;
    Unk_398060_S4* p29;
    u8 v17;
    label0:;
    v0 = self->field_38;
    if (v0 != 0) {
        label1:;
        v1 = static_cast<u32>(a1) % v0;
        p0 = self->field_30;
        p1 = reinterpret_cast<Unk_398060_S0*>(static_cast<u64*>(p0)[v1]);
        p2 = p1;
        for (;;) {
            label2:;
            if (p2 == nullptr || p2->field_8 == a1) {
                break;
            }
            label3:;
            p3 = p2->field_0;
            p2 = p3;
        }
        label4:;
        p4 = p2;
    } else {
        label5:;
        p4 = nullptr;
    }
    label6:;
    if (p4 == nullptr) {
        label7:;
        label8:;
        return;
    }
    label9:;
    label10:;
    p5 = p4->field_10;
    if (p5 != nullptr) {
        label11:;
        r0 = Unk_398280(p5);
        if (r0 != nullptr) {
            label12:;
            if (a3 != 2) {
                label13:;
                if (a3 == 0) {
                    label14:;
                    v2 = p2_->field_10;
                    if (v2 != 0) {
                        label15:;
                        p6 = p2_->field_8;
                        p7 = p6;
                        p8 = p6;
                        v3 = v2;
                        for (;;) {
                            label16:;
                            v4 = self->field_38;
                            if (v4 != 0) {
                                label17:;
                                v5 = *p7;
                                v6 = static_cast<u32>(v5) % v4;
                                p9 = self->field_30;
                                p10 = reinterpret_cast<Unk_398060_S2*>(static_cast<u64*>(p9)[v6]);
                                p11 = p10;
                                for (;;) {
                                    label18:;
                                    if (p11 == nullptr || p11->field_8 == v5) {
                                        break;
                                    }
                                    label19:;
                                    p12 = p11->field_0;
                                    p11 = p12;
                                }
                                label20:;
                                p13 = p11;
                            } else {
                                label21:;
                                p13 = nullptr;
                            }
                            label22:;
                            if (p13 == nullptr) {
                                label23:;
                                p14 = p8;
                                v7 = v3;
                            } else {
                                label24:;
                                label25:;
                                p15 = p13->field_10;
                                Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(p15));
                                p16 = p2_->field_8;
                                v8 = p2_->field_10;
                                p14 = p16;
                                v7 = v8;
                            }
                            label26:;
                            if (p7 + 1 == &p14[v7]) {
                                break;
                            }
                            label27:;
                            p7 = p7 + 1;
                            p8 = p14;
                            v3 = v7;
                        }
                    }
                    label28:;
                    Unk_35ab00(r0, reinterpret_cast<u64>(p2_));
                } else {
                    label29:;
                    if (a3 == 1) {
                        label30:;
                        v9 = p2_->field_10;
                        if (v9 != 0) {
                            label31:;
                            p17 = p2_->field_8;
                            p18 = p17;
                            p19 = p17;
                            v10 = v9;
                            for (;;) {
                                label32:;
                                v11 = self->field_38;
                                if (v11 != 0) {
                                    label33:;
                                    v12 = *p18;
                                    v13 = static_cast<u32>(v12) % v11;
                                    p20 = self->field_30;
                                    p21 = reinterpret_cast<Unk_398060_S3*>(static_cast<u64*>(p20)[v13]);
                                    p22 = p21;
                                    for (;;) {
                                        label34:;
                                        if (p22 == nullptr || p22->field_8 == v12) {
                                            break;
                                        }
                                        label35:;
                                        p23 = p22->field_0;
                                        p22 = p23;
                                    }
                                    label36:;
                                    p24 = p22;
                                } else {
                                    label37:;
                                    p24 = nullptr;
                                }
                                label38:;
                                if (p24 == nullptr) {
                                    label39:;
                                    p25 = p19;
                                    v14 = v10;
                                } else {
                                    label40:;
                                    label41:;
                                    p26 = p24->field_10;
                                    Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(p26));
                                    p27 = p2_->field_8;
                                    v15 = p2_->field_10;
                                    p25 = p27;
                                    v14 = v15;
                                }
                                label42:;
                                if (p18 + 1 == &p25[v14]) {
                                    break;
                                }
                                label43:;
                                p18 = p18 + 1;
                                p19 = p25;
                                v10 = v14;
                            }
                        }
                        label44:;
                        Unk_35ab50(r0, p2_);
                    }
                }
            } else {
                label45:;
                Unk_35ad50(r0, p2_);
            }
            label46:;
            Unk_3c5b10(false);
            v16 = p5->field_40;
            if (v16 == 0) {
                label47:;
                return;
            }
            label48:;
            p28 = p5->field_38;
            p29 = *p28;
            if (p29 != nullptr) {
                label49:;
                v17 = p29->field_58;
                p29->field_58 = v17 | 1;
                Unk_3983c0(p29->field_20, r0->field_a0);
                return;
            }
            label50:;
            return;
        }
        label51:;
        return;
    }
    label52:;
}

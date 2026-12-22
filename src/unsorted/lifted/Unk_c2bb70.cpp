// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_14aaec0_Parts;
struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_c2e310;
struct Unk_e807f0;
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
struct Unk_24ba4e0_Data_0_218_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432c78 {
    void Unk_137ca10(s32, const u64&, bool);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432c78, field_48, 0x48);
struct Unk_c2bb70_S0 {
    u16 field_0;
    u8 _2[0x1c];
    u16 field_1e;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S0, field_1e, 0x1e);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x43];
    Unk_2432c78* field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_218, 0x218);
struct Unk_c2bb70_S1 {
    u16 field_0;
    u8 _2[0x1a];
    u16 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S1, field_1c, 0x1c);
struct Unk_c2bb70_S2 {
    u16 field_0;
    u8 _2[0x22];
    u16 field_24;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S2, field_24, 0x24);
struct Unk_c2bb70_S3 {
    u16 field_0;
    u8 _2[0x24];
    u16 field_26;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S3, field_26, 0x26);
struct Unk_c2bb70_S4 {
    u16 field_0;
    u8 _2[0x26];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S4, field_28, 0x28);
struct Unk_c2bb70_S5 {
    u16 field_0;
    u8 _2[0x1e];
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S5, field_20, 0x20);
struct Unk_c2bb70_S6 {
    u16 field_0;
    u8 _2[0x18];
    u16 field_1a;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S6, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S6, field_1a, 0x1a);
struct Unk_c2bb70_S7 {
    u16 field_0;
    u8 _2[0x14];
    u16 field_16;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S7, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S7, field_16, 0x16);
struct Unk_c2bb70_S8 {
    u16 field_0;
    u8 _2[0x20];
    u16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_c2bb70_S8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c2bb70_S8, field_22, 0x22);
struct Unk_c2c250_Self_68_60 {
    virtual void* vf0();
};
struct Unk_c2c250_Self_68;
struct Unk_c2c250_Self {
    u64 _0[0xd];
    Unk_c2c250_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_c2c250_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_c2c250_Self, field_78, 0x78);
struct Unk_c2c250_Self_68 {
    u64 _0[0xc];
    Unk_c2c250_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c2c250_Self_68, field_60, 0x60);
struct Unk_c2c250_S0 {
    u64 _0[0x50];
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c2c250_S0, field_280, 0x280);
struct Unk_23d9f88 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_c2e6b0_Self {
    u64 _0[0xbd];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_c2e6b0_Self, field_5e8, 0x5e8);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_c2f0b0_Self {
    u64 _0[0x56];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_c2f0b0_Self, field_2b0, 0x2b0);
struct Unk_c2f100_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c2f100_Local38, field_0, 0x0);
struct Unk_c2f100_Self_5d0;
struct Unk_c2f100_Self {
    u64 _0[0x20];
    u8 field_100[0x4d0];
    Unk_c2f100_Self_5d0* field_5d0;
    u8 _5d8[0x10];
    u64 field_5e8;
    u8 _5f0[0x18];
    u64 field_608;
    u64 field_610;
    u64 field_618;
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
    u64 field_640;
    u64 field_648;
    u64 field_650;
    u64 field_658;
};
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_c2f100_Self, field_658, 0x658);
struct Unk_c20ea0_Result {
    u64 _0[0x4];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_c20ea0_Result, field_20, 0x20);
struct Unk_c2f100_Self_5d0 {
    u64 _0[0x50];
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c2f100_Self_5d0, field_280, 0x280);
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_c33950_Self {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0xc1];
    bool field_119;
};
PKMN_OFFSET_ASSERT(Unk_c33950_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c33950_Self, field_119, 0x119);
struct Unk_c36400_Self {
    u64 _0[0x22];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_c36400_Self, field_110, 0x110);
u64* Unk_b72950();
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_c2e310_call(Unk_c2e310*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_c2e8d0(void*, void*);
void Unk_c2d5e0(void*, void*);
void Unk_c2d790(void*);
void Unk_c2d8f0(void*);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
void Unk_14f1f00(void*, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u32 Unk_c20c90(void*);
u8 Unk_c20ec0(const u32&);
Unk_c20ea0_Result* Unk_c20ea0(const u8&);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_c2f240(void*);
void Unk_c2f6f0(void*);
void Unk_c2f7c0(void*);
void Unk_c2fcb0(void*);
void Unk_c2ff30(void*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
u64 Unk_e84250(void*, void*);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
void Unk_c339e0(void*, u32, bool);
bool Unk_ed29f0(void*);

// 0x7100c2bb70
void Unk_c2bb70(void* a0, void* a1) {
    s32* p1_ = static_cast<s32*>(a1);
    u64 l0;
    Unk_c2bb70_S0* p0;
    u64 v0;
    u16 v1;
    u64 v2;
    Unk_c2bb70_S1* p1;
    u64 v3;
    u16 v4;
    u64 v5;
    Unk_c2bb70_S2* p2;
    u64 v6;
    u16 v7;
    u64 v8;
    Unk_c2bb70_S3* p3;
    u64 v9;
    u16 v10;
    u64 v11;
    Unk_c2bb70_S4* p4;
    u64 v12;
    u16 v13;
    u64 v14;
    Unk_c2bb70_S5* p5;
    u64 v15;
    u16 v16;
    u64 v17;
    Unk_c2bb70_S6* p6;
    u64 v18;
    u16 v19;
    u64 v20;
    Unk_c2bb70_S7* p7;
    u64 v21;
    u16 v22;
    u64 v23;
    Unk_c2bb70_S8* p8;
    u64 v24;
    u16 v25;
    u64 v26;
    u64 v27;
    Unk_2432c78* p9;
    u64 v28;
    Unk_2432c78* p10;
    u64 v29;
    Unk_2432c78* p11;
    u64 v30;
    Unk_2432c78* p12;
    u64 v31;
    Unk_2432c78* p13;
    u64 v32;
    Unk_2432c78* p14;
    u64 v33;
    Unk_2432c78* p15;
    u64 v34;
    Unk_2432c78* p16;
    u64 v35;
    Unk_2432c78* p17;
    p0 = reinterpret_cast<Unk_c2bb70_S0*>(reinterpret_cast<u64>(p1_) - *p1_);
    if (p0->field_0 < 0x1f) {
        v0 = 0;
    } else {
        v1 = p0->field_1e;
        v0 = static_cast<u64>(v1);
    }
    if (v0 != 0) {
        v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v1));
        l0 = v2;
        if (v2 == 0xcbf29ce484222645) {
        label0:;
            p1 = reinterpret_cast<Unk_c2bb70_S1*>(reinterpret_cast<u64>(p1_) - *p1_);
            if (p1->field_0 < 0x1d) {
                v3 = 0;
            } else {
                v4 = p1->field_1c;
                v3 = static_cast<u64>(v4);
            }
            if (v3 != 0) {
                v5 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(v4));
                l0 = v5;
                if (v5 == 0xcbf29ce484222645) {
                label1:;
                    p2 = reinterpret_cast<Unk_c2bb70_S2*>(reinterpret_cast<u64>(p1_) - *p1_);
                    if (p2->field_0 < 0x25) {
                        v6 = 0;
                    } else {
                        v7 = p2->field_24;
                        v6 = static_cast<u64>(v7);
                    }
                    if (v6 != 0) {
                        v8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) +
                                                     static_cast<u64>(v7));
                        l0 = v8;
                        if (v8 == 0xcbf29ce484222645) {
                        label2:;
                            p3 =
                                reinterpret_cast<Unk_c2bb70_S3*>(reinterpret_cast<u64>(p1_) - *p1_);
                            if (p3->field_0 < 0x27) {
                                v9 = 0;
                            } else {
                                v10 = p3->field_26;
                                v9 = static_cast<u64>(v10);
                            }
                            if (v9 != 0) {
                                v11 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) +
                                                              static_cast<u64>(v10));
                                l0 = v11;
                                if (v11 == 0xcbf29ce484222645) {
                                label3:;
                                    p4 = reinterpret_cast<Unk_c2bb70_S4*>(
                                        reinterpret_cast<u64>(p1_) - *p1_);
                                    if (p4->field_0 < 0x29) {
                                        v12 = 0;
                                    } else {
                                        v13 = p4->field_28;
                                        v12 = static_cast<u64>(v13);
                                    }
                                    if (v12 != 0) {
                                        v14 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) +
                                                                      static_cast<u64>(v13));
                                        l0 = v14;
                                        if (v14 == 0xcbf29ce484222645) {
                                        label4:;
                                            p5 = reinterpret_cast<Unk_c2bb70_S5*>(
                                                reinterpret_cast<u64>(p1_) - *p1_);
                                            if (p5->field_0 < 0x21) {
                                                v15 = 0;
                                            } else {
                                                v16 = p5->field_20;
                                                v15 = static_cast<u64>(v16);
                                            }
                                            if (v15 != 0) {
                                                v17 = *reinterpret_cast<u64*>(
                                                    reinterpret_cast<u8*>(p1_) +
                                                    static_cast<u64>(v16));
                                                l0 = v17;
                                                if (v17 == 0xcbf29ce484222645) {
                                                label5:;
                                                    p6 = reinterpret_cast<Unk_c2bb70_S6*>(
                                                        reinterpret_cast<u64>(p1_) - *p1_);
                                                    if (p6->field_0 < 0x1b) {
                                                        v18 = 0;
                                                    } else {
                                                        v19 = p6->field_1a;
                                                        v18 = static_cast<u64>(v19);
                                                    }
                                                    if (v18 != 0) {
                                                        v20 = *reinterpret_cast<u64*>(
                                                            reinterpret_cast<u8*>(p1_) +
                                                            static_cast<u64>(v19));
                                                        l0 = v20;
                                                        if (v20 == 0xcbf29ce484222645) {
                                                        label6:;
                                                            p7 = reinterpret_cast<Unk_c2bb70_S7*>(
                                                                reinterpret_cast<u64>(p1_) - *p1_);
                                                            if (p7->field_0 < 0x17) {
                                                                v21 = 0;
                                                            } else {
                                                                v22 = p7->field_16;
                                                                v21 = static_cast<u64>(v22);
                                                            }
                                                            if (v21 != 0) {
                                                                v23 = *reinterpret_cast<u64*>(
                                                                    reinterpret_cast<u8*>(p1_) +
                                                                    static_cast<u64>(v22));
                                                                l0 = v23;
                                                                if (v23 == 0xcbf29ce484222645) {
                                                                label7:;
                                                                    p8 = reinterpret_cast<
                                                                        Unk_c2bb70_S8*>(
                                                                        reinterpret_cast<u64>(p1_) -
                                                                        *p1_);
                                                                    if (p8->field_0 < 0x23) {
                                                                        v24 = 0;
                                                                    } else {
                                                                        v25 = p8->field_22;
                                                                        v24 = static_cast<u64>(v25);
                                                                    }
                                                                    if (v24 != 0) {
                                                                        v26 = *reinterpret_cast<
                                                                            u64*>(
                                                                            reinterpret_cast<u8*>(
                                                                                p1_) +
                                                                            static_cast<u64>(v25));
                                                                        l0 = v26;
                                                                        if (v26 ==
                                                                            0xcbf29ce484222645) {
                                                                            return;
                                                                        }
                                                                        v27 = v26;
                                                                    } else {
                                                                        l0 = 0;
                                                                        v27 = 0;
                                                                    }
                                                                    if (*Unk_b72950() == v27) {
                                                                        return;
                                                                    }
                                                                    p9 = Unk_24ba4e0->field_218;
                                                                    if (p9 != nullptr) {
                                                                        reinterpret_cast<
                                                                            Unk_24ba4e0_Data_0_218_48*>(
                                                                            &p9->field_48)
                                                                            ->vf2();
                                                                    }
                                                                    p9->Unk_137ca10(0xb, *&l0,
                                                                                    true);
                                                                    if (p9 != nullptr) {
                                                                        reinterpret_cast<
                                                                            Unk_24ba4e0_Data_0_218_48*>(
                                                                            &p9->field_48)
                                                                            ->vf3();
                                                                    }
                                                                    return;
                                                                }
                                                                v28 = v23;
                                                            } else {
                                                                l0 = 0;
                                                                v28 = 0;
                                                            }
                                                            if (*Unk_b72950() != v28) {
                                                                p10 = Unk_24ba4e0->field_218;
                                                                if (p10 != nullptr) {
                                                                    reinterpret_cast<
                                                                        Unk_24ba4e0_Data_0_218_48*>(
                                                                        &p10->field_48)
                                                                        ->vf2();
                                                                }
                                                                p10->Unk_137ca10(6, *&l0, true);
                                                                if (p10 != nullptr) {
                                                                    reinterpret_cast<
                                                                        Unk_24ba4e0_Data_0_218_48*>(
                                                                        &p10->field_48)
                                                                        ->vf3();
                                                                }
                                                            }
                                                            goto label7;
                                                        }
                                                        v29 = v20;
                                                    } else {
                                                        l0 = 0;
                                                        v29 = 0;
                                                    }
                                                    if (*Unk_b72950() != v29) {
                                                        p11 = Unk_24ba4e0->field_218;
                                                        if (p11 != nullptr) {
                                                            reinterpret_cast<
                                                                Unk_24ba4e0_Data_0_218_48*>(
                                                                &p11->field_48)
                                                                ->vf2();
                                                        }
                                                        p11->Unk_137ca10(7, *&l0, true);
                                                        if (p11 != nullptr) {
                                                            reinterpret_cast<
                                                                Unk_24ba4e0_Data_0_218_48*>(
                                                                &p11->field_48)
                                                                ->vf3();
                                                        }
                                                    }
                                                    goto label6;
                                                }
                                                v30 = v17;
                                            } else {
                                                l0 = 0;
                                                v30 = 0;
                                            }
                                            if (*Unk_b72950() != v30) {
                                                p12 = Unk_24ba4e0->field_218;
                                                if (p12 != nullptr) {
                                                    reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(
                                                        &p12->field_48)
                                                        ->vf2();
                                                }
                                                p12->Unk_137ca10(0xa, *&l0, true);
                                                if (p12 != nullptr) {
                                                    reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(
                                                        &p12->field_48)
                                                        ->vf3();
                                                }
                                            }
                                            goto label5;
                                        }
                                        v31 = v14;
                                    } else {
                                        l0 = 0;
                                        v31 = 0;
                                    }
                                    if (*Unk_b72950() != v31) {
                                        p13 = Unk_24ba4e0->field_218;
                                        if (p13 != nullptr) {
                                            reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(
                                                &p13->field_48)
                                                ->vf2();
                                        }
                                        p13->Unk_137ca10(0xe, *&l0, true);
                                        if (p13 != nullptr) {
                                            reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(
                                                &p13->field_48)
                                                ->vf3();
                                        }
                                    }
                                    goto label4;
                                }
                                v32 = v11;
                            } else {
                                l0 = 0;
                                v32 = 0;
                            }
                            if (*Unk_b72950() != v32) {
                                p14 = Unk_24ba4e0->field_218;
                                if (p14 != nullptr) {
                                    reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p14->field_48)
                                        ->vf2();
                                }
                                p14->Unk_137ca10(0xd, *&l0, true);
                                if (p14 != nullptr) {
                                    reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p14->field_48)
                                        ->vf3();
                                }
                            }
                            goto label3;
                        }
                        v33 = v8;
                    } else {
                        l0 = 0;
                        v33 = 0;
                    }
                    if (*Unk_b72950() != v33) {
                        p15 = Unk_24ba4e0->field_218;
                        if (p15 != nullptr) {
                            reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p15->field_48)->vf2();
                        }
                        p15->Unk_137ca10(0xc, *&l0, true);
                        if (p15 != nullptr) {
                            reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p15->field_48)->vf3();
                        }
                    }
                    goto label2;
                }
                v34 = v5;
            } else {
                l0 = 0;
                v34 = 0;
            }
            if (*Unk_b72950() != v34) {
                p16 = Unk_24ba4e0->field_218;
                if (p16 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p16->field_48)->vf2();
                }
                p16->Unk_137ca10(8, *&l0, true);
                if (p16 != nullptr) {
                    reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p16->field_48)->vf3();
                }
            }
            goto label1;
        }
        v35 = v2;
    } else {
        l0 = 0;
        v35 = 0;
    }
    if (*Unk_b72950() != v35) {
        p17 = Unk_24ba4e0->field_218;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p17->field_48)->vf2();
        }
        p17->Unk_137ca10(9, *&l0, true);
        if (p17 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_218_48*>(&p17->field_48)->vf3();
        }
    }
    goto label0;
}

// 0x7100c2c250
void Unk_c2c250(void* a0) {
    Unk_c2c250_Self* self = static_cast<Unk_c2c250_Self*>(a0);
    Unk_c2c250_Self_68* p0 = self->field_68;
    Unk_c2c250_S0* p2;
    if (p0 != nullptr) {
        Unk_c2c250_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23d9f88::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_c2c250_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_c2e310_call(static_cast<Unk_c2e310*>(self->field_78));
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_78), false);
    void* p3 = self->field_78;
    u8 l0;
    l0 = 1;
    Unk_c2e8d0(p3, &l0);
    void* p4 = self->field_78;
    u8 l1;
    l1 = 1;
    Unk_c2d5e0(p4, &l1);
    u32 v0 = *p2->field_280;
    if (v0 == 1) {
        Unk_c2d790(self->field_78);
        return;
    }
    if (v0 != 2) {
        return;
    }
    Unk_c2d8f0(self->field_78);
}

// 0x7100c2e6b0
void Unk_c2e6b0(void* a0) {
    Unk_c2e6b0_Self* self = static_cast<Unk_c2e6b0_Self*>(a0);
    void* p0 = self->field_5e8;
    u32 r0 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(p0));
    u32 r1 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_5e8));
    u32 v0 = r1 + r0;
    void* p1 = self->field_5e8;
    void* p2 = self->field_5e8;
    Unk_14f1f00(p2, v0);
}

// 0x7100c2f0b0
void Unk_c2f0b0(void* a0, void* a1) {
    Unk_c2f0b0_Self* self = static_cast<Unk_c2f0b0_Self*>(a0);
    u8* p1_ = static_cast<u8*>(a1);
    u64 l0;
    l0 = 0x5f4da70e235ae81a;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    u8 v0 = *p1_;
    r0->field_58 = r0->field_58 & 0xfe | v0;
}

// 0x7100c2f100
void Unk_c2f100(void* a0) {
    Unk_c2f100_Self* self = static_cast<Unk_c2f100_Self*>(a0);
    u8 l0;
    Unk_c2f100_Local38 l1;
    u32 v0;
    void* p0;
    u64 v1;
    u32 v2;
    s32 v3;
    v0 = *self->field_5d0->field_280;
    p0 = self->field_100;
    if (v0 == 2) {
        v1 = 0x970ff9262cc5f6fe;
    } else {
        if (v0 != 1) {
        label0:;
            l0 = 0;
            do {
                l1.field_0 = Unk_c20c90(&l0);
                v2 = Unk_c20ec0(*reinterpret_cast<u32*>(&l1));
                *reinterpret_cast<u64*>(&l1) = Unk_c20ea0(*&l0)->field_20;
                Unk_e83930(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&l1),
                           static_cast<f32>(v2));
                v3 = l0 + 1;
                l0 = v3;
            } while (static_cast<u8>(v3) < 0xb);
            Unk_c2f240(self);
            Unk_c2f6f0(self);
            Unk_c2f7c0(self);
            Unk_c2fcb0(self);
            self->field_658 = 0;
            self->field_650 = 0;
            self->field_648 = 0;
            self->field_640 = 0;
            self->field_638 = 0;
            self->field_630 = 0;
            self->field_628 = 0;
            self->field_620 = 0;
            self->field_618 = 0;
            self->field_610 = 0;
            self->field_608 = 0;
            Unk_c2ff30(self);
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
            return;
        }
        v1 = 0x970ffa262cc5f8b1;
    }
    *reinterpret_cast<u64*>(&l1) = v1;
    self->field_5e8 = Unk_e84250(p0, &l1);
    goto label0;
}

// 0x7100c317b0
Unk_d0c0_String Unk_c317b0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100c33950
void Unk_c33950(void* a0, bool a1) {
    Unk_c33950_Self* self = static_cast<Unk_c33950_Self*>(a0);
    self->field_119 = (a1 & 1) != 0;
    u32 v0 = self->field_54;
    if (v0 - 2 <= 2) {
        if (a1 & 1) {
            u32 v1 = v0 == 3;
            Unk_c339e0(self, 1, v0 != 3);
            Unk_c339e0(self, 2, v1 != 0);
            return;
        }
        Unk_c339e0(self, 1, false);
        Unk_c339e0(self, 2, false);
        return;
    }
}

// 0x7100c36400
bool Unk_c36400(void* a0) {
    Unk_c36400_Self* self = static_cast<Unk_c36400_Self*>(a0);
    return !Unk_ed29f0(self->field_110);
}

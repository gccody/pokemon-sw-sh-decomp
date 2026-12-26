// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ae130_Self_68_60_48_10 {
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
    virtual void* vf10(u32);
};
struct Unk_7ae130_Result;
struct Unk_7ae130_Self_68_60_48;
struct Unk_7ae130_Self_68_60 {
    virtual Unk_7ae130_Result* vf0();
    u8 _8[0x40];
    Unk_7ae130_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ae130_Self_68_60, field_48, 0x48);
struct Unk_7ae130_Self_68;
struct Unk_7ae130_Self_90;
struct Unk_7ae130_Self {
    u64 _0[0xd];
    Unk_7ae130_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    Unk_7ae130_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7ae130_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ae130_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ae130_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7ae130_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ae130_Self, field_90, 0x90);
struct Unk_7ae130_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ae130_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0x44];
    bool field_64;
    u8 _65[0x3];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_7ae130_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ae130_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7ae130_Self_68_60_48, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_7ae130_Self_68_60_48, field_68, 0x68);
struct Unk_23a9318_Data {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0xc];
    u32 field_20;
    u8 _24[0xc];
    u32 field_30;
    u8 _34[0xc];
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a9318_Data, field_50, 0x50);
struct Unk_7ae130_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7ae130_Self_90, field_5d8, 0x5d8);
struct Unk_7ae130_Self_68 {
    u64 _0[0xc];
    Unk_7ae130_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ae130_Self_68, field_60, 0x60);
struct Unk_7ae130_S0 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7ae130_S0, field_4, 0x4);
struct Unk_7ae130_Result {
    Unk_7ae130_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7ae130_Result, field_0, 0x0);
struct Unk_23a8358 {
    static Unk_7ae130_Result* Unk_GetType();
};
bool Unk_eb8c60(u64);
u32 Unk_7a21c0(void*);
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);
u32 Unk_7aeb50(void*);
void Unk_7a7b40(void*, u64, bool);
void Unk_7a7ac0(void*, u64, bool);
extern Unk_23a9318_Data Unk_23a9318;
extern u64 Unk_23a9380;
extern u64 Unk_23a9378;

// 0x71007ae130
void Unk_7ae130(void* a0) {
    Unk_7ae130_Self* self = static_cast<Unk_7ae130_Self*>(a0);
    Unk_7ae130_Self_68_60* p0;
    Unk_7ae130_Result* r0;
    Unk_7ae130_Result* r1;
    Unk_7ae130_Result* p1;
    Unk_7ae130_Result* p2;
    void* p3;
    Unk_7ae130_Self_68_60_48* p4;
    u32 r2;
    u32 v0;
    u32 v1;
    Unk_7ae130_Self_90* p5;
    Unk_7ae130_Self_68_60_48_10* p6;
    void* p7;
    u32 v2;
    u64 v3;
    Unk_7ae130_Self_68* p8;
    Unk_7ae130_Self_68_60* p9;
    Unk_7ae130_Result* r3;
    Unk_7ae130_Result* r4;
    Unk_7ae130_Result* p10;
    void* p11;
    Unk_7ae130_Result* p12;
    u32 v4;
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
        return;
    }
    p0 = self->field_68->field_60;
    r0 = p0->vf0();
    r1 = Unk_23a8358::Unk_GetType();
    p1 = r0;
    while (p1 != r1) {
        p2 = p1->field_0;
        p1 = p2;
    }
    p3 = self->field_88;
    p4 = p0->field_48;
    r2 = Unk_7a21c0(p3);
    if (Unk_23a9318.field_0 == r2) {
        v0 = 0;
    } else {
        if (Unk_23a9318.field_10 == r2) {
            v0 = 1;
        } else {
            if (Unk_23a9318.field_20 == r2) {
                v0 = 2;
            } else {
                if (Unk_23a9318.field_30 == r2) {
                    v0 = 3;
                } else {
                    if (Unk_23a9318.field_40 == r2) {
                        v0 = 4;
                    } else {
                        if (Unk_23a9318.field_50 != r2) {
                            v1 = 0;
                        label0:;
                            p5 = self->field_90;
                            p6 = p4->field_10;
                            p7 = p5->field_5d8;
                            Unk_1313580(p7, 0, p6->vf10(p4->field_1c));
                            Unk_1314fd0(p7, 1, v1);
                            if (Unk_7aeb50(self) != 0) {
                                p4->field_68 = v1;
                                p4->field_64 = false;
                                Unk_7a7b40(reinterpret_cast<u8*>(p0) - 0x50, Unk_23a9380, 0);
                                v2 = 9;
                            } else {
                                v3 = Unk_23a9378;
                                p8 = self->field_68;
                                if (p8 != nullptr) {
                                    p9 = p8->field_60;
                                    if (p9 != nullptr) {
                                        r3 = p9->vf0();
                                        r4 = Unk_23a8358::Unk_GetType();
                                        p10 = r3;
                                        for (;;) {
                                            if (p10 == nullptr) {
                                                p11 = nullptr;
                                                Unk_7a7ac0(p11, v3, 0);
                                                self->field_80 = 0;
                                                v2 = 2;
                                                self->field_7c = v2;
                                                return;
                                            }
                                            if (p10 == r4) {
                                                break;
                                            }
                                            p12 = p10->field_0;
                                            p10 = p12;
                                        }
                                        p11 = reinterpret_cast<u8*>(p9) - 0x50;
                                    } else {
                                        p11 = nullptr;
                                    }
                                } else {
                                    p11 = nullptr;
                                }
                                Unk_7a7ac0(p11, v3, 0);
                                self->field_80 = 0;
                                v2 = 2;
                            }
                            self->field_7c = v2;
                            return;
                        }
                        v0 = 5;
                    }
                }
            }
        }
    }
    v4 = reinterpret_cast<Unk_7ae130_S0*>(&Unk_23a9318)[v0].field_4;
    v1 = v4;
    goto label0;
}

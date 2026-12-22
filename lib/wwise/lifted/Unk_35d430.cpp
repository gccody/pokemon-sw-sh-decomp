// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

struct Unk_35b5c0;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_2382488_0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    u8 _8[0x8];
};
struct Unk_2382488_10 {
    virtual void vf10_0();
};
struct Unk_2382488_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
};
struct Unk_2382488 : Unk_2382488_0, Unk_2382488_10, Unk_2382488_18 {
    void vf0();
    Unk_2382488(void*, void*, u64, void*, u32);
    u8 _20[0x1c0];
};
struct Unk_35d430_Self_310;
struct Unk_23806d8 : Unk_2382488 {
    virtual void vf25();
    void vf0();
    Unk_23806d8(void*, void*, u64, void*);
    u64 field_1e0;
    u64 field_1e8;
    u8 _1f0[0x94];
    u32 field_284;
    u8 _288[0x38];
    void* field_2c0;
    u32 field_2c8;
    u8 _2cc[0x40];
    u32 field_30c;
    Unk_35d430_Self_310* field_310;
    u64 field_318;
    union { u8 field_320; struct { u8 field_320_0 : 4, : 4; }; };
};
PKMN_OFFSET_ASSERT(Unk_23806d8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_30c, 0x30c);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23806d8, field_320, 0x320);
struct Unk_35d430_Self_310 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_35d430_Arg1_88 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
    void* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1_88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1_88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1_88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1_88, field_20, 0x20);
struct Unk_35d430_Arg1 {
    u64 _0[0x1];
    Unk_35d430_Self_310* field_8;
    u8 _10[0x28];
    u8 field_38[0x44];
    u32 field_7c;
    u8 _80[0x8];
    Unk_35d430_Arg1_88* field_88;
    u8 _90[0xf8];
    u8 field_188;
};
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_35d430_Arg1, field_188, 0x188);
struct Unk_35e770_Self_2c0;
struct Unk_35e770_Self {
    u64 _0[0x58];
    Unk_35e770_Self_2c0* field_2c0;
    u32 field_2c8;
    u8 _2cc[0x40];
    u32 field_30c;
    u8 _310[0xc];
    u32 field_31c;
    union { u8 field_320; struct { u8 : 6, field_320_6 : 1, : 1; }; };
};
PKMN_OFFSET_ASSERT(Unk_35e770_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_35e770_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_35e770_Self, field_30c, 0x30c);
PKMN_OFFSET_ASSERT(Unk_35e770_Self, field_31c, 0x31c);
PKMN_OFFSET_ASSERT(Unk_35e770_Self, field_320, 0x320);
struct Unk_3351b0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_35e770_S0;
struct Unk_35e770_Self_2c0 {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_35e770_Self_2c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_35e770_Self_2c0, field_8, 0x8);
struct Unk_24bcc28_Data {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 field_14[0x28];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_24bcc28_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bcc28_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcc28_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bcc28_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_24bcc28_Data, field_3c, 0x3c);
void Unk_35b5c0_set(Unk_35b5c0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_3351b0_Result* Unk_3351b0(void*, u32, u32);
bool Unk_380d60(void*, void*, u32);
void Unk_37a260(void*, u64, void*);
void Unk_35b330(void*);
void Unk_35b5d0(void*);
void Unk_38c830(void*, u64);
extern void* Unk_24bbbb8;
extern Unk_24bcc28_Data Unk_24bcc28;

// 0x710035d430
Unk_23806d8::Unk_23806d8(void* a0, void* a1, u64 a2, void* a3) : Unk_2382488(static_cast<Unk_35d430_Arg1*>(a0), a1, a2, a3, 0) {
    Unk_35d430_Arg1* p1_ = static_cast<Unk_35d430_Arg1*>(a0);
    void* p0 = p1_->field_88->field_18;
    field_2c0 = p0;
    if (p0 != nullptr) {
        Unk_35b5c0_set(static_cast<Unk_35b5c0*>(p0));
    }
    field_30c = 0;
    u8 v0 = field_320;
    Unk_35d430_Self_310* p1 = p1_->field_8;
    field_310 = p1;
    field_318 = 0;
    field_320_0 = 0;
    field_320 = (p1_->field_188 >> 1 & 1) << 4 | v0 & 0x80 & -17;
    p1->vf2();
    field_284 = p1_->field_88->field_20;
    if (field_1e0 == 0) {
        field_1e0 = p1_->field_88->field_0;
        p1_->field_88->field_0 = 0;
    }
    u32* p2 = &field_2c8;
    if (field_1e8 == 0) {
        field_1e8 = p1_->field_88->field_8;
        p1_->field_88->field_8 = 0;
    }
    void* p3 = p1_->field_38;
    field_2c8 = 0;
    memcpy(p2, static_cast<const void*>(p3), 0x44);
    u32 v1 = p1_->field_7c;
    u32 v2 = field_2c8;
    field_30c = v1;
    if (v2 == 0) {
        return;
    }
    u64 v3 = v2 - 1;
    u32 v4 = 0;
    for (;;) {
        if (static_cast<u32>(v3) <= 0x1f && (static_cast<u64>(1) << v3 & v1) != 0) {
            break;
        }
        *p2 = static_cast<u32>(v3);
        u32 v5 = v4 + 1;
        if (v5 == v2) {
            return;
        }
        v3 = v3 - 1;
        v4 = v5;
    }
}

// 0x710035e770
void Unk_35e770(void* a0, void* a1) {
    Unk_35e770_Self* self = static_cast<Unk_35e770_Self*>(a0);
    Unk_35e770_Self_2c0* l0;
    u32 v0;
    Unk_3351b0_Result* r0;
    Unk_3351b0_Result* p0;
    u32 v1;
    Unk_35e770_Self_2c0* p1;
    u32 v2;
    Unk_35e770_Self_2c0* p2;
    u32 v3;
    Unk_35e770_S0* p3;
    void* p4;
    Unk_35e770_Self_2c0* p5;
    Unk_35e770_Self_2c0* p6;
    Unk_35e770_Self_2c0* p7;
    Unk_35e770_Self_2c0* p8;
    u32 v4;
    s32 v5;
    u64 v6;
    u32 v7;
    u64 v8;
    u64 v9;
    u64 v10;
    u32 v11;
    Unk_35e770_Self_2c0* p9;
    Unk_35e770_Self_2c0* p10;
    u32 v12;
    u32 v13;
    Unk_35e770_Self_2c0* p11;
    Unk_35e770_Self_2c0* p12;
    Unk_35e770_Self_2c0* p13;
    u32 v14;
    Unk_35e770_Self_2c0* p14;
    v0 = self->field_31c;
    if (v0 != 0) {
        r0 = Unk_3351b0(Unk_24bbbb8, v0, 0);
        p0 = r0;
    } else {
        p0 = nullptr;
    }
    if (self->field_320 & 0x40 && self->field_31c != 0) {
        v1 = Unk_380d60(p0, a1, 0);
        if (!(v1 != 0)) {
            p1 = nullptr;
            label0:;
            if (p1 != nullptr) {
                v2 = p1->field_8;
                if (v2 != 0) {
                    p2 = p1;
                    v3 = v2;
                    for (;;) {
                        p3 = reinterpret_cast<Unk_35e770_S0*>(static_cast<u8*>(p2->field_0) + static_cast<u64>(v3) * static_cast<u64>(static_cast<u32>(0x28)));
                        p4 = *reinterpret_cast<void**>(reinterpret_cast<u8*>(p3) - 0x10);
                        if (p4 != nullptr) {
                            l0 = nullptr;
                            Unk_37a260(p4, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8), &l0);
                            p5 = self->field_2c0;
                            Unk_35b330(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x28>*>(p5->field_0) + p5->field_8) - 0x28);
                            --p5->field_8;
                            p6 = l0;
                            if (p6 != nullptr) {
                                Unk_35b5c0_set(reinterpret_cast<Unk_35b5c0*>(p6));
                                p7 = self->field_2c0;
                                self->field_2c0 = p6;
                                if (p7 != nullptr) {
                                    Unk_35b5d0(p7);
                                }
                                p8 = l0;
                                if (p8 != nullptr) {
                                    Unk_35b5d0(p8);
                                    l0 = nullptr;
                                }
                            }
                        } else {
                            if (!Unk_380d60(*reinterpret_cast<void**>(reinterpret_cast<u8*>(p3) - 0x28), a1, 0)) {
                                break;
                            }
                            v4 = self->field_2c8;
                            self->field_2c8 = v4 - 1;
                            if (v4 != 1) {
                                v5 = 1;
                                v6 = v4 - 2;
                                v7 = v5 - v4;
                                do {
                                    v8 = static_cast<u64>(1) << v6;
                                    v9 = static_cast<u64>(self->field_30c);
                                    if (static_cast<u32>(v6) <= 0x1f && (v8 & v9) != 0) {
                                        break;
                                    }
                                    self->field_2c8 = static_cast<u32>(v6);
                                    v10 = v6 - 1;
                                    v11 = v7 + 1;
                                    v6 = v10;
                                    v7 = v11;
                                } while (v7 != 0);
                            }
                            p9 = self->field_2c0;
                            Unk_35b330(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x28>*>(p9->field_0) + p9->field_8) - 0x28);
                            --p9->field_8;
                        }
                        p10 = self->field_2c0;
                        v12 = p10->field_8;
                        if (v12 == 0) {
                            v13 = 0;
                            p11 = p10;
                            label1:;
                            if (v13 == 0) {
                                self->field_2c0 = nullptr;
                                if (p11 != nullptr) {
                                    p12 = p11;
                                    goto label2;
                                }
                            }
                            if (p0 != nullptr) {
                                p0->vf3();
                            }
                            Unk_38c830(self, reinterpret_cast<u64>(a1));
                            return;
                        }
                        p2 = p10;
                        v3 = v12;
                    }
                    p13 = self->field_2c0;
                    v14 = p13->field_8;
                    v13 = v14;
                    p11 = p13;
                    goto label1;
                }
                self->field_2c0 = nullptr;
                p12 = p1;
                label2:;
                Unk_35b5d0(p12);
            }
            if (p0 != nullptr) {
                p0->vf3();
            }
            Unk_38c830(self, reinterpret_cast<u64>(a1));
            return;
        }
    }
    p14 = self->field_2c0;
    self->field_31c = 0;
    self->field_320_6 = false;
    p1 = p14;
    goto label0;
}

// 0x7100373950
void Unk_373950() {
    Unk_24bcc28.field_0 = 0x100000000;
    Unk_24bcc28.field_8 = 0x3f8000003f800000;
    Unk_24bcc28.field_10 = 0x3f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_24bcc28) + 0x24) = 0x3f00000042c80000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_24bcc28) + 0x2c) = 0x3e99999a43480000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&Unk_24bcc28) + 0x34) = 0x447a0000bf800000;
    memset(Unk_24bcc28.field_14, 0, 0x10);
    Unk_24bcc28.field_3c = 1;
}

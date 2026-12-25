// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_68da40;
template <typename>
struct Unk_239a418_Ref;
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_e48a40_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e48a40_S1;
struct Unk_e48a40_S0 {
    u64 _0[0x1];
    Unk_e48a40_S1* field_8;
    u8 _10[0x100];
};
PKMN_OFFSET_ASSERT(Unk_e48a40_S0, field_8, 0x8);
struct Unk_e48a40_S1 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_e48a40_S1, field_170, 0x170);
struct Unk_e48a40_S2 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e48a40_S2, field_8, 0x8);
struct Unk_e48a40_Self {
    u64 _0[0xf];
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x8];
    u8 field_98[0x8];
    u8 field_a0[0x8];
    u8 field_a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e48a40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e48a40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e48a40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e48a40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e48a40_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e48a40_Self, field_a8, 0xa8);
struct Unk_e48a40_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e48a40_Local48_0, field_48, 0x48);
struct Unk_e50770_Arg1_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e50770_Arg1_0_0;
struct Unk_e50770_Arg1 {
    Unk_e50770_Arg1_0_0** field_0;
    Unk_e50770_Arg1_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_e50770_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e50770_Arg1, field_8, 0x8);
struct Unk_e4cc60_Result {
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
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
};
struct Unk_e50770_Arg1_0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e50770_Arg1_0_0, field_48, 0x48);
struct Unk_e508b0_Arg1_0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e508b0_Arg1_0_0;
struct Unk_e508b0_Arg1 {
    Unk_e508b0_Arg1_0_0** field_0;
    Unk_e508b0_Arg1_0_0** field_8;
};
PKMN_OFFSET_ASSERT(Unk_e508b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e508b0_Arg1, field_8, 0x8);
struct Unk_e4d320_Result {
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
    virtual bool vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
};
struct Unk_e508b0_Arg1_0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e508b0_Arg1_0_0, field_48, 0x48);
Unk_e48a40_Local48_0* Unk_98eec0(void*, void*, void*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_68d630(void*, void*);
void Unk_68da40_update(const Unk_68da40*, u64);
Unk_e4cc60_Result* Unk_e4cc60(void*);
Unk_e4d320_Result* Unk_e4d320(void*);

// 0x7100e48a40
void Unk_e48a40(void* a0, u32 a1) {
    Unk_e48a40_Self* self = static_cast<Unk_e48a40_Self*>(a0);
    Unk_e48a40_S0* p0 =
        &reinterpret_cast<Unk_ItemsAt<Unk_e48a40_S0, 0x2170>*>(self)->Unk_At(static_cast<s32>(a1));
    Unk_e48a40_S1* p1 = p0->field_8;
    if (p1 != nullptr) {
        if (p1->field_170 != 0) {
            s64 v0 = static_cast<s64>(static_cast<s32>(a1));
            u32* p2 = &reinterpret_cast<Unk_ItemsAt<u32, 0x25b0>*>(self)->Unk_At(v0);
            if (*p2 == 3) {
                Unk_e48a40_S2** p3 =
                    &reinterpret_cast<Unk_ItemsAt<Unk_e48a40_S2*, 0x25c0>*>(self)->Unk_At(v0);
                Unk_e48a40_S2* p4 = *p3;
                void* p5 = p0;
                Unk_e48a40_Local48_0* p7;
                if (a1 == 3) {
                    Unk_e48a40_Local48_0* l0;
                    u64 v1;
                    {
                        Unk_e48a40_Local48_0* r0 = Unk_98eec0(&l0, p4->field_8, self->field_a8);
                        if (r0 != nullptr) {
                            reinterpret_cast<Unk_e48a40_Local48_0_48*>(&r0->field_48)->vf2();
                        }
                        l0 = r0;
                        Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p4),
                                   *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
                        Unk_e48a40_Local48_0* p6 = l0;
                        if (p6 != nullptr) {
                            reinterpret_cast<Unk_e48a40_Local48_0_48*>(&p6->field_48)->vf3();
                            l0 = nullptr;
                        }
                        Unk_68d630(r0, p5);
                        v1 = self->field_88;
                        p7 = r0;
                    }
                    Unk_68da40_update(reinterpret_cast<const Unk_68da40*>(p7), v1);
                } else {
                    Unk_e48a40_Local48_0* l1;
                    Unk_e48a40_Local48_0* r1 = Unk_98eec0(&l1, p4->field_8, self->field_98);
                    if (r1 != nullptr) {
                        reinterpret_cast<Unk_e48a40_Local48_0_48*>(&r1->field_48)->vf2();
                    }
                    l1 = r1;
                    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p4),
                               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
                    Unk_e48a40_Local48_0* p8 = l1;
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_e48a40_Local48_0_48*>(&p8->field_48)->vf3();
                        l1 = nullptr;
                    }
                    Unk_68d630(r1, p5);
                    Unk_68da40_update(reinterpret_cast<const Unk_68da40*>(r1), self->field_78);
                    if (self->field_80 == 0) {
                        *p2 = 0;
                        return;
                    }
                    Unk_e48a40_S2* p9 = *p3;
                    Unk_e48a40_Local48_0* r2 = Unk_98eec0(&l1, p9->field_8, self->field_a0);
                    if (r2 != nullptr) {
                        reinterpret_cast<Unk_e48a40_Local48_0_48*>(&r2->field_48)->vf2();
                    }
                    l1 = r2;
                    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p9),
                               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l1));
                    Unk_e48a40_Local48_0* p10 = l1;
                    if (p10 != nullptr) {
                        reinterpret_cast<Unk_e48a40_Local48_0_48*>(&p10->field_48)->vf3();
                        l1 = nullptr;
                    }
                    Unk_68d630(r2, p5);
                    u64 v3 = self->field_80;
                    p7 = r2;
                    Unk_68da40_update(reinterpret_cast<const Unk_68da40*>(p7), v3);
                }
                *p2 = 0;
            }
        }
    }
}

// 0x7100e50770
bool Unk_e50770(void*, void* a1) {
    Unk_e50770_Arg1* p1_ = static_cast<Unk_e50770_Arg1*>(a1);
    Unk_e50770_Arg1_0_0** p0;
    bool v0;
    Unk_e50770_Arg1_0_0** p1;
    bool v1;
    Unk_e4cc60_Result* r0;
    bool v2;
    bool v3;
    Unk_e50770_Arg1_0_0** p2;
    Unk_e50770_Arg1_0_0** p3;
    Unk_e50770_Arg1_0_0** p4;
    Unk_e50770_Arg1_0_0** p5;
    Unk_e50770_Arg1_0_0** p6;
    Unk_e50770_Arg1_0_0** p7;
    Unk_e50770_Arg1_0_0* p8;
    Unk_e50770_Arg1_0_0** p9;
    Unk_e50770_Arg1_0_0* p10;
    Unk_e50770_Arg1_0_0** p11;
    Unk_e50770_Arg1_0_0** p12;
    Unk_e50770_Arg1_0_0** p13;
    Unk_e50770_Arg1_0_0** p14;
    Unk_e50770_Arg1_0_0* p15;
    Unk_e50770_Arg1_0_0** p16;
    p0 = p1_->field_0;
    if (p1_->field_8 == p0) {
        v0 = false;
    } else {
        p1 = p0;
        v1 = false;
        do {
            r0 = Unk_e4cc60(p1);
            if (r0 != nullptr) {
                if (r0->vf17()) {
                    v2 = true;
                } else {
                    v2 = !r0->vf14();
                }
                v3 = (v1 | v2) != 0;
                p2 = p1 + 1;
            } else {
                p3 = p1_->field_8;
                if (static_cast<void*>(p1 + 1) == p3) {
                    p4 = p1;
                    p5 = p1 + 1;
                    goto label0;
                }
                p6 = p1;
                p7 = p1 + 1;
                do {
                    p8 = *p6;
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_e50770_Arg1_0_0_48*>(&p8->field_48)->vf3();
                        *p6 = nullptr;
                    }
                    p9 = p7 + 1;
                    p10 = *p7;
                    *p7 = nullptr;
                    *p6 = p10;
                    p6 = p6 + 1;
                    p7 = p9;
                } while (p3 != p7);
                p11 = p1_->field_8;
                if (p11 == p6) {
                    p12 = p6;
                } else {
                    p4 = p6;
                    p5 = p11;
                label0:;
                    p13 = p5;
                    p14 = p5;
                    do {
                        p15 = *(p14 - 1);
                        p16 = p14 - 1;
                        if (p15 != nullptr) {
                            reinterpret_cast<Unk_e50770_Arg1_0_0_48*>(&p15->field_48)->vf3();
                            p13[-1] = nullptr;
                        }
                        p13 = p16;
                        p14 = p16;
                    } while (p4 != p14);
                    p12 = p4;
                }
                p1_->field_8 = p12;
                v3 = v1;
                p2 = p1;
            }
            p1 = p2;
            v1 = v3;
        } while (p1_->field_8 != p1);
        v0 = v1;
    }
    return (~v0 & 1) != 0;
}

// 0x7100e508b0
bool Unk_e508b0(u64, void* a1) {
    Unk_e508b0_Arg1* p1_ = static_cast<Unk_e508b0_Arg1*>(a1);
    Unk_e508b0_Arg1_0_0** p0;
    bool v0;
    Unk_e508b0_Arg1_0_0** p1;
    bool v1;
    Unk_e4d320_Result* r0;
    bool v2;
    bool v3;
    Unk_e508b0_Arg1_0_0** p2;
    Unk_e508b0_Arg1_0_0** p3;
    Unk_e508b0_Arg1_0_0** p4;
    Unk_e508b0_Arg1_0_0** p5;
    Unk_e508b0_Arg1_0_0** p6;
    Unk_e508b0_Arg1_0_0** p7;
    Unk_e508b0_Arg1_0_0* p8;
    Unk_e508b0_Arg1_0_0** p9;
    Unk_e508b0_Arg1_0_0* p10;
    Unk_e508b0_Arg1_0_0** p11;
    Unk_e508b0_Arg1_0_0** p12;
    Unk_e508b0_Arg1_0_0** p13;
    Unk_e508b0_Arg1_0_0** p14;
    Unk_e508b0_Arg1_0_0* p15;
    Unk_e508b0_Arg1_0_0** p16;
    p0 = p1_->field_0;
    if (p1_->field_8 == p0) {
        v0 = false;
    } else {
        p1 = p0;
        v1 = false;
        do {
            r0 = Unk_e4d320(p1);
            if (r0 != nullptr) {
                if (r0->vf17()) {
                    v2 = true;
                } else {
                    v2 = !r0->vf14();
                }
                v3 = (v1 | v2) != 0;
                p2 = p1 + 1;
            } else {
                p3 = p1_->field_8;
                if (static_cast<void*>(p1 + 1) == p3) {
                    p4 = p1;
                    p5 = p1 + 1;
                    goto label0;
                }
                p6 = p1;
                p7 = p1 + 1;
                do {
                    p8 = *p6;
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_e508b0_Arg1_0_0_48*>(&p8->field_48)->vf3();
                        *p6 = nullptr;
                    }
                    p9 = p7 + 1;
                    p10 = *p7;
                    *p7 = nullptr;
                    *p6 = p10;
                    p6 = p6 + 1;
                    p7 = p9;
                } while (p3 != p7);
                p11 = p1_->field_8;
                if (p11 == p6) {
                    p12 = p6;
                } else {
                    p4 = p6;
                    p5 = p11;
                label0:;
                    p13 = p5;
                    p14 = p5;
                    do {
                        p15 = *(p14 - 1);
                        p16 = p14 - 1;
                        if (p15 != nullptr) {
                            reinterpret_cast<Unk_e508b0_Arg1_0_0_48*>(&p15->field_48)->vf3();
                            p13[-1] = nullptr;
                        }
                        p13 = p16;
                        p14 = p16;
                    } while (p4 != p14);
                    p12 = p4;
                }
                p1_->field_8 = p12;
                v3 = v1;
                p2 = p1;
            }
            p1 = p2;
            v1 = v3;
        } while (p1_->field_8 != p1);
        v0 = v1;
    }
    return (~v0 & 1) != 0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_5b4150_Name;
struct Unk_614680_Self;
namespace std {
inline namespace __1 {
template <bool>
struct __vector_base_common;
}
}  // namespace std
struct Unk_61a670_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_61a670_Self_28;
struct Unk_61a670_Return {
    Unk_61a670_Return() {}
    Unk_61a670_Return(const Unk_61a670_Return&);
    Unk_61a670_Self_28* field_0;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Return, field_0, 0x0);
struct Unk_61a670_Arg2_88;
struct Unk_61a670_Local60 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_61a670_Arg2_88* field_18;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_61a670_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61a670_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_61a670_Local60, field_18, 0x18);
struct Unk_61a670_Arg2_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::__vector_base_common<true> {
    [[noreturn]] void __throw_out_of_range() const;
};
struct Unk_61a670_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_61a670_Arg1_20;
struct Unk_61a670_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_61a670_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_61a670_Arg1, field_20, 0x20);
struct Unk_61a670_Self_20;
struct Unk_61a670_Self_38;
struct Unk_61a670_Self {
    u64 _0[0x4];
    Unk_61a670_Self_20* field_20;
    Unk_61a670_Self_28* field_28;
    u8 _30[0x8];
    Unk_61a670_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_61a670_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_61a670_Self, field_38, 0x38);
struct Unk_61a670_Arg2 {
    u64 _0[0xe];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    Unk_61a670_Arg2_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Arg2, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_61a670_Arg2, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_61a670_Arg2, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_61a670_Arg2, field_88, 0x88);
struct Unk_61a670_S2 {
    u64 _0[0x18];
    Unk_61a670_Self_28* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_61a670_S2, field_c0, 0xc0);
struct Unk_61a670_S1 {
    u64 _0[0x17];
    Unk_61a670_Self_28* field_b8;
    u8 _c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_61a670_S1, field_b8, 0xb8);
struct Unk_61a670_S0 {
    u64 _0[0x16];
    Unk_61a670_Self_28* field_b0;
    u8 _b8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_61a670_S0, field_b0, 0xb0);
struct Unk_61a670_Self_20 {
    u64 _0[0x36];
    Unk_61a670_Self_28* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Self_20, field_1b0, 0x1b0);
struct Unk_61a670_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Arg1_20, field_48, 0x48);
struct Unk_61a670_Arg2_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Arg2_88, field_48, 0x48);
struct Unk_61a670_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Self_28, field_48, 0x48);
struct Unk_61a670_Self_38 {
    u64 _0[0x22];
    void* field_110;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_61a670_Self_38, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_61a670_Self_38, field_118, 0x118);
struct Unk_61aa90_Local150_8;
struct Unk_60fdb0_Item {
    Unk_60fdb0_Item(void*, u32, u32);
    Unk_60fdb0_Item() {}
    u64 _0[0x1];
    Unk_61aa90_Local150_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_60fdb0_Item, field_b0, 0xb0);
struct Unk_61aa90_Local150_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_61aa90_Arg2 {
    u64 _0[0x2e];
    u8 field_170[0x8];
    u64 field_178;
    u8 _180[0x100];
    u8 field_280[0x8];
    u64 field_288;
    u8 _290[0x100];
    u8 field_390[0x8];
    u64 field_398;
};
PKMN_OFFSET_ASSERT(Unk_61aa90_Arg2, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_61aa90_Arg2, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_61aa90_Arg2, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_61aa90_Arg2, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_61aa90_Arg2, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_61aa90_Arg2, field_398, 0x398);
struct Unk_61aa90_Local150_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_61aa90_Local150_8, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
s32 Unk_614680(Unk_614680_Self*, const Unk_5b4150_Name&);
Unk_61a670_Return Unk_612050(void*, void*, u64);
struct Unk_239c738 {
    void Unk_6105d0(const Unk_60fdb0_Item&);
};
inline void Unk_6105d0(void* a0, void* a1) {
    static_cast<Unk_239c738*>(a0)->Unk_6105d0(*static_cast<const Unk_60fdb0_Item*>(a1));
}

// 0x710061a670
Unk_61a670_Return Unk_61a670(void* a0, void* a1, void* a2) {
    Unk_61a670_Self* self = static_cast<Unk_61a670_Self*>(a0);
    Unk_61a670_Arg1* p1_ = static_cast<Unk_61a670_Arg1*>(a1);
    Unk_61a670_Arg2* p2_ = static_cast<Unk_61a670_Arg2*>(a2);
    Unk_61a670_Return result;
    Unk_61a670_Local60 l0;
    u64 v0;
    Unk_61a670_Arg1_20* p0;
    u64 v1;
    Unk_61a670_Arg2_88* p1;
    s32 r0;
    Unk_61a670_Self_38* p2;
    void* p3;
    s64 v2;
    Unk_61a670_Self_28* p4;
    Unk_61a670_Self_28* p5;
    Unk_61a670_Arg2_88* p6;
    Unk_61a670_Arg2_88* p7;
    Unk_61a670_Self_28* p8;
    Unk_61a670_Arg2_88* p9;
    s32 r1;
    Unk_61a670_Self_38* p10;
    void* p11;
    s64 v3;
    Unk_61a670_Self_28* p12;
    Unk_61a670_Arg2_88* p13;
    Unk_61a670_Arg2_88* p14;
    s32 r2;
    Unk_61a670_Self_38* p15;
    void* p16;
    s64 v4;
    Unk_61a670_Self_28* p17;
    Unk_61a670_Self_28* p18;
    Unk_61a670_Self_28* p19;
    Unk_61a670_Self_28* p20;
    v0 = p1_->field_8;
    p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_61a670_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 != 0x13beb5548ad69525) {
        if (v0 != 0x180eb169eb336e5) {
            l0.field_0 = p2_->field_70;
            l0.field_8 = p2_->field_78;
            v1 = p2_->field_80;
            p1 = p2_->field_88;
            l0.field_10 = v1;
            l0.field_18 = p1;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_61a670_Arg2_88_48*>(&p1->field_48)->vf2();
            }
            if (v0 != 0x665491a3703a2387) {
                if (v0 == 0x27e6208d6ebfdb8d) {
                    r0 = Unk_614680(reinterpret_cast<Unk_614680_Self*>(self->field_38),
                                    *reinterpret_cast<Unk_5b4150_Name*>(&l0));
                    if (r0 >= 0) {
                        p2 = self->field_38;
                        p3 = p2->field_110;
                        v2 = static_cast<s64>(r0);
                        if ((static_cast<s64>(p2->field_118 - reinterpret_cast<u64>(p3)) >> 3) *
                                0x8f5c28f5c28f5c29 <=
                            static_cast<u64>(v2)) {
                            reinterpret_cast<std::__1::__vector_base_common<true>*>(&p2->field_110)
                                ->__throw_out_of_range();
                        }
                        p4 = static_cast<Unk_61a670_S0*>(p3)[v2].field_b0;
                        result.field_0 = p4;
                        if (p4 == nullptr) {
                            p5 = nullptr;
                        label0:;
                            if (p5 == nullptr) {
                            label1:;
                                p6 = l0.field_18;
                                if (p6 != nullptr) {
                                    reinterpret_cast<Unk_61a670_Arg2_88_48*>(&p6->field_48)->vf3();
                                    l0.field_18 = nullptr;
                                    p7 = nullptr;
                                } else {
                                    p7 = nullptr;
                                }
                            label2:;
                                if (p7 != nullptr) {
                                    reinterpret_cast<Unk_61a670_Arg2_88_48*>(&p7->field_48)->vf3();
                                    l0.field_18 = nullptr;
                                }
                            label3:;
                                if (p0 == nullptr) {
                                    return result;
                                }
                                reinterpret_cast<Unk_61a670_Arg1_20_48*>(&p0->field_48)->vf3();
                                return result;
                            }
                            p8 = p5;
                        } else {
                            p8 = p4;
                        }
                    label4:;
                        reinterpret_cast<Unk_61a670_Self_28_48*>(&p8->field_48)->vf2();
                        p9 = l0.field_18;
                        p7 = p9;
                        if (p7 != nullptr) {
                            reinterpret_cast<Unk_61a670_Arg2_88_48*>(&p7->field_48)->vf3();
                            l0.field_18 = nullptr;
                        }
                        if (p0 == nullptr) {
                            return result;
                        }
                        reinterpret_cast<Unk_61a670_Arg1_20_48*>(&p0->field_48)->vf3();
                        return result;
                    }
                } else {
                    if (v0 == 0x55f8af55117a7225) {
                        r1 = Unk_614680(reinterpret_cast<Unk_614680_Self*>(self->field_38),
                                        *reinterpret_cast<Unk_5b4150_Name*>(&l0));
                        if (r1 >= 0) {
                            p10 = self->field_38;
                            p11 = p10->field_110;
                            v3 = static_cast<s64>(r1);
                            if ((static_cast<s64>(p10->field_118 - reinterpret_cast<u64>(p11)) >>
                                 3) *
                                    0x8f5c28f5c28f5c29 <=
                                static_cast<u64>(v3)) {
                                reinterpret_cast<std::__1::__vector_base_common<true>*>(
                                    &p10->field_110)
                                    ->__throw_out_of_range();
                            }
                            p12 = static_cast<Unk_61a670_S1*>(p11)[v3].field_b8;
                            result.field_0 = p12;
                            if (p12 == nullptr) {
                                p5 = nullptr;
                                if (p5 == nullptr) {
                                    p13 = l0.field_18;
                                    if (p13 != nullptr) {
                                        reinterpret_cast<Unk_61a670_Arg2_88_48*>(&p13->field_48)
                                            ->vf3();
                                        l0.field_18 = nullptr;
                                        p7 = nullptr;
                                    } else {
                                        p7 = nullptr;
                                    }
                                    if (p7 != nullptr) {
                                        reinterpret_cast<Unk_61a670_Arg2_88_48*>(&p7->field_48)
                                            ->vf3();
                                        l0.field_18 = nullptr;
                                    }
                                    if (p0 == nullptr) {
                                        return result;
                                    }
                                    reinterpret_cast<Unk_61a670_Arg1_20_48*>(&p0->field_48)->vf3();
                                    return result;
                                }
                                p8 = p5;
                            } else {
                                p8 = p12;
                            }
                            reinterpret_cast<Unk_61a670_Self_28_48*>(&p8->field_48)->vf2();
                            p14 = l0.field_18;
                            p7 = p14;
                            if (p7 != nullptr) {
                                reinterpret_cast<Unk_61a670_Arg2_88_48*>(&p7->field_48)->vf3();
                                l0.field_18 = nullptr;
                            }
                            if (p0 == nullptr) {
                                return result;
                            }
                            reinterpret_cast<Unk_61a670_Arg1_20_48*>(&p0->field_48)->vf3();
                            return result;
                        }
                    }
                }
            } else {
                r2 = Unk_614680(reinterpret_cast<Unk_614680_Self*>(self->field_38),
                                *reinterpret_cast<Unk_5b4150_Name*>(&l0));
                if (r2 >= 0) {
                    p15 = self->field_38;
                    p16 = p15->field_110;
                    v4 = static_cast<s64>(r2);
                    if ((static_cast<s64>(p15->field_118 - reinterpret_cast<u64>(p16)) >> 3) *
                            0x8f5c28f5c28f5c29 <=
                        static_cast<u64>(v4)) {
                        reinterpret_cast<std::__1::__vector_base_common<true>*>(&p15->field_110)
                            ->__throw_out_of_range();
                    }
                    p17 = static_cast<Unk_61a670_S2*>(p16)[v4].field_c0;
                    result.field_0 = p17;
                    p5 = p17;
                    if (p5 != nullptr) {
                        p8 = p5;
                        goto label4;
                    }
                    goto label1;
                }
            }
            new (&result) Unk_61a670_Return(Unk_612050(self, p1_, reinterpret_cast<u64>(p2_)));
            p5 = nullptr;
            goto label0;
        }
        p18 = self->field_28;
        result.field_0 = p18;
        if (p18 != nullptr) {
            p19 = p18;
            goto label5;
        }
        goto label3;
    }
    p20 = self->field_20->field_1b0;
    result.field_0 = p20;
    if (p20 == nullptr) {
        goto label3;
    }
    p19 = p20;
label5:;
    reinterpret_cast<Unk_61a670_Self_28_48*>(&p19->field_48)->vf2();
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_61a670_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x710061aa90
u64 Unk_61aa90(u64 a0, void* a1, void* a2) {
    Unk_61aa90_Arg2* p2_ = static_cast<Unk_61aa90_Arg2*>(a2);
    u64 v2;
    if (p2_->field_178 != 0) {
        Unk_60fdb0_Item l0(p2_->field_170, 0, 1);
        Unk_6105d0(a1, &l0);
        new (&l0) Unk_236d1b8;
        Unk_61aa90_Local150_8* p0 = l0.field_8;
        if (p0 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), &l0);
            Unk_61aa90_Local150_8* p1 = l0.field_8;
            l0.field_8 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_61aa90_Local150_8_48*>(&p1->field_48)->vf3();
            }
        } else {
            l0.field_8 = nullptr;
        }
        u64 v0 = l0.field_98;
        if (v0 != 0) {
            void* p2 = l0.field_b0;
            memset(l0.field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p2);
        }
        u64 v1 = l0.field_18;
        if (v1 != 0) {
            void* p3 = l0.field_30;
            memset(l0.field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(p3);
        }
        Unk_61aa90_Local150_8* p4 = l0.field_8;
        if (p4 != nullptr) {
            u64 r0 = reinterpret_cast<Unk_61aa90_Local150_8_48*>(&p4->field_48)->vf3();
            l0.field_8 = nullptr;
            v2 = r0;
        } else {
            v2 = 0;
        }
    } else {
        v2 = a0;
    }
    u64 v5;
    if (p2_->field_288 != 0) {
        Unk_60fdb0_Item l1(p2_->field_280, 0, 8);
        Unk_6105d0(a1, &l1);
        new (&l1) Unk_236d1b8;
        Unk_61aa90_Local150_8* p5 = l1.field_8;
        if (p5 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), &l1);
            Unk_61aa90_Local150_8* p6 = l1.field_8;
            l1.field_8 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_61aa90_Local150_8_48*>(&p6->field_48)->vf3();
            }
        } else {
            l1.field_8 = nullptr;
        }
        u64 v3 = l1.field_98;
        if (v3 != 0) {
            void* p7 = l1.field_b0;
            memset(l1.field_90, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p7);
        }
        u64 v4 = l1.field_18;
        if (v4 != 0) {
            void* p8 = l1.field_30;
            memset(l1.field_10, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v4)(p8);
        }
        Unk_61aa90_Local150_8* p9 = l1.field_8;
        if (p9 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_61aa90_Local150_8_48*>(&p9->field_48)->vf3();
            l1.field_8 = nullptr;
            v5 = r1;
        } else {
            v5 = 0;
        }
    } else {
        v5 = v2;
    }
    if (p2_->field_398 == 0) {
        return v5;
    }
    Unk_60fdb0_Item l2(p2_->field_390, 0, 0x10);
    Unk_6105d0(a1, &l2);
    new (&l2) Unk_236d1b8;
    Unk_61aa90_Local150_8* p10 = l2.field_8;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), &l2);
        Unk_61aa90_Local150_8* p11 = l2.field_8;
        l2.field_8 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_61aa90_Local150_8_48*>(&p11->field_48)->vf3();
        }
    } else {
        l2.field_8 = nullptr;
    }
    u64 v6 = l2.field_98;
    if (v6 != 0) {
        void* p12 = l2.field_b0;
        memset(l2.field_90, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v6)(p12);
    }
    u64 v7 = l2.field_18;
    if (v7 != 0) {
        void* p13 = l2.field_30;
        memset(l2.field_10, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(p13);
    }
    Unk_61aa90_Local150_8* p14 = l2.field_8;
    if (p14 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_61aa90_Local150_8_48*>(&p14->field_48)->vf3();
    l2.field_8 = nullptr;
    return r2;
}

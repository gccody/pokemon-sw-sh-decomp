// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_3f8c10_Arg2 {
    u8 _0[0x19];
    bool field_19;
};
PKMN_OFFSET_ASSERT(Unk_3f8c10_Arg2, field_19, 0x19);
struct Unk_24df330_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(void*, u32, void*, void*, void*);
    virtual u32 vf3(u32, u32, void*, void*, void*);
};
struct Unk_3f8c10_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_3045e0_Result;
struct Unk_3fa310_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x18];
    Unk_3045e0_Result* field_20;
    u8 _28[0x40];
    u8 field_68;
    u8 field_69;
    u8 _6a[0x2];
    bool field_6c;
};
PKMN_OFFSET_ASSERT(Unk_3fa310_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fa310_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fa310_Result, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_3fa310_Result, field_6c, 0x6c);
struct Unk_3045e0_Result {
    s64 field_0;
    u8 _8[0x18];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_20, 0x20);
struct Unk_24df338_Data {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df338_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df338_Data, field_8, 0x8);
struct Unk_3f8c10_S0 {
    u64 _0[0xc1];
    Unk_3f8c10_S1* field_608;
};
PKMN_OFFSET_ASSERT(Unk_3f8c10_S0, field_608, 0x608);
struct Unk_3f8de0_Arg2 {
    u8 _0[0x19];
    bool field_19;
};
PKMN_OFFSET_ASSERT(Unk_3f8de0_Arg2, field_19, 0x19);
struct Unk_3f8de0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_3f8de0_S0 {
    u64 _0[0xc1];
    Unk_3f8de0_S1* field_608;
};
PKMN_OFFSET_ASSERT(Unk_3f8de0_S0, field_608, 0x608);
struct Unk_3fb810_S0 {
    u64 _0[0x4];
    u64* field_20;
    u8 _28[0x38];
    u32 field_60;
    u8 _64[0x14];
    u64 field_78;
    u8 _80[0x28];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_3fb810_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fb810_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3fb810_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fb810_S0, field_a8, 0xa8);
struct Unk_3fd380_S0 {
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
    virtual u64 vf24(u64);
    u8 _8[0x18];
    u64* field_20;
    u8 _28[0x38];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_3fd380_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fd380_S0, field_60, 0x60);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
Unk_3fa310_Result* Unk_3fa310(void*, u64, u32, u64);
u32 Unk_3fb220(void*, u64, void*, void*, u32);
void Unk_3047c0(s32, void*);
extern u32 Unk_2385a38;
extern Unk_24df330_Data_0* Unk_24df330;
extern Unk_24df338_Data Unk_24df338;
u32 Unk_3fb270(void*, u64, u32, void*, u32);
void Unk_3fd2a0(void*, u64);

// 0x71003f8c10
u32 Unk_3f8c10(void*, void* a1, void* a2, u32 a3, void* a4, bool a5) {
    Unk_3f8c10_Arg2* p2_ = static_cast<Unk_3f8c10_Arg2*>(a2);
    u64* p4_ = static_cast<u64*>(a4);
    if (a1 == nullptr) {
        return 0x1f;
    }
    if (p2_ != nullptr) {
        p2_->field_19 = false;
    }
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_2385a38, 0x28);
    if (r0 == nullptr) {
        return 2;
    }
    memset(r0, 0, 0x28);
    u8 l0;
    l0 = a5;
    u32 r1 = Unk_24df330->vf2(a1, a3, p2_, &l0, r0);
    if (r1 == 1) {
        if (r0->field_0 > 0 || l0 == 0 || a3 != 0) {
            u32 v0 = r0->field_20;
            if (Unk_24df338.field_8 > v0) {
                Unk_3f8c10_S0* p0 = reinterpret_cast<Unk_3f8c10_S0*>(static_cast<u64*>(Unk_24df338.field_0)[v0]);
                if (p0 != nullptr) {
                    u64 l1;
                    l1 = 0;
                    Unk_3fa310_Result* r2 = Unk_3fa310(p0, reinterpret_cast<u64>(r0), a3, reinterpret_cast<u64>(&l1));
                    u8 v1 = l0;
                    if (r2 != nullptr) {
                        if (v1 != 0) {
                            r2->field_20 = r0;
                            r2->field_69 = 1;
                        } else {
                            if (Unk_3fb220(r2, reinterpret_cast<u64>(r0), a1, p2_, a3) != 1) {
                                r2->field_68 = 1;
                                r2->field_6c = false;
                                r2->vf3();
                                return 2;
                            }
                        }
                        *p4_ = l1;
                        return 1;
                    }
                    if (v1 != 0) {
                        p0->field_608->vf2(r0);
                    }
                }
            }
            Unk_3047c0(Unk_2385a38, r0);
            return 2;
        }
    }
    Unk_3047c0(Unk_2385a38, r0);
    u32 v2 = r1 == 0x42 ? r1 : 2;
    return v2;
}

// 0x71003f8de0
u32 Unk_3f8de0(void*, u32 a1, void* a2, u32 a3, void* a4, bool a5) {
    Unk_3f8de0_Arg2* p2_ = static_cast<Unk_3f8de0_Arg2*>(a2);
    u64* p4_ = static_cast<u64*>(a4);
    if (p2_ != nullptr) {
        p2_->field_19 = false;
    }
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_2385a38, 0x28);
    if (r0 == nullptr) {
        return 2;
    }
    memset(r0, 0, 0x28);
    u8 l0;
    l0 = a5;
    u32 r1 = Unk_24df330->vf3(a1, a3, p2_, &l0, r0);
    if (r1 == 1) {
        if (r0->field_0 > 0 || l0 == 0 || a3 != 0) {
            u32 v0 = r0->field_20;
            if (Unk_24df338.field_8 > v0) {
                Unk_3f8de0_S0* p0 = reinterpret_cast<Unk_3f8de0_S0*>(static_cast<u64*>(Unk_24df338.field_0)[v0]);
                if (p0 != nullptr) {
                    u64 l1;
                    l1 = 0;
                    Unk_3fa310_Result* r2 = Unk_3fa310(p0, reinterpret_cast<u64>(r0), a3, reinterpret_cast<u64>(&l1));
                    u8 v1 = l0;
                    if (r2 != nullptr) {
                        if (v1 != 0) {
                            r2->field_20 = r0;
                            r2->field_69 = 1;
                        } else {
                            if (Unk_3fb270(r2, reinterpret_cast<u64>(r0), a1, p2_, a3) != 1) {
                                r2->field_68 = 1;
                                r2->field_6c = false;
                                r2->vf3();
                                return 2;
                            }
                        }
                        *p4_ = l1;
                        return 1;
                    }
                    if (v1 != 0) {
                        p0->field_608->vf2(r0);
                    }
                }
            }
            Unk_3047c0(Unk_2385a38, r0);
            return 2;
        }
    }
    Unk_3047c0(Unk_2385a38, r0);
    u32 v2 = r1 == 0x42 ? r1 : 2;
    return v2;
}

// 0x71003fb810
u32 Unk_3fb810(void* a0, u64 a1, u32 a2, void* a3) {
    u64* p3_ = static_cast<u64*>(a3);
    Unk_3fb810_S0* self = reinterpret_cast<Unk_3fb810_S0*>(reinterpret_cast<u64>(a0) - 0x70);
    if (p3_ != nullptr) {
        *p3_ = 0;
    }
    if (self->field_a8 == 2) {
        return 2;
    }
    s64 v0;
    if (a2 != 0) {
        u64* p0;
        if (a2 == 1) {
            p0 = &self->field_78;
        } else {
            if (a2 != 2) {
                return 0x1f;
            }
            u64* p1 = self->field_20;
            p0 = p1;
        }
        v0 = *p0 + a1;
    } else {
        v0 = a1;
    }
    if (v0 < 0) {
        return 0x1f;
    }
    u32 v1 = self->field_60;
    u64 v2 = v0 / static_cast<s64>(static_cast<u64>(v1)) * static_cast<u64>(v1);
    if (p3_ != nullptr) {
        u64 v3;
        if (a2 != 0) {
            u64* p2;
            if (a2 == 1) {
                p2 = &self->field_78;
            } else {
                if (a2 != 2) {
                    return 2;
                }
                u64* p3 = self->field_20;
                p2 = p3;
            }
            v3 = v2 - *p2;
        } else {
            v3 = v2;
        }
        *p3_ = v3;
    }
    self->field_78 = v2;
    return 1;
}

// 0x71003fd380
u32 Unk_3fd380(void* a0, u64 a1, u32 a2, void* a3) {
    u64* p3_ = static_cast<u64*>(a3);
    Unk_3fd380_S0* self = reinterpret_cast<Unk_3fd380_S0*>(reinterpret_cast<u64>(a0) - 0x70);
    if (p3_ != nullptr) {
        *p3_ = 0;
    }
    s64 v0;
    switch (a2) {
    case 0: {
        v0 = a1;
        break;
    }
    case 1: {
        v0 = self->vf24(0) + a1;
        break;
    }
    case 2: {
        v0 = *self->field_20 + a1;
        break;
    }
    default:
        return 0x1f;
    }
    if (v0 < 0) {
        return 0x1f;
    }
    u32 v1 = self->field_60;
    u64 v2 = v0 / static_cast<s64>(static_cast<u64>(v1)) * static_cast<u64>(v1);
    if (p3_ != nullptr) {
        u64 v3;
        switch (a2) {
        case 0:
            *p3_ = v2;
            break;
        case 2: {
            v3 = v2 - *self->field_20;
            *p3_ = v3;
            break;
        }
        case 1: {
            v3 = v2 - self->vf24(0);
            *p3_ = v3;
            break;
        }
        }
    }
    Unk_3fd2a0(self, v2);
    return 1;
}

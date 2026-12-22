// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_3f8290_S0;
struct Unk_24df348_Data {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_24df348_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df348_Data, field_8, 0x8);
struct Unk_3f8290_S1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3f8290_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f8290_S1, field_8, 0x8);
struct Unk_24df358_Data {
    u8 _0[0x1];
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24df358_Data, field_1, 0x1);
struct Unk_3f8fb0_Arg2 {
    u8 _0[0x19];
    u8 field_19;
    u8 _1a[0x2];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_3f8fb0_Arg2, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_3f8fb0_Arg2, field_1c, 0x1c);
struct Unk_24df330_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(void*, u32, void*, void*, void*);
};
struct Unk_3f8fb0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
};
struct Unk_3045e0_Result;
struct Unk_3fa380_Result {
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
PKMN_OFFSET_ASSERT(Unk_3fa380_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fa380_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fa380_Result, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_3fa380_Result, field_6c, 0x6c);
struct Unk_3f8fb0_Arg3 {
    f32 field_0;
    u8 _4[0x9];
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_3f8fb0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f8fb0_Arg3, field_d, 0xd);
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
struct Unk_3f8fb0_S0 {
    u64 _0[0xc1];
    Unk_3f8fb0_S1* field_608;
};
PKMN_OFFSET_ASSERT(Unk_3f8fb0_S0, field_608, 0x608);
struct Unk_3fd190_Self {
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
PKMN_OFFSET_ASSERT(Unk_3fd190_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fd190_Self, field_60, 0x60);
extern "C" unsigned long strlen(const char*);
extern "C" char* strncpy(char*, const char*, unsigned long);
extern Unk_24df358_Data Unk_24df358 __attribute__((visibility("hidden")));
extern Unk_24df348_Data Unk_24df348;
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
Unk_3fa380_Result* Unk_3fa380(void*, u64, u32, u64, u64, void*);
u32 Unk_3fb220(void*, u64, void*, void*, u32);
extern s32 Unk_2385a38;
extern Unk_24df330_Data_0* Unk_24df330;
extern Unk_24df338_Data Unk_24df338;
void Unk_3fd2a0(void*, u64);

// 0x71003f8290
u32 Unk_3f8290(void*, void* a1) {
    if (a1 == nullptr) {
        return 2;
    }
    u64 r0 = strlen(static_cast<const char*>(a1));
    if (r0 > 0x1f) {
        return 2;
    }
    bool* p0;
    if (r0 != 0) {
        u8 v0 = *reinterpret_cast<u8*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_3f8290_S0*>(static_cast<u8*>(a1) + r0)) - 0x1);
        if (v0 == 0x2f) {
            return 2;
        }
        if (v0 == 0x5c) {
            return 2;
        }
        u64 v1 = r0 + 1 >= 0x1f ? 0x1f : r0 + 1;
        strncpy(reinterpret_cast<char*>(&Unk_24df358), static_cast<const char*>(a1), v1);
        p0 = reinterpret_cast<bool*>(reinterpret_cast<u8*>(&Unk_24df358) + v1);
    } else {
        strncpy(reinterpret_cast<char*>(&Unk_24df358), static_cast<const char*>(a1), 1);
        p0 = reinterpret_cast<bool*>(Unk_24df358.field_1);
    }
    *p0 = false;
    u32 v2 = Unk_24df348.field_8;
    u32 v3 = v2;
    u64 v4 = static_cast<u64>(v2 - 1) << 4;
    while (v3 != 0) {
        Unk_3f8290_S1* p1 = reinterpret_cast<Unk_3f8290_S1*>(static_cast<u8*>(reinterpret_cast<void*>(Unk_24df348.field_0)) + v4);
        reinterpret_cast<void (*)(void*, u64)>(p1->field_0)(&Unk_24df358, p1->field_8);
        u32 v5 = v3 - 1;
        v3 = v5;
        v4 = v4 - 0x10;
    }
    return 1;
}

// 0x71003f8fb0
u32 Unk_3f8fb0(void*, void* a1, void* a2, void* a3, u64 a4, void* a5, bool a6) {
    Unk_3f8fb0_Arg2* p2_ = static_cast<Unk_3f8fb0_Arg2*>(a2);
    Unk_3f8fb0_Arg3* p3_ = static_cast<Unk_3f8fb0_Arg3*>(a3);
    u64* p5_ = static_cast<u64*>(a5);
    if (a1 == nullptr || !(p3_->field_0 >= 0.0f) || p3_->field_d > 0x64) {
        return 0x1f;
    }
    u32 v1;
    if (p2_ != nullptr) {
        u32 v0 = p2_->field_1c;
        p2_->field_19 = 1;
        v1 = v0;
    } else {
        v1 = static_cast<u32>(-1);
    }
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_2385a38, 0x28);
    if (r0 != nullptr) {
        memset(r0, 0, 0x28);
        u8 l0;
        l0 = a6 & 1;
        u32 r1 = Unk_24df330->vf2(a1, 0, p2_, &l0, r0);
        if (r1 != 1 || (l0 != 0 && r0->field_0 <= 0)) {
            Unk_3047c0(Unk_2385a38, r0);
            u32 v2 = r1 == 0x42 ? r1 : 2;
            return v2;
        }
        u32 v3 = r0->field_20;
        if (Unk_24df338.field_8 > v3) {
            Unk_3f8fb0_S0* p0 = reinterpret_cast<Unk_3f8fb0_S0*>(static_cast<u64*>(Unk_24df338.field_0)[v3]);
            if (p0 != nullptr) {
                u64 l1;
                l1 = 0;
                Unk_3fa380_Result* r2 = Unk_3fa380(p0, reinterpret_cast<u64>(r0), v1, reinterpret_cast<u64>(p3_), a4, &l1);
                u8 v4 = l0;
                if (r2 != nullptr) {
                    if (v4 != 0) {
                        r2->field_20 = r0;
                        r2->field_69 = 1;
                    } else {
                        if (Unk_3fb220(r2, reinterpret_cast<u64>(r0), a1, p2_, 0) != 1) {
                            r2->field_68 = 1;
                            r2->field_6c = false;
                            r2->vf3();
                            return 2;
                        }
                    }
                    *p5_ = l1;
                    return 1;
                }
                if (v4 != 0) {
                    p0->field_608->vf2(r0);
                }
            }
            Unk_3047c0(Unk_2385a38, r0);
        } else {
            Unk_3047c0(Unk_2385a38, r0);
        }
    }
    return 2;
}

// 0x71003fd190
u32 Unk_3fd190(void* a0, u64 a1, u32 a2, void* a3) {
    Unk_3fd190_Self* self = static_cast<Unk_3fd190_Self*>(a0);
    u64* p3_ = static_cast<u64*>(a3);
    if (p3_ != nullptr) {
        *p3_ = 0;
    }
    s64 v0;
    if (a2 != 0) {
        if (a2 != 2) {
            if (a2 != 1) {
                return 0x1f;
            }
            v0 = self->vf24(0) + a1;
        } else {
            v0 = *self->field_20 + a1;
        }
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
        if (a2 != 2) {
            if (a2 != 1) {
                if (a2 == 0) {
                    *p3_ = v2;
                }
            } else {
                v3 = v2 - self->vf24(0);
                *p3_ = v3;
            }
        } else {
            v3 = v2 - *self->field_20;
            *p3_ = v3;
        }
    }
    Unk_3fd2a0(self, v2);
    return 1;
}

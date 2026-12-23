// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_14e1b60;
struct Unk_14f7960;
struct Unk_239a418;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_14ec840_Self {
    u8 _0[0x81];
    u8 field_81;
    u8 field_82;
    u8 _83[0x1d];
    bool field_a0;
    u8 _a1[0x2];
    u8 field_a3;
    u8 field_a4;
    u8 field_a5;
    u8 field_a6;
    u8 _a7[0x1];
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_14ec840_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_14ec840_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_14ec840_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14ec840_Self, field_a3, 0xa3);
PKMN_OFFSET_ASSERT(Unk_14ec840_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_14ec840_Self, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_14ec840_Self, field_a6, 0xa6);
PKMN_OFFSET_ASSERT(Unk_14ec840_Self, field_a8, 0xa8);
struct Unk_14ec840_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_14ec840_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ec840_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ec840_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ec840_Arg1, field_18, 0x18);
struct Unk_14f1230_Local38;
struct Unk_14f1230_Local48 {
    u32 field_0;
    u8 _4[0x4];
    Unk_14f1230_Local38* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14f1230_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f1230_Local48, field_8, 0x8);
struct Unk_14f1230_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14f1230_Local38, field_0, 0x0);
struct Unk_14f1230_Self_720_98;
struct Unk_14f1230_Self_720 {
    u64 _0[0x13];
    Unk_14f1230_Self_720_98* field_98;
    u8 _a0[0x10];
    u64 field_b0;
    u8 _b8[0x91];
    u8 field_149;
    u8 _14a[0x6];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_14f1230_Self_720, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self_720, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self_720, field_149, 0x149);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self_720, field_150, 0x150);
struct Unk_14f1230_Self_720_98 {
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
    virtual void vf12(void*);
};
struct Unk_14f1230_Local38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    u8 _8[0x80];
    Unk_14f1230_Local38* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14f1230_Local38_0, field_88, 0x88);
struct Unk_14f1230_Self_98 {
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
    virtual void vf10(void*, u32);
};
struct Unk_14f1230_Self_718 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14f1230_Self_718, field_60, 0x60);
struct Unk_14f1230_Self_750;
struct Unk_14f1230_Self {
    u64 _0[0x13];
    Unk_14f1230_Self_98* field_98;
    u8 _a0[0x20];
    u64 field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x1e0];
    u64 field_2c0;
    u8 _2c8[0x18];
    u8 field_2e0[0x3f8];
    u8 field_6d8[0x40];
    Unk_14f1230_Self_718* field_718;
    Unk_14f1230_Self_720* field_720;
    u8 _728[0x28];
    Unk_14f1230_Self_750* field_750;
    u8 _758[0x60];
    u32 field_7b8;
    u8 _7bc[0x4];
    u8 field_7c0[0x10];
    u8 field_7d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self, field_7d0, 0x7d0);
struct Unk_14f79b0_Result {
    Unk_14f1230_Local38* field_0;
    u8 _8[0x4];
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_10, 0x10);
struct Unk_14f1230_Self_750 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_14f1230_Self_750, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f1230_Self_750, field_14, 0x14);
struct Unk_14f5630_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, void*, f32, float32x4_t, f32, f32);
    virtual float32x4_t vf6(void*);
};
struct Unk_14f5630_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    Unk_14f5630_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x28];
    f32 field_50;
    u8 _54[0xc];
    float32x4_t field_60;
    f32 field_70;
    u8 field_74;
};
PKMN_OFFSET_ASSERT(Unk_14f5630_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14f5630_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f5630_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14f5630_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_14f5630_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f5630_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_14f5630_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14f5630_Self, field_74, 0x74);
struct Unk_14f7e50_Self {
    u64 _0[0x24];
    u64 field_120;
    u8 _128[0x18];
    u8 field_140[0x60];
    f32 field_1a0;
    f32 field_1a4;
    f32 field_1a8;
    u8 field_1ac;
    u8 _1ad[0xb];
    u32 field_1b8;
    u32 field_1bc;
    u32 field_1c0;
    f32 field_1c4;
    f32 field_1c8;
    f32 field_1cc;
    f32 field_1d0;
    f32 field_1d4;
    u32 field_1d8;
    bool field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1ac, 0x1ac);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1bc, 0x1bc);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1c4, 0x1c4);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1cc, 0x1cc);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1d4, 0x1d4);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_14f7e50_Self, field_1dc, 0x1dc);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
Unk_14f79b0_Result* Unk_14f7960_findUsed(Unk_14f7960*, s32);
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1a30(u64, bool);
u32 Unk_14f5f10(void*, u32, u32);
void Unk_14f5490(void*);

// 0x71014ec840
bool Unk_14ec840(void* a0, void* a1) {
    Unk_14ec840_Self* self = static_cast<Unk_14ec840_Self*>(a0);
    Unk_14ec840_Arg1* p1_ = static_cast<Unk_14ec840_Arg1*>(a1);
    self->field_a0 = false;
    if (self->field_82 != 0) {
        u64 v0 = self->field_a8;
        bool v1;
        if ((p1_->field_0 & v0) != 0) {
            self->field_a0 = true;
            self->field_a3 = 1;
            v1 = true;
        } else {
            v1 = false;
        }
        bool v2;
        if ((p1_->field_8 & v0) == 0) {
            v2 = v1;
        } else {
            self->field_a0 = true;
            self->field_a4 = 1;
            v2 = true;
        }
        u32 v3;
        if ((p1_->field_18 & v0) != 0) {
            self->field_a0 = true;
            self->field_a6 = 1;
            v3 = true;
        } else {
            v3 = v2;
        }
        if ((p1_->field_10 & v0) != 0) {
            self->field_a0 = true;
            self->field_a5 = 1;
        } else {
            if (!v3) {
                return self->field_81 == 0;
            }
        }
        Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), true);
        return false;
    }
    return self->field_81 == 0;
}

// 0x71014f1230
bool Unk_14f1230(void* a0) {
    Unk_14f1230_Self* self = static_cast<Unk_14f1230_Self*>(a0);
    Unk_14f1230_Local38 l0;
    Unk_14f1230_Local48 l1;
    u32 l2;
    Unk_14f1230_Self_718* p0;
    u32 v0;
    u32 v1;
    Unk_14f79b0_Result* r0;
    Unk_14f1230_Local38* p1;
    Unk_14f1230_Local38_0* p2;
    u64 v2;
    u32 v3;
    Unk_14f1230_Local38* p3;
    void* p4;
    u32 v4;
    Unk_14f1230_Self_720* p5;
    void* p6;
    u64 v5;
    Unk_14f1230_Self_720_98* p7;
    Unk_14f1230_Self_750* p8;
    u32 v6;
    u32 v7;
    u32 r1;
    Unk_14f79b0_Result* r2;
    u64 v8;
    u32 v9;
    void* p9;
    u64 v10;
    Unk_14f1230_Local38* p10;
    u32 v11;
    void* p11;
    Unk_14f1230_Local38* p12;
    Unk_14f1230_Local38_0* p13;
    u32 v12;
    Unk_14f79b0_Result* r3;
    u64 v13;
    Unk_14f1230_Local38* p14;
    u32 v14;
    u32 v15;
    void* p15;
    Unk_14f1230_Local38* p16;
    Unk_14f1230_Local38_0* p17;
    Unk_14f1230_Local38* p18;
    Unk_14f1230_Self_98* p19;
    p0 = self->field_718;
    v0 = p0->field_60;
    if (v0 != 0) {
        return false;
    }
    v1 = self->field_7b8;
    if (v1 != static_cast<u32>(-1)) {
        r0 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), -1);
        if (r0 != nullptr) {
            p1 = r0->field_0;
            *reinterpret_cast<Unk_14f1230_Local38_0**>(&l0) = nullptr;
            *reinterpret_cast<Unk_14f1230_Local38**>(&l1) = &l0;
            l1.field_8 = p1;
            Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
            p2 = *reinterpret_cast<Unk_14f1230_Local38_0**>(&l0);
            Unk_14e1a30(reinterpret_cast<u64>(p2), false);
            v2 = self->field_c0;
            if (v2 != 0) {
                v3 = self->field_7b8;
                p3 = r0->field_0;
                p4 = self->field_e0;
                v4 = r0->field_10;
                *reinterpret_cast<Unk_14f1230_Local38**>(&l1) = p3;
                l0.field_0 = v3;
                l2 = v4;
                reinterpret_cast<void (*)(void*, void*, void*, void*)>(v2)(p4, &l0, &l1, &l2);
            }
        }
    label0:;
        p5 = self->field_720;
        p5->field_150 = 0;
        p5->field_149 = 1;
        p6 = &p5->field_b0;
        v5 = p5->field_b0;
        if (v5 != 0xcbf29ce484222645 && v5 != 0) {
            p7 = Unk_Get(p5->field_98);
            p7->vf12(p6);
        }
        p8 = self->field_750;
        v6 = p8->field_10;
        v7 = p8->field_14;
        r1 = Unk_14f5f10(p8, v7, v6);
        r2 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), r1);
        v8 = self->field_2c0;
        if (v8 != 0) {
            v9 = self->field_7b8;
            p9 = self->field_2e0;
            l1.field_0 = v9;
            l0.field_0 = r1;
            reinterpret_cast<void (*)(void*, void*, void*)>(v8)(p9, &l1, &l0);
        }
        v10 = self->field_c0;
        if (v10 != 0) {
            p10 = r2->field_0;
            v11 = r2->field_10;
            p11 = self->field_e0;
            *reinterpret_cast<Unk_14f1230_Local38**>(&l1) = p10;
            l0.field_0 = r1;
            l2 = v11;
            reinterpret_cast<void (*)(void*, void*, void*, void*)>(v10)(p11, &l0, &l1, &l2);
        }
        p12 = r2->field_0;
        *reinterpret_cast<Unk_14f1230_Local38_0**>(&l0) = nullptr;
        *reinterpret_cast<Unk_14f1230_Local38**>(&l1) = &l0;
        l1.field_8 = p12;
        Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
        p13 = *reinterpret_cast<Unk_14f1230_Local38_0**>(&l0);
        p13->vf7(self->field_7c0);
        v12 = self->field_7b8;
        r3 = Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), v12);
        if (r3 == nullptr) {
            return true;
        }
        v13 = self->field_c0;
        if (v13 != 0) {
            p14 = r3->field_0;
            v14 = r3->field_c;
            v15 = r3->field_10;
            p15 = self->field_e0;
            *reinterpret_cast<Unk_14f1230_Local38**>(&l1) = p14;
            l0.field_0 = v14;
            l2 = v15;
            reinterpret_cast<void (*)(void*, void*, void*, void*)>(v13)(p15, &l0, &l1, &l2);
        }
        p16 = r3->field_0;
        *reinterpret_cast<Unk_14f1230_Local38_0**>(&l0) = nullptr;
        *reinterpret_cast<Unk_14f1230_Local38**>(&l1) = &l0;
        l1.field_8 = p16;
        Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
        p17 = Unk_Get(*reinterpret_cast<Unk_14f1230_Local38_0**>(&l0));
        p17->vf7(self->field_7d0);
        p18 = p17->field_88;
        p19 = self->field_98;
        *reinterpret_cast<Unk_14f1230_Local38**>(&l1) = p18;
        p19->vf10(&l1, 1);
        return true;
    }
    goto label0;
}

// 0x71014f5630
void Unk_14f5630(void* a0, f32 a1) {
    Unk_14f5630_Self* self = static_cast<Unk_14f5630_Self*>(a0);
    if (self->field_8 == 0) {
        return;
    }
    Unk_14f5490(self);
    float32x4_t r0 = self->field_10->vf6(self->field_28);
    float32x4_t v1 = self->field_60;
    f32 v0 = self->field_50;
    Unk_14f5630_Self_10* p0 = self->field_10;
    u8 v2 = self->field_74;
    void* p1 = self->field_20;
    self->field_60 = vsetq_lane_f32(vgetq_lane_f32(r0, 1),
                                    vsetq_lane_f32(v0 * 0.5f + vgetq_lane_f32(r0, 0), v1, 0), 1);
    float32x4_t v3 = vsetq_lane_f32(vgetq_lane_f32(r0, 1),
                                    vsetq_lane_f32(v0 * 0.5f + vgetq_lane_f32(r0, 0), v1, 0), 1);
    f32 v4 = v0 * 0.5f + vgetq_lane_f32(r0, 0) +
             self->field_70 * (v2 == 0 ? static_cast<f32>(static_cast<s32>(a1)) : a1);
    float32x4_t v5 = vsetq_lane_f32(v4, v3, 0);
    float32x4_t l0;
    l0 = v5;
    f32 v6 = v0 * 0.5f + vgetq_lane_f32(r0, 0);
    p0->vf5(p1, &l0, v4, v5, v6, self->field_70);
}

// 0x71014f7e50
f32 Unk_14f7e50(f32 a0, void* a1, u32 a2) {
    Unk_14f7e50_Self* self = static_cast<Unk_14f7e50_Self*>(a1);
    if (self->field_1b8 != 0) {
        self->field_1b8 = 0;
        self->field_1dc = false;
        self->field_1d8 = 0;
    }
    f32 v0;
    if (self->field_1ac != 0) {
        v0 = a0;
    } else {
        f32 v1 = self->field_1a0;
        if (!(v1 > a0)) {
            if (Unk_Get(self->field_1a4) < a0) {
                v0 = Unk_Get(self->field_1a4);
            } else {
                v0 = a0;
            }
        } else {
            v0 = v1;
        }
    }
    f32 v2 = self->field_1d4;
    f32 v3 = v2 < v0 ? -self->field_1a8 : self->field_1a8;
    f32 v4 = v0 - v2;
    f32 v5 = static_cast<f32>(a2);
    f32 v6 = v4 / v5;
    f32 v7 = v3 * -0.5f;
    f32 v8 = v7 * v5;
    f32 v9 = v6 + v8;
    f32 v10 = -v9 / v3;
    self->field_1b8 = 1;
    f32 v12;
    f32 v13;
    if (v10 < v5) {
        f32 v11 = (v4 + v4) / v5;
        v12 = -v11 / v5;
        v13 = v11;
    } else {
        v12 = v3;
        v13 = v9;
    }
    u64 v14 = self->field_120;
    self->field_1bc = 0;
    self->field_1d8 = 0;
    self->field_1d0 = v12;
    f32 v15;
    if (v14 != 0) {
        void* p0 = self->field_140;
        f32 l1;
        f32 l0;
        l0 = v2;
        l1 = v2;
        f32 r0 = reinterpret_cast<f32 (*)(void*, void*, void*, f32, f32, f32, f32, f32, f32)>(v14)(
            p0, &l1, &l0, v12, v5, v4, v10, v7, v8);
        v15 = r0;
    } else {
        v15 = v12;
    }
    self->field_1d4 = v2;
    self->field_1c0 = a2;
    self->field_1c4 = v0;
    self->field_1c8 = v2;
    self->field_1cc = v13;
    return v15;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_33e830;
struct Unk_341b70;
struct Unk_341cb0;
struct Unk_341cd0;
inline u32 Unk_Bits(f32 value) {
    union { f32 value; u32 bits; } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union { f64 value; u64 bits; } u = {value};
    return u.bits;
}
inline f32 Unk_FromBits(u32 bits) {
    union { u32 bits; f32 value; } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union { u64 bits; f64 value; } u = {bits};
    return u.value;
}
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_3757c0_Arg2 {
    u64 field_0;
    u32 field_8;
    f32 field_c;
    f32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u32 field_20;
    f32 field_24;
    f32 field_28;
    u32 field_2c;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3757c0_Arg2, field_30, 0x30);
struct Unk_3757c0_Self {
    u32 _0[0x3];
    u32 field_c;
    u8 _10[0x4];
    u32 field_14;
    f32 field_18;
    u32 field_1c;
    u8 _20[0x10];
    f32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    f32 field_44;
    f32 field_48;
    u32 field_4c;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_3757c0_Self, field_50, 0x50);
struct Unk_3757c0_S0 {
    u64 _0[0x1];
};
struct Unk_3757c0_S1 {
    u64 _0[0x1];
};
struct Unk_3414e0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
    u8 _8[0xe0];
    u32 field_e8;
    u8 _ec[0xc];
    u64 field_f8;
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_3414e0_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_3414e0_Result, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_3414e0_Result, field_100, 0x100);
struct Unk_37f220_Self {
    u64 _0[0x3];
    u8 field_18[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_37f220_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_37f220_Self, field_20, 0x20);
struct Unk_37f220_Arg1_18;
struct Unk_37f220_Arg1 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    Unk_37f220_Arg1_18* field_18;
    u8 _20[0x18];
    u8 field_38[0x48];
    u32 field_80;
    u8 _84[0xc];
    u32 field_90;
    u8 _94[0xf4];
    u8 field_188;
};
PKMN_OFFSET_ASSERT(Unk_37f220_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_37f220_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_37f220_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_37f220_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_37f220_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_37f220_Arg1, field_188, 0x188);
struct Unk_37f220_Arg1_18 {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_37f220_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_37f220_Arg1_18, field_8, 0x8);
struct Unk_381030_Arg1;
struct Unk_381030_Self {
    u64 _0[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
    u8 _24[0x4];
    u8 field_28;
    u8 _29[0x7];
    u8 field_30;
    u8 _31[0x7];
    u64 field_38;
    Unk_381030_Arg1* field_40;
    u8 _48[0x10];
    u16 field_58;
    bool field_5a;
    bool field_5b;
    u8 _5c[0xc];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_5b, 0x5b);
PKMN_OFFSET_ASSERT(Unk_381030_Self, field_68, 0x68);
struct Unk_381030_Arg1_38 {
    u64 field_0;
    u64 field_8;
    u8 field_10[0x8];
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_381030_Arg1_38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_381030_Arg1_38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_381030_Arg1_38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_381030_Arg1_38, field_18, 0x18);
struct Unk_381030_Arg1 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x1c];
    u8 field_30[0x8];
    Unk_381030_Arg1_38* field_38;
    u8 _40[0x38];
    Unk_381030_Arg1* field_78;
    u8 _80[0x1c];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_381030_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_381030_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_381030_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_381030_Arg1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_381030_Arg1, field_9c, 0x9c);
struct Unk_381030_S0 {
    u64 _0[0x8];
};
struct Unk_381700_Arg1 {
    u64 _0[0x4e];
    u64 field_270;
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_381700_Arg1, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_381700_Arg1, field_278, 0x278);
void Unk_375950(void*, void*, u32, void*, f32, f32, f32);
extern "C" float fmodf(float, float);
Unk_3414e0_Result* Unk_3414e0(u32, u32, void*);
void Unk_341b30(void*, void*);
void Unk_341b80(void*, void*);
void Unk_33e830_set(Unk_33e830*, u32);
void Unk_341cd0_set(Unk_341cd0*, u32);
void Unk_341cb0_set(Unk_341cb0*, bool);
void Unk_341b70_set(Unk_341b70*, u32);
bool Unk_3a4250(void*, void*);
void Unk_39dd10(void*, u64, u64);
void Unk_3a40f0(void*, u64, void*);
bool Unk_388a80(void*, void*);
extern void* Unk_24bbbf8;
void Unk_381750(void*, u64, u64, u64, u64, void*);

// 0x71003757c0
void Unk_3757c0(void* a0, u32 a1, void* a2, void* a3) {
    Unk_3757c0_Self* self = static_cast<Unk_3757c0_Self*>(a0);
    Unk_3757c0_Arg2* p2_ = static_cast<Unk_3757c0_Arg2*>(a2);
    Unk_3757c0_S1 l1;
    Unk_3757c0_S0 l0;
    f32 v0;
    f32 v1;
    u32 v2;
    u64 v3;
    u64 v4;
    u32 v5;
    f32 v6;
    f32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    void* p0;
    f32 v11;
    f32 v12;
    f32 v13;
    f32 v14;
    f32 r0;
    p2_->field_8 = static_cast<u32>(-1);
    v0 = self->field_44;
    v1 = self->field_48;
    v2 = self->field_4c;
    v3 = self->field_50;
    v4 = self->field_38;
    v5 = self->field_40;
    p2_->field_20 = v5;
    p2_->field_18 = v4;
    p2_->field_24 = v0;
    p2_->field_28 = v1;
    p2_->field_2c = v2;
    p2_->field_30 = v3;
    if (v2 != 0) {
        if (v2 == 5) {
            v6 = v0;
            label0:;
            v7 = self->field_18;
            v8 = self->field_c;
            v9 = v8 - a1;
            v10 = self->field_1c;
            p0 = &p2_->field_18;
            if (v9 < v10) {
                v11 = v7 * static_cast<f32>(v9) / static_cast<f32>(v10);
                label1:;
                if (self->field_14 != 0) {
                    if (v8 < v10) {
                        v12 = v7 * static_cast<f32>(v8) / static_cast<f32>(v10);
                    } else {
                        v12 = v7;
                    }
                    {
                        Unk_375950(p0, a3, a1, &l0, v12, v11, self->field_30);
                    }
                    p2_->field_c = Unk_FromBits(static_cast<u32*>(a3)[a1 - 1]);
                    p2_->field_10 = v12;
                    return;
                }
                p2_->field_0 = 0;
                p2_->field_24 = v1 * static_cast<f32>(a1 - 1) + v6;
                if (v2 != 0) {
                    if (v2 == 5) {
                        Unk_375950(p0, &p2_->field_c, 1, &l1, v11, v11, self->field_30);
                        p2_->field_10 = p2_->field_c;
                        return;
                    }
                    v13 = 1.0f;
                } else {
                    v13 = 6.2831855f;
                }
                p2_->field_24 = fmodf(v1 * static_cast<f32>(a1 - 1) + v6, v13);
                Unk_375950(p0, &p2_->field_c, 1, &l1, v11, v11, self->field_30);
                p2_->field_10 = p2_->field_c;
                return;
            }
            v11 = v7;
            goto label1;
        }
        v14 = 1.0f;
    } else {
        v14 = 6.2831855f;
    }
    r0 = fmodf(v0, v14);
    p2_->field_24 = r0;
    v6 = r0;
    goto label0;
}

// 0x710037f220
Unk_3414e0_Result* Unk_37f220(void* a0, void* a1, u32 a2) {
    Unk_37f220_Self* self = static_cast<Unk_37f220_Self*>(a0);
    Unk_37f220_Arg1* p1_ = static_cast<Unk_37f220_Arg1*>(a1);
    Unk_3414e0_Result* r0 = Unk_3414e0(0x503, 0, self->field_18);
    if (r0 != nullptr) {
        void* p0 = p1_->field_38;
        r0->field_e8 = self->field_20;
        Unk_341b30(r0, p0);
        r0->vf5(static_cast<u64>(a2));
        Unk_341b80(r0, p1_->field_8);
        Unk_33e830_set(reinterpret_cast<Unk_33e830*>(r0), p1_->field_188 >> 2 & 1);
        Unk_341cd0_set(reinterpret_cast<Unk_341cd0*>(r0), p1_->field_90);
        Unk_341cb0_set(reinterpret_cast<Unk_341cb0*>(r0), (p1_->field_188 >> 1 & 1) != 0);
        Unk_341b70_set(reinterpret_cast<Unk_341b70*>(r0), p1_->field_80);
        Unk_37f220_Arg1_18* p1 = p1_->field_18;
        if (p1 != nullptr) {
            r0->field_100 = p1->field_8;
            r0->field_f8 = p1->field_0;
            return r0;
        }
        return r0;
    }
    return r0;
}

// 0x7100381030
void Unk_381030(void* a0, void* a1, u64 a2, u16 a3, u8 a4, u8 a5) {
    Unk_381030_Self* self = static_cast<Unk_381030_Self*>(a0);
    Unk_381030_Arg1* p1_ = static_cast<Unk_381030_Arg1*>(a1);
    self->field_5a = a4 & 1;
    self->field_58 = a3;
    self->field_5b = a5 & 1;
    self->field_10 = a2;
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_28 = -1;
    self->field_30 = -1;
    self->field_38 = 0;
    if (p1_ != nullptr && static_cast<bool>(a3)) {
        Unk_381030_Arg1_38* p0 = p1_->field_38;
        if (p0 != nullptr) {
            u64 v0 = p0->field_0;
            Unk_381030_Arg1_38* p1;
            u64 v1;
            if (!(static_cast<u32>(v0) & 0x10000)) {
                if (Unk_3a4250(p0->field_10, self) && p0->field_18 == 0) {
                    p1 = p0;
                    v1 = static_cast<u64>(-1);
                    p1->field_8 = v1;
                }
            } else {
                u64 v2 = v0 & 0x10000;
                if (p0->field_18 == 0) {
                    Unk_39dd10(Unk_24bbbf8, reinterpret_cast<u64>(p1_->field_30), v0);
                }
                Unk_381030_Arg1_38* p2 = p1_->field_38;
                Unk_381030_S0 l0;
                Unk_3a40f0(&l0, v2, self);
                if (Unk_388a80(p2->field_10, &l0)) {
                    p1 = p2;
                    v1 = p2->field_8 & v2;
                    p1->field_8 = v1;
                }
            }
        }
        if (self->field_40 == nullptr) {
            self->field_40 = p1_;
        }
    }
    u32 v3 = p1_->field_9c >> 0x11 & 1;
    Unk_381030_Arg1* p3 = p1_;
    u32 v4 = static_cast<u32>(-1);
    u32 v6 = 2 - v3;
    do {
        Unk_381030_Arg1* p4 = p3->field_78;
        u32 v5 = v4 + 1;
        p3 = p4;
        v4 = v5;
    } while (p3 != nullptr);
    u64 v7 = static_cast<u64>(v6) << 0x3d;
    self->field_68 = static_cast<u64>(p1_->field_10) | (v7 | static_cast<u64>(v4) << 0x20);
}

// 0x7100381700
void Unk_381700(void* a0, void* a1, f32 a2) {
    Unk_381700_Arg1* p1_ = static_cast<Unk_381700_Arg1*>(a1);
    u32 v0 = Unk_Bits(a2);
    Unk_381700_Arg1* l0;
    l0 = p1_;
    u64 v1 = Unk_Get(p1_->field_270);
    u32 v2 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1_) + 0x274);
    Unk_381750(a0, v1, p1_->field_278, (static_cast<u64>(v2) & 0xffffffff) << 0x20 | ((0x7f800000 & ~v0) != 0 ? static_cast<u64>(v0) : 0x42480000) & 0xffffffff, static_cast<u64>(p1_->field_278), &l0);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <nn/util.h>
#include <string.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1787580;
struct Unk_1787590;
struct Unk_1790130;
struct Unk_1790df0;
struct Unk_1786580_Self {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1786580_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1786580_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1786580_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1786580_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1786580_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1786580_Self, field_14, 0x14);
struct Unk_1786580_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_1786580_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1786580_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1786580_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1786580_S0, field_c, 0xc);
struct Unk_246b428 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_246b428();
    u8 _8[0x8];
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    float32x4_t field_40;
    float32x4_t field_50;
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    u64 field_b0;
    u8 field_b8[0x48];
    u8 field_100[0x30];
    u8 field_130[0x5d];
    bool field_18d;
    bool field_18e;
    u8 _18f[0x1];
    u64 field_190;
    u16 field_198;
};
PKMN_OFFSET_ASSERT(Unk_246b428, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_246b428, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_246b428, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_246b428, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_246b428, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_246b428, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_246b428, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_246b428, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_246b428, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_246b428, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_246b428, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_246b428, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_246b428, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_246b428, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_246b428, field_18d, 0x18d);
PKMN_OFFSET_ASSERT(Unk_246b428, field_18e, 0x18e);
PKMN_OFFSET_ASSERT(Unk_246b428, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_246b428, field_198, 0x198);
struct Unk_246b3c8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_246b3c8(void*);
    u8 _8[0x10];
};
struct Unk_17a37b0_Self_18;
struct Unk_24935b8 : Unk_246b3c8 {
    void vf0();
    Unk_24935b8(void*);
    Unk_17a37b0_Self_18* field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 _40[0x10];
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_24935b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24935b8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24935b8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24935b8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24935b8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24935b8, field_50, 0x50);
struct Unk_17a37b0_Self_18 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x48];
    u8 field_88[0x48];
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_17a37b0_Self_18, field_d0, 0xd0);
struct Unk_2493fb8 {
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
    Unk_2493fb8();
};
struct Unk_17b59a0_Self {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(u64, u32);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(void*, u32, u32);
    u8 _8[0xd0];
    s64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_17b59a0_Self, field_d8, 0xd8);
struct Unk_17b59a0_Arg3_0;
struct Unk_17b59a0_Arg3 {
    Unk_17b59a0_Arg3_0* field_0;
    u16 field_8;
    u8 _a[0x2];
    s32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17b59a0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b59a0_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b59a0_Arg3, field_c, 0xc);
struct Unk_17b59a0_Arg3_0 {
    u16 field_0;
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17b59a0_Arg3_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b59a0_Arg3_0, field_2, 0x2);
struct Unk_17b7450_Self {
    u32 _0[0x17];
    union { u8 field_5c; struct { u8 : 4, field_5c_4 : 1, : 3; }; };
    u8 _5d[0x7b];
    u8* field_d8;
    u8 _e0[0x10];
    u64 field_f0;
    u8 _f8[0x18];
    u16 field_110;
    u16 field_112;
    u16 field_114;
};
PKMN_OFFSET_ASSERT(Unk_17b7450_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17b7450_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17b7450_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17b7450_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17b7450_Self, field_112, 0x112);
PKMN_OFFSET_ASSERT(Unk_17b7450_Self, field_114, 0x114);
void Unk_1787580_set(Unk_1787580*);
void Unk_1787590_set(Unk_1787590*);
void Unk_178fb60_update(u64);
void Unk_178f900_update(u64);
void Unk_1787ab0_update(u64);
void Unk_1789c00_update(u64);
Unk_17a37b0_Self_18* Unk_179cd10(u64);
void Unk_1790df0_set(Unk_1790df0*);
void Unk_1790130_set(Unk_1790130*);
extern "C" void* memcpy(void*, const void*, unsigned long);
inline Unk_2493fb8::Unk_2493fb8() {

}

// 0x7101786580
u32 Unk_1786580(void* a0, void* a1) {
    Unk_1786580_Self* self = static_cast<Unk_1786580_Self*>(a0);
    Unk_1786580_Self* p1_ = static_cast<Unk_1786580_Self*>(a1);
    s64 v0 = static_cast<s64>(p1_->field_c * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) / nn::util::detail::FloatPi));
    Unk_1786580_S0* p0 = &static_cast<Unk_1786580_S0*>(const_cast<void*>(static_cast<const void*>(&nn::util::detail::SinCosSampleTable)))[static_cast<u8>(static_cast<u32>(static_cast<u64>(v0) >> 0x18))];
    f32 v1 = static_cast<f32>(static_cast<u32>(v0) & 0xffffff) * 5.96046448e-08f;
    f32 v2 = p0->field_4 + p0->field_c * v1;
    f32 v3 = p0->field_0 + p0->field_8 * v1;
    f32 v4 = p1_->field_4;
    f32 v5 = p1_->field_8;
    f32 v6 = v4 * v3;
    f32 v7 = v4 * v2;
    f32 v8 = v5 * v3;
    self->field_0 = v6;
    self->field_4 = -(v5 * v2);
    self->field_8 = v7;
    self->field_c = v8;
    f32 v9 = v6 * (p1_->field_10 + 0.5f);
    self->field_10 = v7 * (p1_->field_14 + -0.5f) - v9 + 0.5f;
    self->field_14 = v5 * v2 * (p1_->field_10 + 0.5f) + v8 * (p1_->field_14 + -0.5f) + 0.5f;
    return 0x18;
}

// 0x710179a660
Unk_246b428::Unk_246b428() {
    void* p0 = field_100;
    void* p1 = field_130;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(this) + 0x18b) = 0;
    field_18d = false;
    field_190 = 0;
    field_198 = 0;
    memset(field_b8, 0, 0xd0);
    field_b0 = 0x3f8000003f800000;
    Unk_1787580_set(static_cast<Unk_1787580*>(p0));
    Unk_1787590_set(static_cast<Unk_1787590*>(p1));
    field_10 = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    field_20 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    field_30 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    field_40 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    field_50 = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    field_60 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    field_70 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    field_80 = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    field_90 = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    field_a0 = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    field_18e = false;
}

// 0x710179bf30
void Unk_179bf30(u64 a0) {
    u64 v0 = a0 + 0x360;
    Unk_178fb60_update(a0 + 0x398);
    Unk_178fb60_update(a0 + 0x37c);
    Unk_178fb60_update(v0);
    u64 v1 = a0 + 0x270;
    Unk_178f900_update(a0 + 0x338);
    Unk_178f900_update(a0 + 0x310);
    Unk_178f900_update(a0 + 0x2e8);
    Unk_178f900_update(a0 + 0x2c0);
    Unk_178f900_update(a0 + 0x298);
    Unk_178f900_update(v1);
    u64 v2 = a0 + 0x200;
    Unk_1787ab0_update(v2);
    Unk_1787ab0_update(a0 + 0x1a8);
    Unk_1789c00_update(a0 + 0x88);
}

// 0x71017a37b0
Unk_24935b8::Unk_24935b8(void* a0) : Unk_246b3c8(a0) {
    Unk_17a37b0_Self_18* r0 = Unk_179cd10(0xd8);
    if (r0 != nullptr) {
        r0->field_8 = static_cast<u64>(-1);
        r0->field_10 = 0;
        new (r0) Unk_2493fb8();
        r0->field_18 = 0;
        r0->field_20 = 0;
        void* p0 = r0->field_40;
        r0->field_28 = 0;
        r0->field_30 = 0;
        r0->field_38 = 0;
        Unk_1790df0_set(static_cast<Unk_1790df0*>(p0));
        Unk_1790130_set(reinterpret_cast<Unk_1790130*>(r0->field_88));
        r0->field_d0 = 0xffffffff00000000;
    }
    field_18 = r0;
    field_28 = 0;
    field_30 = 0;
    field_38 = 0xb0100000000;
    field_20 = 0x3f800000;
    field_50 = 0;
}

// 0x71017b59a0
bool Unk_17b59a0(void* a0, u64 a1, u64, void* a3) {
    Unk_17b59a0_Self* self = static_cast<Unk_17b59a0_Self*>(a0);
    Unk_17b59a0_Arg3* p3_ = static_cast<Unk_17b59a0_Arg3*>(a3);
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (p3_->field_0 == nullptr) {
        return false;
    }
    v0 = p3_->field_8;
    if (v0 == 0) {
        if (p3_->field_0->field_0 == 0) {
            v1 = p3_->field_c;
            v2 = 0;
            label0:;
            if (v1 == 0) {
                self->vf29(a1, static_cast<u32>(v2));
                if (self->field_d8 == 0) {
                    return true;
                }
                v3 = v2;
            } else {
                v4 = v1;
                v5 = 0;
                label1:;
                self->vf29(a1, static_cast<u32>(v4));
                if (self->field_d8 == 0) {
                    return true;
                }
                v3 = v5;
            }
            self->vf34(p3_->field_0, 0, static_cast<u32>(v3));
            return true;
        }
        v6 = 0;
        for (;;) {
            if (reinterpret_cast<u16*>(p3_->field_0->field_2)[v6] == 0) {
                break;
            }
            v6 = v6 + 1;
        }
        v7 = v6 + 1;
    } else {
        v7 = v0;
    }
    v8 = p3_->field_c;
    if (v8 == 0) {
        v1 = 0;
        v2 = v7;
        goto label0;
    }
    v4 = v8;
    v5 = v7;
    goto label1;
}

// 0x71017b7450
s32 Unk_17b7450(void* a0, void* a1, u16 a2, u16 a3) {
    Unk_17b7450_Self* self = static_cast<Unk_17b7450_Self*>(a0);
    if (self->field_f0 != 0) {
        u8* p0 = self->field_d8;
        if (p0 != nullptr) {
            u16 v0 = self->field_110;
            u32 v1 = static_cast<u16>(v0 == 0 ? 0 : v0 - 1);
            u32 v2 = a2;
            if (v1 <= v2) {
                return 0;
            }
            s32 v3 = a3;
            u32 v4 = static_cast<s32>(v1 - v2) < v3 ? v1 - v2 : v3;
            memcpy(p0 + static_cast<u64>(a2), static_cast<const void*>(a1), static_cast<s64>(static_cast<s32>(v4)));
            u8* p1 = self->field_d8;
            u32 v5 = *p1 == 0 ? 0 : v4 + a2;
            self->field_112 = v5;
            p1[static_cast<u16>(static_cast<u64>(v5))] = 0;
            self->field_114 |= 4;
            self->field_5c_4 = false;
            return v4;
        }
    }
    return 0;
}

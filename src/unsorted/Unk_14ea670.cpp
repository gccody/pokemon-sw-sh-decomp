// Scope: common
// Five parts of a screen are placed in the order that a table gives them: the sort is an instance
// of its own of libc++'s, 0x71014eba10 (__sort), 0x71014ec120 (__sort4) and 0x71014ec2a0
// (__insertion_sort_incomplete). Placeholder names: rename once the class is known.
#include <types.h>

#include <algorithm>

#include <arm_neon.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14ea670_Local88 {
    s32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14ea670_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ea670_Local88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14ea670_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ea670_Local88, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14ea670_Local88, field_10, 0x10);
struct Unk_14ea670_Localb0 {
    s32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_14ea670_Localb0, field_28, 0x28);
struct Unk_14ea670_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual f32 vf5(void*, void*, float32x4_t, float32x4_t, f32);
    virtual float32x4_t vf6(void*);
    virtual void vf7();
    virtual void vf8();
    virtual f32 vf9(void*);
    virtual f32 vf10(void*, u32, f32);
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
    virtual s32 vf23(void*, u64, f32);
};
struct Unk_14ea670_S5 {
    u64 _0[0x3c];
    u32 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S5, field_1e0, 0x1e0);
struct Unk_14ea670_S8 {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14ea670_S8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_14ea670_S8, field_b0, 0xb0);
struct Unk_14ea670_Self {
    u64 _0[0x13];
    Unk_14ea670_Self_98* field_98;
    u8 _a0[0x140];
    s32 field_1e0;
    u8 _1e4[0x2c];
    s32 field_210;
    u8 _214[0x2c];
    s32 field_240;
    u8 _244[0x2c];
    s32 field_270;
    u8 _274[0x2c];
    s32 field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_14ea670_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_14ea670_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_14ea670_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_14ea670_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14ea670_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_14ea670_Self, field_2a0, 0x2a0);
struct Unk_14ea670_S9 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x20];
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S9, field_8, 0x8);
struct Unk_14ea670_S6 {
    u64 field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S6, field_0, 0x0);
struct Unk_14ea670_S7 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S7, field_8, 0x8);
struct Unk_14ea670_S1 {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S1, field_10, 0x10);
struct Unk_14ea670_S2 {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S2, field_10, 0x10);
struct Unk_14ea670_S3 {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S3, field_10, 0x10);
struct Unk_14ea670_S4 {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S4, field_10, 0x10);
struct Unk_14ea670_S0 {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14ea670_S0, field_10, 0x10);
extern u8 Unk_27f18b8 __attribute__((visibility("hidden")));

struct Unk_14eba10_Entry {
    u32 field_0;
    s32 field_4;
};
PKMN_SIZE_ASSERT(Unk_14eba10_Entry, 0x8);

// 0x71014ea670
// NON_MATCHING: lifted; the sort that it calls matches
f32 Unk_14ea670(void* a0) {
    Unk_14ea670_Self* self = static_cast<Unk_14ea670_Self*>(a0);
    u64 l2;
    Unk_14ea670_Local88 l1;
    Unk_14ea670_Localb0 l0;
    u32 v20;
    s32 v21;
    if (Unk_27f18b8 & 1) {
        l0.field_0 = 0;
        s32 v0 = self->field_1e0;
        u64 v2;
        if (v0 != 8) {
            u8 v1 = reinterpret_cast<Unk_14ea670_S0*>(&Unk_27f18b8 + v0)->field_10;
            v2 = v1;
        } else {
            v2 = v0;
        }
        l0.field_4 = static_cast<u32>(v2);
        l0.field_8 = 1;
        s32 v3 = self->field_210;
        u32 v4;
        if (v3 == 8) {
            v4 = 9;
        } else {
            u8 v5 = reinterpret_cast<Unk_14ea670_S1*>(&Unk_27f18b8 + v3)->field_10;
            v4 = v5;
        }
        l0.field_c = v4;
        l0.field_10 = 2;
        s32 v6 = self->field_240;
        u32 v7;
        if (v6 == 8) {
            v7 = 0xa;
        } else {
            u8 v8 = reinterpret_cast<Unk_14ea670_S2*>(&Unk_27f18b8 + v6)->field_10;
            v7 = v8;
        }
        l0.field_14 = v7;
        l0.field_18 = 3;
        s32 v9 = self->field_270;
        u32 v10;
        if (v9 == 8) {
            v10 = 0xb;
        } else {
            u8 v11 = reinterpret_cast<Unk_14ea670_S3*>(&Unk_27f18b8 + v9)->field_10;
            v10 = v11;
        }
        l0.field_1c = v10;
        l0.field_20 = 4;
        s32 v12 = self->field_2a0;
        u32 v13;
        if (v12 == 8) {
            v13 = 0xc;
        } else {
            u8 v14 = reinterpret_cast<Unk_14ea670_S4*>(&Unk_27f18b8 + v12)->field_10;
            v13 = v14;
        }
        l0.field_24 = v13;
        Unk_14eba10_Entry* entries = reinterpret_cast<Unk_14eba10_Entry*>(&l0);
        std::sort(entries, entries + 5, [](const Unk_14eba10_Entry& a, const Unk_14eba10_Entry& b) {
            return a.field_4 < b.field_4;
        });
        s32 v15 = l0.field_0;
        u32 v16 = l0.field_8;
        l1.field_0 = v15;
        l1.field_4 = v16;
        u32 v17 = l0.field_10;
        u32 v18 = l0.field_18;
        u32 v19 = l0.field_20;
        l1.field_8 = v17;
        l1.field_c = v18;
        v20 = v19;
        v21 = v15;
    } else {
        *reinterpret_cast<u64*>(&l1) = 0x100000000;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8) = 0x300000002;
        v20 = 4;
        v21 = 0;
    }
    l1.field_10 = v20;
    f32 v22 = 0.0f;
    u64 v23 = 0;
    s32 v24 = v21;
    f32 v25 = 0.0f;
    f32 v30;
    for (;;) {
        s64 v26 = static_cast<s64>(v24);
        f32 v31;
        if (reinterpret_cast<Unk_14ea670_S5*>(reinterpret_cast<u8*>(self) +
                                              static_cast<s64>(v24) * static_cast<s64>(0x30))
                ->field_1e0 == 8) {
            u64 v27 =
                reinterpret_cast<Unk_14ea670_S6*>(reinterpret_cast<u8*>(self) + 0xa8)[v26].field_0;
            *reinterpret_cast<u64*>(&l0) = v27;
            f32 v28;
            if (v27 != 0xcbf29ce484222645 && v27 != 0) {
                f32 r0 = self->field_98->vf10(&l0, 0, v22);
                v28 = r0;
            } else {
                v28 = v22;
            }
            u64 v29 =
                reinterpret_cast<Unk_14ea670_S7*>(reinterpret_cast<u8*>(self) + 0xa8)[v26].field_8;
            l2 = v29;
            if (v29 == 0xcbf29ce484222645 || v29 == 0) {
                v30 = v28;
                v31 = v25;
            } else {
                f32 r1 = self->field_98->vf10(&l2, 0, v28);
                v30 = r1;
                v31 = v25;
            }
        } else {
            Unk_14ea670_S8* p0 =
                reinterpret_cast<Unk_14ea670_S8*>(reinterpret_cast<Unk_Stride<0x18>*>(self) + v26);
            l2 = p0->field_a8;
            s32 r2 = self->field_98->vf23(
                &l2,
                reinterpret_cast<Unk_14ea670_S9*>(reinterpret_cast<u8*>(self) + 0x1e0)[v26].field_8,
                v22);
            u64 l3;
            l3 = p0->field_b0;
            f32 r3 = self->field_98->vf9(&l3);
            u8* v32 = reinterpret_cast<u8*>(p0) + 0xa0;
            u64 l4;
            l4 = p0->field_a0;
            f32 v33 = r3 + static_cast<f32>(r2);
            f32 v34 = v25 + v33;
            self->field_98->vf10(&l4, 1, v33);
            u64 l5;
            l5 = p0->field_a0;
            float32x4_t r4 = self->field_98->vf6(&l5);
            Unk_14ea670_Self_98* p1 = self->field_98;
            float32x4_t v35 = vsetq_lane_f32(0.0f, vextq_f32(r4, r4, 2), 1);
            float32x4_t v36 =
                vcombine_f32(float32x2_t{9.6e+02f - v34, vgetq_lane_f32(r4, 1)}, vget_low_f32(v35));
            *reinterpret_cast<float32x4_t*>(&l0) = v36;
            f32 r5 = p1->vf5(v32, &l0, v35, v36, 0.0f);
            v30 = r5;
            v31 = v34 + 32.0f;
        }
        if (v23 == 0x10) {
            break;
        }
        u32 v37 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1.field_4) + v23);
        v22 = v30;
        v23 = v23 + 4;
        v24 = v37;
        v25 = v31;
    }
    return v30;
}

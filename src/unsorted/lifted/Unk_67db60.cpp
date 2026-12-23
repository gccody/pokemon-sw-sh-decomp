// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_67db60_S0 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x70];
};
PKMN_OFFSET_ASSERT(Unk_67db60_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_67db60_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_67db60_S0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_67db60_S0, field_28, 0x28);
struct Unk_67db60_S1 {
    u8 _0[0x92];
    u8 field_92;
    u8 _93[0xd];
};
PKMN_OFFSET_ASSERT(Unk_67db60_S1, field_92, 0x92);
struct Unk_67db60_S3 {
    u64 _0[0x6];
    f64 field_30;
    f32 field_38;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_67db60_S3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_67db60_S3, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_67db60_S3, field_58, 0x58);
struct Unk_67db60_S4 {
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
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, u32);
};
struct Unk_67db60_S5 {
    u8 _0[0x59];
    u8 field_59;
};
PKMN_OFFSET_ASSERT(Unk_67db60_S5, field_59, 0x59);
struct Unk_67db60_Self {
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
    u8 _8[0x50];
    void* field_58;
    u8 _60[0x38];
    u32 field_98 : 8, : 24;
    bool field_9c;
    u8 _9d[0x2];
    bool field_9f;
};
PKMN_OFFSET_ASSERT(Unk_67db60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_67db60_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_67db60_Self, field_9f, 0x9f);
struct Unk_67db60_S2 {
    Unk_67db60_S3* field_0;
    u8 _8[0x8];
    float32x4_t field_10;
    u8 _20[0x80];
};
PKMN_OFFSET_ASSERT(Unk_67db60_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_67db60_S2, field_10, 0x10);
void Unk_67e250(void*);
extern u8 Unk_1f080c0 __attribute__((visibility("hidden")));

// 0x710067db60
void Unk_67db60(void* a0) {
    Unk_67db60_Self* self = static_cast<Unk_67db60_Self*>(a0);
    u8 v0 = self->field_98;
    if (v0 != 0) {
        u32 v1 = 0;
        u8 v6;
        do {
            void* p0 = self->field_58;
            Unk_67db60_S0* p1 = &static_cast<Unk_67db60_S0*>(p0)[v1];
            u64 v2 = p1->field_10;
            u64 v3 = p1->field_18;
            p1->field_20 = v2;
            p1->field_28 = v3;
            void* p2 = self->field_58;
            static_cast<Unk_67db60_S1*>(p2)[v1].field_92 = v1;
            void* p3 = self->field_58;
            Unk_67db60_S2* p4 = &static_cast<Unk_67db60_S2*>(p3)[v1];
            Unk_67db60_S3* p5 = p4->field_0;
            float32x4_t v4 = p4->field_10;
            vst1_f32(reinterpret_cast<f32*>(&p5->field_30), vget_low_f32(v4));
            p5->field_38 = vgetq_lane_f32(v4, 2);
            u8 v5 = p5->field_58;
            p5->field_58 = v5 | 0x10;
            void* p6 = self->field_58;
            Unk_67db60_S4* p7 = reinterpret_cast<Unk_67db60_S4*>(
                *reinterpret_cast<u64*>(static_cast<u8*>(p6) + static_cast<u64>(v1) * 0xa0));
            p7->vf32(&Unk_1f080c0, 0);
            void* p8 = self->field_58;
            Unk_67db60_S5* p9 = reinterpret_cast<Unk_67db60_S5*>(
                *reinterpret_cast<u64*>(static_cast<u8*>(p8) + static_cast<u64>(v1) * 0xa0));
            p9->field_59 = 0xff;
            v6 = self->field_98;
            u32 v7 = v1 + 1;
            v1 = v7;
        } while (static_cast<u64>(v1) < static_cast<u64>(v6));
    }
    self->field_9c = false;
    self->field_9f = false;
    Unk_67e250(self);
    self->vf16();
}

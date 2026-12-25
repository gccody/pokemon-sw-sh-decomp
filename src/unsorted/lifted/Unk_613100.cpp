// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_cfa610_Model;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_613100_Self_1b0 {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_613100_Self_1b0, field_138, 0x138);
struct Unk_5f7110_Result {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5f7110_Result, field_30, 0x30);
struct Unk_613100_Self {
    u64 _0[0x36];
    Unk_613100_Self_1b0* field_1b0;
    void* field_1b8;
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_613100_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_613100_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_613100_Self, field_1c0, 0x1c0);
struct Unk_613100_S0 {
    u64 _0[0x8];
    s32 field_40;
    u8 _44[0xbc];
    u32 field_100;
    u8 field_104;
};
PKMN_OFFSET_ASSERT(Unk_613100_S0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_613100_S0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_613100_S0, field_104, 0x104);
struct Unk_613100_S2;
struct Unk_613100_S3 {
    u64 _0[0x1c];
    float32x4_t field_e0;
    float32x4_t field_f0;
    float32x4_t field_100;
    float32x4_t field_110;
    u8 _120[0x10];
};
PKMN_OFFSET_ASSERT(Unk_613100_S3, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_613100_S3, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_613100_S3, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_613100_S3, field_110, 0x110);
struct Unk_613100_S1 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_613100_S1, field_1b8, 0x1b8);
void Unk_5f7320(u64, u64);
Unk_5f7110_Result* Unk_5f7110_call(void*);
void Unk_612f70(Unk_cfa610_Model*, s32);
void Unk_5f7120_call(u64);
extern s32 Unk_2777120;
extern u64 Unk_24ba120;

// 0x7100613100
void Unk_613100(void* a0) {
    Unk_613100_Self* self = static_cast<Unk_613100_Self*>(a0);
    u64 v0 = static_cast<u64>(reinterpret_cast<Unk_Stride<0x130>*>(self->field_1c0) -
                              reinterpret_cast<Unk_Stride<0x130>*>(self->field_1b8));
    if (static_cast<s32>(static_cast<u32>(v0)) < 1) {
        return;
    }
    Unk_613100_Self_1b0* p0 = self->field_1b0;
    if (p0 == nullptr) {
        return;
    }
    s32 v1 = Unk_2777120;
    p0->field_138 = v1;
    Unk_5f7320(Unk_24ba120, reinterpret_cast<u64>(p0));
    void* p1 = reinterpret_cast<Unk_Stride<0x70>*>(p0) + v1;
    Unk_5f7110_Result* r0 = Unk_5f7110_call(static_cast<u8*>(p1) + 0x58);
    u64 v2 = v0 & 0xffffffff;
    Unk_5f7110_Result* p2 = r0;
    u32 v3 = 0;
    do {
        void* p3 = self->field_1b8;
        Unk_613100_S0* p4 = reinterpret_cast<Unk_613100_S0*>(*reinterpret_cast<u64*>(
            static_cast<u8*>(p3) +
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x130>*>(reinterpret_cast<void*>(0x128)) +
                                  v3)));
        Unk_Stride<0x130>* v4 =
            static_cast<Unk_Stride<0x130>*>(reinterpret_cast<void*>(0x128)) + v3;
        Unk_5f7110_Result* p7;
        if (p4->field_104 != 0) {
            if (p4->field_100 == 1) {
                Unk_613100_S1* p5 = *reinterpret_cast<Unk_613100_S1**>(
                    reinterpret_cast<u8*>(reinterpret_cast<Unk_613100_S2*>(
                        reinterpret_cast<u64>(p3) + reinterpret_cast<u64>(v4))) -
                    0x8);
                s32 v5 = p4->field_40;
                Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(p5), v5);
                Unk_613100_S3* p6 = &static_cast<Unk_613100_S3*>(p5->field_1b8)[v5];
                float32x4_t v6 = p6->field_e0;
                float32x4_t v7 = p6->field_f0;
                float32x4_t v8 = p6->field_100;
                float32x4_t v9 = p6->field_110;
                p2->field_0 = v6;
                p2->field_10 = v7;
                p2->field_20 = v8;
                p2->field_30 = vsetq_lane_f32(1.0f, v9, 3);
            }
            s32 v10 = Unk_Get(*reinterpret_cast<s32*>(static_cast<u8*>(p1) + 0xc0));
            p7 = reinterpret_cast<Unk_5f7110_Result*>(reinterpret_cast<u8*>(p2) + v10);
        } else {
            p7 = p2;
        }
        u32 v11 = v3 + 1;
        p2 = p7;
        v3 = v11;
    } while (v3 != static_cast<u32>(v2));
    Unk_5f7120_call(reinterpret_cast<u64>(static_cast<u8*>(p1) + 0x58));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_23c44f8 {
    void Unk_142a1b0();
    u64 _0[0x10];
    u64 field_80;
    u8 _88[0x18];
    u8 field_a0[0x60];
    f32 field_100;
    f32 field_104;
    f32 field_108;
    u8 _10c[0x4];
    f32 field_110;
    f32 field_114;
    f32 field_118;
    u8 _11c[0x4];
    u32 field_120;
    s32 field_124;
    s32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_128, 0x128);
extern u8 Unk_23c1e98;

// 0x710098f6d0
void Unk_98f6d0(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_128;
    u32 v1 = v0 + a1;
    s32 v2 = static_cast<Unk_23c44f8*>(a0)->field_124;
    s32 v3 = v2 < static_cast<s32>(v1) ? v2 : v1;
    static_cast<Unk_23c44f8*>(a0)->field_128 = v3;
    f32 v4;
    if (v2 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v2);
    } else {
        v4 = 1.0f;
    }
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_120;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_100;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_110;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r0 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    f32 v9 = v7 - v6;
    f32 v10 = static_cast<Unk_23c44f8*>(a0)->field_114;
    f32 v11 = v6 + v9 * r0;
    u32 v12 = static_cast<Unk_23c44f8*>(a0)->field_120;
    f32 v13 = static_cast<Unk_23c44f8*>(a0)->field_104;
    u64 v14 = reinterpret_cast<u64*>(&Unk_23c1e98)[v12];
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v14)(v4);
    f32 v15 = v13 + (v10 - v13) * r1;
    u32 v16 = static_cast<Unk_23c44f8*>(a0)->field_120;
    f32 v17 = static_cast<Unk_23c44f8*>(a0)->field_108;
    f32 v18 = static_cast<Unk_23c44f8*>(a0)->field_118;
    u64 v19 = reinterpret_cast<u64*>(&Unk_23c1e98)[v16];
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v19)(v4);
    f32 v20 = v17 + (v18 - v17) * r2;
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    float32x4_t v21 =
        vsetq_lane_f32(v20, vsetq_lane_f32(v15, vsetq_lane_f32(v11, vdupq_n_f32(0.0f), 0), 1), 2);
    float32x4_t l0;
    l0 = v21;
    u64 v22 = static_cast<Unk_23c44f8*>(a0)->field_80;
    reinterpret_cast<void (*)(void*, void*, f32, f32, float32x4_t, f32)>(v22)(p0, &l0, v20, v15,
                                                                              v21, v11);
    s32 v23 = static_cast<Unk_23c44f8*>(a0)->field_124;
    s32 v24 = static_cast<Unk_23c44f8*>(a0)->field_128;
    if (v23 > v24) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c44f8 {
    void Unk_142a1b0();
    u64 _0[0x10];
    void* field_80;
    f32 field_88;
    f32 field_8c;
    f32 field_90;
    f32 field_94;
    f32 field_98;
    f32 field_9c;
    f32 field_a0;
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    f32 field_b4;
    f32 field_b8;
    f32 field_bc;
    u32 field_c0;
    s32 field_c4;
    s32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_c8, 0xc8);
struct Unk_990ff0_Local300 {
    u64 _0[0x17];
    u8 field_b8;
    u8 _b9[0x3];
    f32 field_bc;
    f32 field_c0;
    f32 field_c4;
    f32 field_c8;
    f32 field_cc;
    f32 field_d0;
    f32 field_d4;
    u8 _d8[0x1e8];
};
PKMN_OFFSET_ASSERT(Unk_990ff0_Local300, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_990ff0_Local300, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_990ff0_Local300, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_990ff0_Local300, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_990ff0_Local300, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_990ff0_Local300, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_990ff0_Local300, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_990ff0_Local300, field_d4, 0xd4);
struct Unk_9912c0_Local300 {
    u8 _0[0xf6];
    u8 field_f6;
    u8 _f7[0x5];
    f32 field_fc;
    f32 field_100;
    f32 field_104;
    f32 field_108;
    f32 field_10c;
    f32 field_110;
    f32 field_114;
    u8 _118[0x1a8];
};
PKMN_OFFSET_ASSERT(Unk_9912c0_Local300, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_9912c0_Local300, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_9912c0_Local300, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_9912c0_Local300, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_9912c0_Local300, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_9912c0_Local300, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_9912c0_Local300, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_9912c0_Local300, field_114, 0x114);
void* Unk_ed32d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_ed3290(void*, void*);
extern u8 Unk_23c1e98;

// 0x7100990ff0
void Unk_990ff0(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_c4;
    s32 v1 = static_cast<Unk_23c44f8*>(a0)->field_c8;
    u32 v2 = v0 + a1;
    s32 v3 = v1 < static_cast<s32>(v2) ? v1 : v2;
    static_cast<Unk_23c44f8*>(a0)->field_c4 = v3;
    f32 v4;
    if (v1 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v1);
    } else {
        v4 = 1.0f;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    void* r0 = Unk_ed32d0(p0);
    Unk_990ff0_Local300 l0;
    memcpy(&l0, static_cast<const void*>(r0), 0x2c0);
    l0.field_b8 = 1;
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_88;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_8c;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    l0.field_bc = v6 + (v7 - v6) * r1;
    u32 v9 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v10 = static_cast<Unk_23c44f8*>(a0)->field_90;
    f32 v11 = static_cast<Unk_23c44f8*>(a0)->field_94;
    u64 v12 = reinterpret_cast<u64*>(&Unk_23c1e98)[v9];
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v12)(v4);
    l0.field_c0 = v10 + (v11 - v10) * r2;
    u32 v13 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v14 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v15 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    u64 v16 = reinterpret_cast<u64*>(&Unk_23c1e98)[v13];
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v16)(v4);
    l0.field_c4 = v14 + (v15 - v14) * r3;
    u32 v17 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v18 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    f32 v19 = static_cast<Unk_23c44f8*>(a0)->field_a4;
    u64 v20 = reinterpret_cast<u64*>(&Unk_23c1e98)[v17];
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v20)(v4);
    l0.field_c8 = v18 + (v19 - v18) * r4;
    u32 v21 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v22 = static_cast<Unk_23c44f8*>(a0)->field_a8;
    f32 v23 = static_cast<Unk_23c44f8*>(a0)->field_ac;
    u64 v24 = reinterpret_cast<u64*>(&Unk_23c1e98)[v21];
    f32 r5 = reinterpret_cast<f32 (*)(f32)>(v24)(v4);
    l0.field_cc = v22 + (v23 - v22) * r5;
    u32 v25 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v26 = static_cast<Unk_23c44f8*>(a0)->field_b0;
    f32 v27 = static_cast<Unk_23c44f8*>(a0)->field_b4;
    u64 v28 = reinterpret_cast<u64*>(&Unk_23c1e98)[v25];
    f32 r6 = reinterpret_cast<f32 (*)(f32)>(v28)(v4);
    l0.field_d0 = v26 + (v27 - v26) * r6;
    u32 v29 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v30 = static_cast<Unk_23c44f8*>(a0)->field_b8;
    f32 v31 = static_cast<Unk_23c44f8*>(a0)->field_bc;
    u64 v32 = reinterpret_cast<u64*>(&Unk_23c1e98)[v29];
    f32 r7 = reinterpret_cast<f32 (*)(f32)>(v32)(v4);
    l0.field_d4 = v30 + (v31 - v30) * r7;
    void* p1 = static_cast<Unk_23c44f8*>(a0)->field_80;
    Unk_ed3290(p1, &l0);
    s32 v33 = static_cast<Unk_23c44f8*>(a0)->field_c4;
    s32 v34 = static_cast<Unk_23c44f8*>(a0)->field_c8;
    if (v33 < v34) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

// 0x71009912c0
void Unk_9912c0(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_c4;
    s32 v1 = static_cast<Unk_23c44f8*>(a0)->field_c8;
    u32 v2 = v0 + a1;
    s32 v3 = v1 < static_cast<s32>(v2) ? v1 : v2;
    static_cast<Unk_23c44f8*>(a0)->field_c4 = v3;
    f32 v4;
    if (v1 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v1);
    } else {
        v4 = 1.0f;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    void* r0 = Unk_ed32d0(p0);
    Unk_9912c0_Local300 l0;
    memcpy(&l0, static_cast<const void*>(r0), 0x2c0);
    l0.field_f6 = 1;
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_88;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_8c;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    l0.field_fc = v6 + (v7 - v6) * r1;
    u32 v9 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v10 = static_cast<Unk_23c44f8*>(a0)->field_90;
    f32 v11 = static_cast<Unk_23c44f8*>(a0)->field_94;
    u64 v12 = reinterpret_cast<u64*>(&Unk_23c1e98)[v9];
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v12)(v4);
    l0.field_100 = v10 + (v11 - v10) * r2;
    u32 v13 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v14 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v15 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    u64 v16 = reinterpret_cast<u64*>(&Unk_23c1e98)[v13];
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v16)(v4);
    l0.field_104 = v14 + (v15 - v14) * r3;
    u32 v17 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v18 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    f32 v19 = static_cast<Unk_23c44f8*>(a0)->field_a4;
    u64 v20 = reinterpret_cast<u64*>(&Unk_23c1e98)[v17];
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v20)(v4);
    l0.field_108 = v18 + (v19 - v18) * r4;
    u32 v21 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v22 = static_cast<Unk_23c44f8*>(a0)->field_a8;
    f32 v23 = static_cast<Unk_23c44f8*>(a0)->field_ac;
    u64 v24 = reinterpret_cast<u64*>(&Unk_23c1e98)[v21];
    f32 r5 = reinterpret_cast<f32 (*)(f32)>(v24)(v4);
    l0.field_10c = v22 + (v23 - v22) * r5;
    u32 v25 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v26 = static_cast<Unk_23c44f8*>(a0)->field_b0;
    f32 v27 = static_cast<Unk_23c44f8*>(a0)->field_b4;
    u64 v28 = reinterpret_cast<u64*>(&Unk_23c1e98)[v25];
    f32 r6 = reinterpret_cast<f32 (*)(f32)>(v28)(v4);
    l0.field_110 = v26 + (v27 - v26) * r6;
    u32 v29 = static_cast<Unk_23c44f8*>(a0)->field_c0;
    f32 v30 = static_cast<Unk_23c44f8*>(a0)->field_b8;
    f32 v31 = static_cast<Unk_23c44f8*>(a0)->field_bc;
    u64 v32 = reinterpret_cast<u64*>(&Unk_23c1e98)[v29];
    f32 r7 = reinterpret_cast<f32 (*)(f32)>(v32)(v4);
    l0.field_114 = v30 + (v31 - v30) * r7;
    void* p1 = static_cast<Unk_23c44f8*>(a0)->field_80;
    Unk_ed3290(p1, &l0);
    s32 v33 = static_cast<Unk_23c44f8*>(a0)->field_c4;
    s32 v34 = static_cast<Unk_23c44f8*>(a0)->field_c8;
    if (v33 < v34) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

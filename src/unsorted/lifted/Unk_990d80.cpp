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
    s32 field_a8;
    s32 field_ac;
    u32 field_b0;
    s32 field_b4;
    s32 field_b8;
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
struct Unk_990d80_Local300 {
    u8 _0[0xa1];
    u8 field_a1;
    u8 _a2[0x2];
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    u32 field_b4;
    u8 _b8[0x208];
};
PKMN_OFFSET_ASSERT(Unk_990d80_Local300, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_990d80_Local300, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_990d80_Local300, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_990d80_Local300, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_990d80_Local300, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_990d80_Local300, field_b4, 0xb4);
void* Unk_ed32d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_ed3290(void*, void*);
extern u8 Unk_23c1e98;

// 0x7100990d80
void Unk_990d80(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_b4;
    s32 v1 = static_cast<Unk_23c44f8*>(a0)->field_b8;
    u32 v2 = v0 + a1;
    s32 v3 = v1 < static_cast<s32>(v2) ? v1 : v2;
    static_cast<Unk_23c44f8*>(a0)->field_b4 = v3;
    f32 v4;
    if (v1 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v1);
    } else {
        v4 = 1.0f;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    void* r0 = Unk_ed32d0(p0);
    Unk_990d80_Local300 l0;
    memcpy(&l0, static_cast<const void*>(r0), 0x2c0);
    l0.field_a1 = 1;
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_b0;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_88;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_8c;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    l0.field_a4 = v6 + (v7 - v6) * r1;
    u32 v9 = static_cast<Unk_23c44f8*>(a0)->field_b0;
    f32 v10 = static_cast<Unk_23c44f8*>(a0)->field_90;
    f32 v11 = static_cast<Unk_23c44f8*>(a0)->field_94;
    u64 v12 = reinterpret_cast<u64*>(&Unk_23c1e98)[v9];
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v12)(v4);
    l0.field_a8 = v10 + (v11 - v10) * r2;
    u32 v13 = static_cast<Unk_23c44f8*>(a0)->field_b0;
    f32 v14 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v15 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    u64 v16 = reinterpret_cast<u64*>(&Unk_23c1e98)[v13];
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v16)(v4);
    l0.field_ac = v14 + (v15 - v14) * r3;
    u32 v17 = static_cast<Unk_23c44f8*>(a0)->field_b0;
    f32 v18 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    f32 v19 = static_cast<Unk_23c44f8*>(a0)->field_a4;
    u64 v20 = reinterpret_cast<u64*>(&Unk_23c1e98)[v17];
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v20)(v4);
    l0.field_b0 = v18 + (v19 - v18) * r4;
    s32 v21 = static_cast<Unk_23c44f8*>(a0)->field_a8;
    s32 v22 = static_cast<Unk_23c44f8*>(a0)->field_ac;
    u32 v23 = static_cast<Unk_23c44f8*>(a0)->field_b0;
    f32 v24 = static_cast<f32>(v21);
    f32 v25 = static_cast<f32>(v22);
    f32 r5 = reinterpret_cast<f32 (*)(f32)>(reinterpret_cast<u64*>(&Unk_23c1e98)[v23])(v4);
    l0.field_b4 = static_cast<s32>((v25 - v24) * r5 + v24);
    void* p1 = static_cast<Unk_23c44f8*>(a0)->field_80;
    Unk_ed3290(p1, &l0);
    s32 v26 = static_cast<Unk_23c44f8*>(a0)->field_b4;
    s32 v27 = static_cast<Unk_23c44f8*>(a0)->field_b8;
    if (v26 < v27) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

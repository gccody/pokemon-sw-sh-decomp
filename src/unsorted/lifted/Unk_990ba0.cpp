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
    u32 field_98;
    s32 field_9c;
    s32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a0, 0xa0);
struct Unk_990ba0_Local300 {
    u8 _0[0x81];
    u8 field_81;
    u8 _82[0x6];
    f32 field_88;
    f32 field_8c;
    u8 _90[0x230];
};
PKMN_OFFSET_ASSERT(Unk_990ba0_Local300, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_990ba0_Local300, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_990ba0_Local300, field_8c, 0x8c);
struct Unk_9918c0_Local300 {
    u64 _0[0x36];
    f32 field_1b0;
    f32 field_1b4;
    u8 _1b8[0x108];
};
PKMN_OFFSET_ASSERT(Unk_9918c0_Local300, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_9918c0_Local300, field_1b4, 0x1b4);
struct Unk_992cc0_Local300 {
    u64 _0[0x13];
    f32 field_98;
    f32 field_9c;
    u8 _a0[0x220];
};
PKMN_OFFSET_ASSERT(Unk_992cc0_Local300, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_992cc0_Local300, field_9c, 0x9c);
void* Unk_ed32d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_ed3290(void*, void*);
extern u8 Unk_23c1e98;

// 0x7100990ba0
void Unk_990ba0(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    s32 v1 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    u32 v2 = v0 + a1;
    s32 v3 = v1 < static_cast<s32>(v2) ? v1 : v2;
    static_cast<Unk_23c44f8*>(a0)->field_9c = v3;
    f32 v4;
    if (v1 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v1);
    } else {
        v4 = 1.0f;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    void* r0 = Unk_ed32d0(p0);
    Unk_990ba0_Local300 l0;
    memcpy(&l0, static_cast<const void*>(r0), 0x2c0);
    l0.field_81 = 1;
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_88;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_8c;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    l0.field_88 = v6 + (v7 - v6) * r1;
    u32 v9 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v10 = static_cast<Unk_23c44f8*>(a0)->field_90;
    f32 v11 = static_cast<Unk_23c44f8*>(a0)->field_94;
    u64 v12 = reinterpret_cast<u64*>(&Unk_23c1e98)[v9];
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v12)(v4);
    l0.field_8c = v10 + (v11 - v10) * r2;
    void* p1 = static_cast<Unk_23c44f8*>(a0)->field_80;
    Unk_ed3290(p1, &l0);
    s32 v13 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    s32 v14 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    if (v13 < v14) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

// 0x71009918c0
void Unk_9918c0(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    s32 v1 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    u32 v2 = v0 + a1;
    s32 v3 = v1 < static_cast<s32>(v2) ? v1 : v2;
    static_cast<Unk_23c44f8*>(a0)->field_9c = v3;
    f32 v4;
    if (v1 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v1);
    } else {
        v4 = 1.0f;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    void* r0 = Unk_ed32d0(p0);
    Unk_9918c0_Local300 l0;
    memcpy(&l0, static_cast<const void*>(r0), 0x2c0);
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_88;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_8c;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    l0.field_1b0 = v6 + (v7 - v6) * r1;
    u32 v9 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v10 = static_cast<Unk_23c44f8*>(a0)->field_90;
    f32 v11 = static_cast<Unk_23c44f8*>(a0)->field_94;
    u64 v12 = reinterpret_cast<u64*>(&Unk_23c1e98)[v9];
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v12)(v4);
    l0.field_1b4 = v10 + (v11 - v10) * r2;
    void* p1 = static_cast<Unk_23c44f8*>(a0)->field_80;
    Unk_ed3290(p1, &l0);
    s32 v13 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    s32 v14 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    if (v13 < v14) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

// 0x7100992cc0
void Unk_992cc0(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    s32 v1 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    u32 v2 = v0 + a1;
    s32 v3 = v1 < static_cast<s32>(v2) ? v1 : v2;
    static_cast<Unk_23c44f8*>(a0)->field_9c = v3;
    f32 v4;
    if (v1 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v1);
    } else {
        v4 = 1.0f;
    }
    void* p0 = static_cast<Unk_23c44f8*>(a0)->field_80;
    void* r0 = Unk_ed32d0(p0);
    Unk_992cc0_Local300 l0;
    memcpy(&l0, static_cast<const void*>(r0), 0x2c0);
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_88;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_8c;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    l0.field_98 = v6 + (v7 - v6) * r1;
    u32 v9 = static_cast<Unk_23c44f8*>(a0)->field_98;
    f32 v10 = static_cast<Unk_23c44f8*>(a0)->field_90;
    f32 v11 = static_cast<Unk_23c44f8*>(a0)->field_94;
    u64 v12 = reinterpret_cast<u64*>(&Unk_23c1e98)[v9];
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v12)(v4);
    l0.field_9c = v10 + (v11 - v10) * r2;
    void* p1 = static_cast<Unk_23c44f8*>(a0)->field_80;
    Unk_ed3290(p1, &l0);
    s32 v13 = static_cast<Unk_23c44f8*>(a0)->field_9c;
    s32 v14 = static_cast<Unk_23c44f8*>(a0)->field_a0;
    if (v13 < v14) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

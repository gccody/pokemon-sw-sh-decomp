// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
    u32 field_10c;
    s32 field_110;
    s32 field_114;
};
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c44f8, field_114, 0x114);
extern u8 Unk_23c1e98;

// 0x7100993150
void Unk_993150(void* a0, u32 a1) {
    s32 v0 = static_cast<Unk_23c44f8*>(a0)->field_110;
    u32 v1 = v0 + a1;
    s32 v2 = static_cast<Unk_23c44f8*>(a0)->field_114;
    s32 v3 = v2 < static_cast<s32>(v1) ? v2 : v1;
    static_cast<Unk_23c44f8*>(a0)->field_110 = v3;
    f32 v4;
    if (v2 != 0) {
        v4 = static_cast<f32>(v3) / static_cast<f32>(v2);
    } else {
        v4 = 1.0f;
    }
    u32 v5 = static_cast<Unk_23c44f8*>(a0)->field_10c;
    f32 v6 = static_cast<Unk_23c44f8*>(a0)->field_100;
    f32 v7 = static_cast<Unk_23c44f8*>(a0)->field_104;
    u64 v8 = reinterpret_cast<u64*>(&Unk_23c1e98)[v5];
    f32 r0 = reinterpret_cast<f32 (*)(f32)>(v8)(v4);
    f32 v9 = v7 - v6;
    f32 v10 = v6 + v9 * r0;
    static_cast<Unk_23c44f8*>(a0)->field_108 = v10;
    f32 l0;
    l0 = v10;
    u64 v11 = static_cast<Unk_23c44f8*>(a0)->field_80;
    reinterpret_cast<void (*)(void*, void*, f32, f32)>(v11)(static_cast<Unk_23c44f8*>(a0)->field_a0,
                                                            &l0, v10, v9);
    s32 v12 = static_cast<Unk_23c44f8*>(a0)->field_110;
    s32 v13 = static_cast<Unk_23c44f8*>(a0)->field_114;
    if (v12 < v13) {
        return;
    }
    static_cast<Unk_23c44f8*>(a0)->Unk_142a1b0();
}

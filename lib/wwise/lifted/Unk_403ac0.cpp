// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2383f80;
struct Unk_3dd7b0_Buffer;
struct Unk_403ac0_Self {
    u32 _0[0xb];
    u8 field_2c[0x28];
    u16 field_54;
    u8 _56[0x2];
    u32 field_58;
    u32 field_5c;
    u8 _60[0x4];
    u32 field_64;
    u8 _68[0x48];
    void* field_b0;
    u32 field_b8;
    u32 field_bc;
    u32 field_c0;
    u8 field_c4;
    u8 _c5[0x7];
    u32 field_cc;
    u8 _d0[0x4];
    u8 field_d4[0x8];
    u16 field_dc;
    u8 _de[0x12];
    u32 field_f0;
    u8 _f4[0x14];
    u64 field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_403ac0_Self, field_110, 0x110);
struct Unk_403ac0_Arg1 {
    u64 _0[0x6];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_403ac0_Arg1, field_30, 0x30);
void Unk_408100(void*, u16, u64, void*);
void Unk_3cbff0(Unk_2383f80*, u8*, u32, u32, u32, Unk_3dd7b0_Buffer*);

// 0x7100403ac0
void Unk_403ac0(Unk_403ac0_Self* a0, Unk_403ac0_Arg1* a1) {
    u16 v0 = a0->field_54;
    u64 v1 = a0->field_110;
    u64 v2;
    u32* p0;
    if (v0 == 1) {
        v2 = v1;
        p0 = reinterpret_cast<u32*>(a0->field_2c);
    } else {
        u64 v3 = static_cast<u64>(a0->field_cc);
        v2 = v1 + v3;
        p0 = reinterpret_cast<u32*>(a0->field_d4);
    }
    u64 v4 = *p0;
    u64 v5 = a0->field_108;
    void* p1 = &a0->field_58;
    a0->field_c4 = 1;
    a0->field_c0 = static_cast<u32>(v2) + v4 - static_cast<u32>(v5);
    Unk_408100(p1, a0->field_dc, v5, &a0->field_b0);
    u32 v6 = a0->field_5c;
    a1->field_30 = v6;
    if (v6 == 2) {
        return;
    }
    u64 v7 = a0->field_108;
    a0->field_108 = static_cast<u64>(a0->field_64) + v7;
    a0->field_bc = a0->field_58;
    u32 v8 = a0->field_64;
    u32 v9 = a0->field_58;
    Unk_3cbff0(reinterpret_cast<Unk_2383f80*>(a0), static_cast<u8*>(a0->field_b0), v9, a0->field_f0, a0->field_b8, reinterpret_cast<Unk_3dd7b0_Buffer*>(a1));
}

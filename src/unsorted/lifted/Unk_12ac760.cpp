// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12ac760_Self_8 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x4];
    u32 field_5c;
    u8 _60[0x4];
    u32 field_64;
    u8 _68[0x4];
    u32 field_6c;
    u8 _70[0x4];
    u32 field_74;
    u8 _78[0x4];
    u32 field_7c;
    u8 _80[0x4];
    u32 field_84;
    u8 _88[0x4];
    u32 field_8c;
    u8 _90[0x4];
    u32 field_94;
    u8 _98[0x4];
    u32 field_9c;
    u8 _a0[0x4];
    u32 field_a4;
    u8 _a8[0x4];
    u32 field_ac;
    u8 _b0[0x4];
    u32 field_b4;
    u8 _b8[0x4];
    u32 field_bc;
    u8 _c0[0x4];
    u32 field_c4;
    u8 _c8[0x4];
    u32 field_cc;
    u8 _d0[0x4];
    u32 field_d4;
    u8 _d8[0x4];
    u32 field_dc;
    u8 _e0[0x4];
    u32 field_e4;
    u8 _e8[0x4];
    u32 field_ec;
    u8 _f0[0x4];
    u32 field_f4;
    u8 _f8[0x4];
    u32 field_fc;
    u8 _100[0x4];
    u32 field_104;
    u8 _108[0x4];
    u32 field_10c;
    u8 _110[0x4];
    u32 field_114;
    u8 _118[0x4];
    u32 field_11c;
    u8 _120[0x4];
    u32 field_124;
    u8 _128[0x4];
    u32 field_12c;
    u8 _130[0x4];
    u32 field_134;
    u8 _138[0x4];
    u32 field_13c;
};
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_12ac760_Self_8, field_13c, 0x13c);
struct Unk_12ac760_Self {
    u64 _0[0x1];
    Unk_12ac760_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_12ac760_Self, field_8, 0x8);

// 0x71012ac760
u32 Unk_12ac760(void* a0) {
    Unk_12ac760_Self* self = static_cast<Unk_12ac760_Self*>(a0);
    Unk_12ac760_Self_8* p0 = self->field_8;
    u32 v1 = 0;
    for (u32 i = 0; i < 30; ++i) {
        if ((&p0->field_54)[i * 2] == 0) {
            ++v1;
        }
    }
    return v1;
}

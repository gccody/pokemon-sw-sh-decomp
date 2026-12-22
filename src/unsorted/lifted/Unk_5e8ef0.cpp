// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_5e8ef0_Desc {
    Unk_5e8ef0_Desc();
    u64 _0[0x4];
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u32 field_58;
    u16 field_5c;
    u8 _5e[0x2];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
    bool field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_5e8ef0_Desc, field_98, 0x98);
extern u8 Unk_1b15ea0 __attribute__((visibility("hidden")));

// 0x71005e8ef0
Unk_5e8ef0_Desc::Unk_5e8ef0_Desc() {
    field_20 = 0;
    field_28 = 0x800000;
    field_30 = 0x1800000;
    field_38 = 0x2000000;
    field_40 = 0x100000;
    field_48 = 0x10000;
    field_50 = 0x2000;
    field_58 = 0x1000;
    field_5c = 1;
    field_60 = 0;
    field_68 = 0x43800000780;
    field_70 = 0x50000000b01;
    field_78 = 0xb01000002d0;
    field_80 = 0x800000008;
    field_88 = 0x100000b01;
    field_90 = 1;
    field_94 = false;
    field_98 = 0;
    *reinterpret_cast<Unk_Block<0x20>*>(this) = *reinterpret_cast<Unk_Block<0x20>*>(&Unk_1b15ea0);
}

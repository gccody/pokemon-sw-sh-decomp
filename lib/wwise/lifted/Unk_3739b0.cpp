// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_373fd0 {
    virtual ~Unk_373fd0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_373fd0();
    u64 field_8;
    u8 field_10[0x30];
    u16 field_40;
    u8 _42[0xe];
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_373fd0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_373fd0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_373fd0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_373fd0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_373fd0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_373fd0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_373fd0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_373fd0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_373fd0, field_78, 0x78);

// 0x71003739b0
Unk_373fd0::Unk_373fd0() {
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x44) = 0;
    memset(field_10, 0, 0x30);
    field_70 = 0;
    field_78 = 0;
    field_8 = 0;
    field_40 = -1;
    field_50 = 0;
    field_58 = 0x7fffffff00000000;
    field_60 = 0;
    field_68 = 0x100000000;
}

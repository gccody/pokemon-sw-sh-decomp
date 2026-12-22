// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_812cc0;
struct Unk_23accb8 {
    virtual ~Unk_23accb8();
    Unk_23accb8();
    u8 field_8[0x10];
    u8 field_18[0x24];
    u16 field_3c;
    bool field_3e;
    u8 _3f[0x1];
    u8 field_40[0x38];
    u8 field_78[0x38];
    u8 field_b0[0x38];
    u8 field_e8[0x38];
    u8 field_120[0x38];
    bool field_158;
};
PKMN_OFFSET_ASSERT(Unk_23accb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_3e, 0x3e);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23accb8, field_158, 0x158);
void Unk_82b090(void*);
void Unk_82b0b0(void*);
void Unk_812cc0_init(Unk_812cc0*);

// 0x710082af00
Unk_23accb8::Unk_23accb8() {
    Unk_82b090(field_8);
    Unk_82b090(field_40);
    Unk_82b090(field_78);
    Unk_82b090(field_b0);
    Unk_82b090(field_e8);
    Unk_82b090(field_120);
    field_158 = false;
    Unk_82b0b0(field_8);
    Unk_812cc0_init(reinterpret_cast<Unk_812cc0*>(field_18));
    field_3e = false;
    field_3c = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x34) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x2c) = 0;
}

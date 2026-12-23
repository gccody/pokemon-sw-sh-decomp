// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ac1b10_Table;
struct Unk_ac1b10_Self {
    u32 _0[0x19];
    u16 field_64;
    u16 field_66;
    u16 field_68;
    u16 field_6a;
    u16 field_6c;
    u16 field_6e;
    u16 field_70;
    u16 field_72;
    u16 field_74;
    u16 field_76;
    u16 field_78;
    u16 field_7a;
    u16 field_7c;
    u16 field_7e;
    u16 field_80;
    u16 field_82;
    u16 field_84;
    u16 field_86;
    u16 field_88;
    u16 field_8a;
};
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_66, 0x66);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_76, 0x76);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_7e, 0x7e);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_82, 0x82);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_86, 0x86);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ac1b10_Self, field_8a, 0x8a);

// 0x7100ac1b10
u32 Unk_ac1b10(const Unk_ac1b10_Table* a0, u32 a1) {
    Unk_ac1b10_Self* self = reinterpret_cast<Unk_ac1b10_Self*>(const_cast<Unk_ac1b10_Table*>(a0));
    if (self->field_64 <= a1 && self->field_66 >= a1) {
        return 0;
    }
    if (self->field_68 <= a1 && self->field_6a >= a1) {
        return 1;
    }
    if (self->field_6c <= a1 && self->field_6e >= a1) {
        return 2;
    }
    if (self->field_70 <= a1 && self->field_72 >= a1) {
        return 3;
    }
    if (self->field_74 <= a1 && self->field_76 >= a1) {
        return 4;
    }
    if (self->field_78 <= a1 && self->field_7a >= a1) {
        return 5;
    }
    if (self->field_7c <= a1 && self->field_7e >= a1) {
        return 6;
    }
    if (self->field_80 <= a1 && self->field_82 >= a1) {
        return 7;
    }
    if (self->field_84 <= a1 && self->field_86 >= a1) {
        return 8;
    }
    if (!(self->field_88 > a1) && !(self->field_8a < a1)) {
        return 9;
    }
    return 0xa;
}

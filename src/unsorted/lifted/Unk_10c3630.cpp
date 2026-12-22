// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15bbd10_arg1;
struct Unk_10c3630_Self {
    u8 _0[0x68];
    u16 field_68;
};
PKMN_OFFSET_ASSERT(Unk_10c3630_Self, field_68, 0x68);
struct Unk_10c3650_Self {
    u8 _0[0x8];
    u16 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10c3650_Self, field_8, 0x8);
void Unk_104c0e0(u64, const Unk_15bbd10_arg1&);
extern u64 Unk_24ba150;

// 0x71010c3630
void Unk_10c3630(void* a0, void* a1) {
    Unk_10c3630_Self* self = static_cast<Unk_10c3630_Self*>(a0);
    self->field_68 = 1;
    Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
}

// 0x71010c3650
void Unk_10c3650(void* a0, void* a1) {
    Unk_10c3650_Self* self = static_cast<Unk_10c3650_Self*>(a0);
    self->field_8 = 1;
    Unk_104c0e0(Unk_24ba150, *static_cast<Unk_15bbd10_arg1*>(a1));
}

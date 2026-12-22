// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_919f90_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 field_18[0x70];
    u8 field_88[0x80];
    u8 field_108[0x38];
    u8 field_140[0x8];
};
PKMN_OFFSET_ASSERT(Unk_919f90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_919f90_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_919f90_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_919f90_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_919f90_Self, field_140, 0x140);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_919ff0(void*, void*, void*);

// 0x7100919f90
void Unk_919f90(void* a0, void* a1) {
    Unk_919f90_Self* self = static_cast<Unk_919f90_Self*>(a0);
    u64 v0 = self->field_10;
    memcpy(self->field_18, static_cast<const void*>(a1), 0xe8);
    u64 l0;
    l0 = v0;
    Unk_919ff0(&l0, self->field_108, self->field_18);
    Unk_919ff0(&l0, self->field_140, self->field_88);
}

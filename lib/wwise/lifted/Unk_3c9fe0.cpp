// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3ca2c0;
struct Unk_3ca420;
struct Unk_3c9fe0_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3c9fe0_Self, field_28, 0x28);
struct Unk_3c9ff0_Self {
    u64 _0[0x5];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3c9ff0_Self, field_28, 0x28);
void Unk_3ca420_call(const Unk_3ca420*);
void Unk_3ca2c0_get(const Unk_3ca2c0*);

// 0x71003c9fe0
void Unk_3c9fe0(void* a0) {
    Unk_3c9fe0_Self* self = static_cast<Unk_3c9fe0_Self*>(a0);
    Unk_3ca420_call(reinterpret_cast<const Unk_3ca420*>(self->field_28));
}

// 0x71003c9ff0
void Unk_3c9ff0(void* a0) {
    Unk_3c9ff0_Self* self = static_cast<Unk_3c9ff0_Self*>(a0);
    Unk_3ca2c0_get(reinterpret_cast<const Unk_3ca2c0*>(self->field_28));
}

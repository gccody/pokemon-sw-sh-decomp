// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8ec990_Self {
    u8 _0[0x20];
    u8 field_20[0x190];
    u16 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8ec990_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8ec990_Self, field_1b0, 0x1b0);
void Unk_8eca00(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71008ec990
void Unk_8ec990(void* a0, void* a1) {
    Unk_8ec990_Self* self = static_cast<Unk_8ec990_Self*>(a0);
    Unk_8eca00(self->field_20);
    self->field_1b0 = 0;
    memcpy(self->field_20, static_cast<const void*>(a1), 0x190);
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) + 0x1b1) = 1;
}

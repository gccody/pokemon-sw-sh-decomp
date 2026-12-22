// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1656a70_Self {
    u32 field_0;
    u8 _4[0x14];
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1656a70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1656a70_Self, field_18, 0x18);
void Unk_1656ac0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101656a70
void Unk_1656a70(void* a0, void* a1, u32) {
    Unk_1656a70_Self* self = static_cast<Unk_1656a70_Self*>(a0);
    if (self->field_0 != 5) {
        Unk_1656ac0(self);
        self->field_0 = 5;
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_18), 0x10);
}

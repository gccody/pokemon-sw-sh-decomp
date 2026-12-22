// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104ab60;
struct Unk_104ab70;
struct Unk_104ab80;
struct Unk_104aba0;
struct Unk_104a670_Self {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_104a670_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104a670_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_104a670_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_104a670_Self, field_18, 0x18);
u32 Unk_104ab60_getField0(const Unk_104ab60*);
u16 Unk_104ab70_getField4(const Unk_104ab70*);
u8 Unk_104ab80_getField6(const Unk_104ab80*);
u16 Unk_104aba0_getField8(const Unk_104aba0*);

// 0x710104a670
bool Unk_104a670(void* a0, void* a1) {
    Unk_104a670_Self* self = static_cast<Unk_104a670_Self*>(a0);
    u32 v0 = self->field_0;
    if (v0 != Unk_104ab60_getField0(static_cast<const Unk_104ab60*>(a1))) {
        return false;
    }
    u64 v1 = self->field_8;
    if (v1 != static_cast<u64>(Unk_104ab70_getField4(static_cast<const Unk_104ab70*>(a1)))) {
        return false;
    }
    u64 v2 = self->field_10;
    if (v2 != static_cast<u64>(Unk_104ab80_getField6(static_cast<const Unk_104ab80*>(a1)))) {
        return false;
    }
    u16 v3 = self->field_18;
    return v3 == Unk_104aba0_getField8(static_cast<const Unk_104aba0*>(a1));
}

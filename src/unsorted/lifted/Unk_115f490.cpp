// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_115f490_Self {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_115f490_Self, field_0, 0x0);
struct Unk_115f4b0_Self {
    bool field_0;
};
PKMN_OFFSET_ASSERT(Unk_115f4b0_Self, field_0, 0x0);

// 0x710115f490
void Unk_115f490(void* a0) {
    Unk_115f490_Self* self = static_cast<Unk_115f490_Self*>(a0);
    self->field_0 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4) = 0;
}

// 0x710115f4b0
void Unk_115f4b0(void* a0) {
    Unk_115f4b0_Self* self = static_cast<Unk_115f4b0_Self*>(a0);
    self->field_0 = false;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x14) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xc) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4) = 0;
}

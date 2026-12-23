// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8e0040;
struct Unk_8e0040_Self_180;
struct Unk_8e0040_Self {
    u64 _0[0x30];
    Unk_8e0040_Self_180* field_180;
};
PKMN_OFFSET_ASSERT(Unk_8e0040_Self, field_180, 0x180);
struct Unk_8e0040_Self_180 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8e0040_Self_180, field_60, 0x60);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71008e0040
void Unk_8e0040_get(const Unk_8e0040* a0, void* a1) {
    Unk_8e0040_Self* self = reinterpret_cast<Unk_8e0040_Self*>(const_cast<Unk_8e0040*>(a0));
    memcpy(a1, reinterpret_cast<const void*>(self->field_180->field_60), 0x2300);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c5ac60_Self {
    u8 _0[0x82];
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_c5ac60_Self, field_82, 0x82);

// 0x7100c5ac60
void Unk_c5ac60(void* a0, u32 a1, u32 a2) {
    Unk_c5ac60_Self* self = static_cast<Unk_c5ac60_Self*>(a0);
    if (static_cast<s32>(a1) <= 4) {
        static_cast<u8*>(reinterpret_cast<void*>(
            reinterpret_cast<u64>(self) + static_cast<s64>(static_cast<s32>(a1))))[0xad08] = a2 & 1;
    }
    if (!(a2 & 1)) {
        return;
    }
    self->field_82 = 1;
}

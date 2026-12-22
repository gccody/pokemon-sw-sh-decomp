// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_652800_Self {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_652800_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_652800_Self, field_50, 0x50);

// 0x7100652800
u64 Unk_652800(void* a0, u32 a1) {
    Unk_652800_Self* self = static_cast<Unk_652800_Self*>(a0);
    u64 v0 = self->field_48;
    return static_cast<s32>(static_cast<u32>(self->field_50 - v0 >> 4) * 0xba2e8ba3) >
                   static_cast<s32>(a1)
               ? reinterpret_cast<u64>(static_cast<u8*>(reinterpret_cast<void*>(v0)) +
                                       static_cast<s64>(static_cast<s32>(a1)) *
                                           static_cast<s64>(0xb0))
               : v0;
}

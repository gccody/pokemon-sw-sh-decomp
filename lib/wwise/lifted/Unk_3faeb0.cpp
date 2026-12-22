// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3faeb0_Self {
    u64 _0[0x4e];
    u8 field_270[0x8];
    u8 field_278[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3faeb0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_3faeb0_Self, field_278, 0x278);
bool Unk_3faf00(void*, bool, s8, void*);

// 0x71003faeb0
bool Unk_3faeb0(void* a0, u32 a1, u32 a2) {
    Unk_3faeb0_Self* self = static_cast<Unk_3faeb0_Self*>(a0);
    void* p0 = self->field_278;
    u32 r0 = Unk_3faf00(self, (a1 & 1) != 0, static_cast<s8>(a2), p0);
    return Unk_3faf00(self, (a1 & ~r0 & 1) != 0, static_cast<s8>(a2), self->field_270);
}

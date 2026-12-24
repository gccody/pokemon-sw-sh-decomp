// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e371c0;
struct Unk_e371c0_Self {
    u64 _0[0x4e];
    u32 field_270;
    u16 field_274;
    u8 _276[0xa];
    u32 field_280;
};
PKMN_OFFSET_ASSERT(Unk_e371c0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_e371c0_Self, field_274, 0x274);
PKMN_OFFSET_ASSERT(Unk_e371c0_Self, field_280, 0x280);
void Unk_e371e0(u32, u16, u32, u64, void*, void*, u32);

// 0x7100e371c0
void Unk_e371c0_call(Unk_e371c0* a0, void* a1, u32 a2, u64 a3) {
    Unk_e371c0_Self* self = reinterpret_cast<Unk_e371c0_Self*>(a0);
    Unk_e371e0(self->field_270, self->field_274, self->field_280, a3, self, a1, a2);
}

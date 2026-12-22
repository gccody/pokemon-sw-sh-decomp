// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>

struct Unk_765b00_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765b00_Self, field_98, 0x98);
u32 Unk_773210(void*, u8);
u32 Unk_780ca0(u32, u8);
u32 Unk_7734d0(void*, u8);
void Unk_779f10(void*, u8, u8);

// 0x7100765b00
void Unk_765b00(void* a0, u8 a1, u8 a2) {
    Unk_765b00_Self* self = static_cast<Unk_765b00_Self*>(a0);
    u32 r0 = Unk_773210(self->field_98, a1);
    u32 r1 = Unk_780ca0(r0, static_cast<u8>(Unk_7734d0(self->field_98, a1)));
    u32 v0 = std::min<u8>(a2, static_cast<u8>(r1));
    Unk_779f10(self->field_98, a1, static_cast<u8>(v0));
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b33500;
struct Unk_b334c0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_b334c0_Self, field_58, 0x58);
u8* Unk_b364c0(void*, u32);

// 0x7100b334c0
u8& Unk_b334c0(const Unk_b33500* a0, s32 a1) {
    Unk_b334c0_Self* self = reinterpret_cast<Unk_b334c0_Self*>(const_cast<Unk_b33500*>(a0));
    return *Unk_b364c0(self->field_58, a1);
}

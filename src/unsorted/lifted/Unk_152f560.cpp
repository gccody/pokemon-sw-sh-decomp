// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_152f560_Self {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_152f560_Self, field_e0, 0xe0);

// 0x710152f560
void Unk_152f560(void* a0, u32 a1, u32 a2) {
    Unk_152f560_Self* self = static_cast<Unk_152f560_Self*>(a0);
    u64 v0 = static_cast<u64>(a1) << 3;
    void* p0 = self->field_e0;
    u64 v1 = static_cast<u64>(a2) << 3;
    u64 v2 = *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v0);
    *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v0) =
        *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1);
    *reinterpret_cast<u64*>(static_cast<u8*>(p0) + v1) = v2;
}

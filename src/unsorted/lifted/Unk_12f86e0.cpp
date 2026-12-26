// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12f86e0_Self {
    u64 _0[0x2e];
    void* field_170;
};
PKMN_OFFSET_ASSERT(Unk_12f86e0_Self, field_170, 0x170);
struct Unk_b79260_Key {
    u64 field_0;
    u64 field_8;
};
u64 Unk_b79260(void*, Unk_b79260_Key);

// 0x71012f86e0
bool Unk_12f86e0(void* a0, u32 a1, u16 a2) {
    Unk_12f86e0_Self* self = static_cast<Unk_12f86e0_Self*>(a0);
    u64 v0 =
        static_cast<u64>(a2) << 0x10 | static_cast<u64>(static_cast<u16>(a1)) & 0xffffffff0000ffff;
    u32 v1 = Unk_b79260(self->field_170, Unk_b79260_Key{v0, 0}) != 0;
    return (v1 & Unk_b79260(self->field_170, Unk_b79260_Key{v0 | 0x100000000, 0}) != 0) != 0;
}

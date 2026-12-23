// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1658020_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    s64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1658020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1658020_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1658020_Self, field_18, 0x18);

// 0x7101658020
void Unk_1658020(void* a0, u64 a1, u64 a2) {
    Unk_1658020_Self* self = static_cast<Unk_1658020_Self*>(a0);
    u64 v0 = self->field_8;
    if (v0 == 0) {
        return;
    }
    u64 v1 = self->field_10;
    s64 v2 = self->field_18;
    s64 v3 = v2 & 1;
    if ((v3 | v1) == 0) {
        return;
    }
    void** p0 = reinterpret_cast<void**>(static_cast<u8*>(reinterpret_cast<void*>(v0)) + (v2 >> 1));
    u64 v5;
    if (v3 != 0) {
        u64 v4 = *reinterpret_cast<u64*>(static_cast<u8*>(*p0) + v1);
        v5 = v4;
    } else {
        v5 = v1;
    }
    reinterpret_cast<void (*)(void*, u64, u64)>(v5)(p0, a1, a2);
}

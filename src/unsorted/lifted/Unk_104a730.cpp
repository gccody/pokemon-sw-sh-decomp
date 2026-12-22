// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104a730_Self {
    u64 _0[0xb];
    u64* field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_104a730_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_104a730_Self, field_60, 0x60);

// 0x710104a730
bool Unk_104a730(void* a0) {
    Unk_104a730_Self* self = static_cast<Unk_104a730_Self*>(a0);
    u64 v0 = self->field_60;
    u64 v1 = v0 >> 6;
    u32 v2 = static_cast<u32>(v0) & 0x3f;
    if (v1 == 0 && v2 == 0) {
        return true;
    }
    u64* p0 = self->field_58;
    u64* p1 = p0;
    u32 v3 = 0;
    for (;;) {
        u64 v4 = static_cast<u64>(1) << static_cast<u64>(v3);
        if ((*p1 & v4) == 0) {
            break;
        }
        u64* p2 = p1 + 1;
        u32 v5 = v3 == 0x3f ? 0 : v3 + 1;
        u64* p3 = v3 == 0x3f ? p2 : p1;
        if (v5 == v2 && &p0[v1] == p3) {
            return true;
        }
        p1 = p3;
        v3 = v5;
    }
    return false;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f7b30_Self {
    u64 _0[0x63];
    u64* field_318;
    u64* field_320;
};
PKMN_OFFSET_ASSERT(Unk_10f7b30_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_10f7b30_Self, field_320, 0x320);

// 0x71010f7b30
bool Unk_10f7b30(void* a0, u64 a1) {
    Unk_10f7b30_Self* self = static_cast<Unk_10f7b30_Self*>(a0);
    u64* p0 = self->field_318;
    u64* p1 = self->field_320;
    u64* p3;
    if (p0 != p1) {
        if (*p0 != a1) {
            u64* p2 = p0 + 1;
            for (;;) {
                if (p1 == p2) {
                    break;
                }
                if (*p2 == a1) {
                    p3 = p2;
                    return p3 != p1;
                }
                p2 = p2 + 1;
            }
            p3 = p2;
        } else {
            p3 = p0;
        }
    } else {
        p3 = p1;
    }
    return p3 != p1;
}

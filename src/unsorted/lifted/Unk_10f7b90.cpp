// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f7b90_Self_318;
struct Unk_10f7b90_Self {
    u64 _0[0x63];
    Unk_10f7b90_Self_318* field_318;
    Unk_10f7b90_Self_318* field_320;
};
PKMN_OFFSET_ASSERT(Unk_10f7b90_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_10f7b90_Self, field_320, 0x320);
struct Unk_10f7b90_Self_318 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_10f7b90_Self_318, field_0, 0x0);
extern "C" void* memmove(void*, const void*, unsigned long);

// 0x71010f7b90
void Unk_10f7b90(void* a0, u64 a1) {
    Unk_10f7b90_Self* self = static_cast<Unk_10f7b90_Self*>(a0);
    Unk_10f7b90_Self_318* p0 = self->field_318;
    Unk_10f7b90_Self_318* p1 = self->field_320;
    Unk_10f7b90_Self_318* p3;
    if (p0 != p1 && p0->field_0 != a1) {
        Unk_10f7b90_Self_318* p2 = p0 + 1;
        for (;;) {
            if (p1 == p2) {
                return;
            }
            if (p2->field_0 == a1) {
                break;
            }
            p2 = p2 + 1;
        }
        p3 = p2;
    } else {
        p3 = p0;
    }
    if (p3 == p1) {
        return;
    }
    u64 v0 = reinterpret_cast<u64>(p1) - reinterpret_cast<u64>(p3 + 1);
    s64 v1 = static_cast<s64>(v0) >> 3;
    if (p1 != p3 + 1) {
        memmove(p3, reinterpret_cast<const void*>(p3 + 1), v0);
    }
    self->field_320 = p3 + v1;
}

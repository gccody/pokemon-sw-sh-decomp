// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11bd300_Self_80;
struct Unk_11bd300_Self {
    u64 _0[0x10];
    Unk_11bd300_Self_80* field_80;
    Unk_11bd300_Self_80* field_88;
};
PKMN_OFFSET_ASSERT(Unk_11bd300_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11bd300_Self, field_88, 0x88);
struct Unk_11bd300_Self_80 {
    u64 field_0;
    u8 _8[0x10];
    u8 field_18[0x30];
};
PKMN_OFFSET_ASSERT(Unk_11bd300_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bd300_Self_80, field_18, 0x18);

// 0x71011bd300
void* Unk_11bd300(void* a0, u64 a1) {
    Unk_11bd300_Self* self = static_cast<Unk_11bd300_Self*>(a0);
    Unk_11bd300_Self_80* p0 = self->field_80;
    Unk_11bd300_Self_80* p1 = self->field_88;
    if (p0 == p1) {
        return nullptr;
    }
    Unk_11bd300_Self_80* p2 = p0;
    Unk_11bd300_Self_80* p3 = p0;
    for (;;) {
        Unk_11bd300_Self_80* p4 = p3 + 1;
        if (p3->field_0 == a1) {
            break;
        }
        if (p1 == p4) {
            return nullptr;
        }
        p2 = p4;
        p3 = p4;
    }
    return p2->field_18;
}

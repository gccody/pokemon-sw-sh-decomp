// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b0d4d0_Self {
    u8 _0[0x251];
    u8 field_251;
};
PKMN_OFFSET_ASSERT(Unk_b0d4d0_Self, field_251, 0x251);
struct Unk_b0d520_Self {
    u8 _0[0x1c1];
    u8 field_1c1;
};
PKMN_OFFSET_ASSERT(Unk_b0d520_Self, field_1c1, 0x1c1);
u64 Unk_1061810(u64);
extern u64 Unk_27d1048;

// 0x7100b0d4d0
u64 Unk_b0d4d0(void* a0, u64 a1, u64 a2) {
    Unk_b0d4d0_Self* self = static_cast<Unk_b0d4d0_Self*>(a0);
    u64 v0 = Unk_27d1048;
    if (v0 != 0) {
        u64 r0 = Unk_1061810(v0);
        if (r0 != a2 && r0 != 0) {
            self->field_251 = 1;
            return r0;
        }
        return r0;
    }
    return v0;
}

// 0x7100b0d520
u64 Unk_b0d520(void* a0, u64 a1, u64 a2) {
    Unk_b0d520_Self* self = static_cast<Unk_b0d520_Self*>(a0);
    u64 v0 = Unk_27d1048;
    if (v0 != 0) {
        u64 r0 = Unk_1061810(v0);
        if (r0 != a2 && r0 != 0) {
            self->field_1c1 = 1;
            return r0;
        }
        return r0;
    }
    return v0;
}

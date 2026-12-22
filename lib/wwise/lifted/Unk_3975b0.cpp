// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3975b0_Self_10;
struct Unk_3975b0_Self {
    u64 _0[0x2];
    Unk_3975b0_Self_10* field_10;
    Unk_3975b0_Self_10* field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3975b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3975b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3975b0_Self, field_20, 0x20);
struct Unk_3975b0_Self_10 {
    Unk_3975b0_Self_10* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3975b0_Self_10, field_0, 0x0);
Unk_3975b0_Self_10* Unk_3045e0(s32, u64);
extern u32 Unk_237e820;

// 0x71003975b0
u32 Unk_3975b0(void* a0) {
    Unk_3975b0_Self* self = static_cast<Unk_3975b0_Self*>(a0);
    Unk_3975b0_Self_10* r0 = Unk_3045e0(Unk_237e820, 0x80);
    self->field_18 = r0;
    if (r0 == nullptr) {
        return 0x34;
    }
    self->field_10 = r0;
    self->field_20 = 8;
    Unk_3975b0_Self_10* p0 = r0;
    u32 v0 = 0;
    for (;;) {
        p0->field_0 = p0 + 1;
        u32 v1 = v0 + 1;
        if (v1 >= self->field_20) {
            break;
        }
        p0 = p0 + 1;
        v0 = v1;
    }
    p0->field_0 = nullptr;
    return 1;
}

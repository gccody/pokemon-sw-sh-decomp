// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fb5530_Self {
    u64 _0[0x56];
    u64 field_2b0;
    u8 _2b8[0x3f4];
    u32 field_6ac;
};
PKMN_OFFSET_ASSERT(Unk_fb5530_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_fb5530_Self, field_6ac, 0x6ac);
bool Unk_14ab2b0(u64, u64);
extern u8 Unk_1f29108 __attribute__((visibility("hidden")));
extern u8 Unk_1f290f8 __attribute__((visibility("hidden")));

// 0x7100fb5530
bool Unk_fb5530(void* a0) {
    Unk_fb5530_Self* self = static_cast<Unk_fb5530_Self*>(a0);
    u32 v0 = self->field_6ac;
    if (v0 == 1) {
        u64 v1 = self->field_2b0;
        if (v1 == 0) {
            return false;
        }
        return !Unk_14ab2b0(v1, reinterpret_cast<u64>(&Unk_1f29108));
    } else {
        if (v0 != 2) {
            return false;
        }
        u64 v4 = self->field_2b0;
        if (v4 == 0) {
            return false;
        }
        return !Unk_14ab2b0(v4, reinterpret_cast<u64>(&Unk_1f290f8));
    }
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb720_Self {
    u8 _0[0x150];
    u32 field_150;
    u8 _154[0x20];
    u8 field_174;
};
PKMN_OFFSET_ASSERT(Unk_7cb720_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7cb720_Self, field_174, 0x174);
u8 Unk_7fa500(u32, u32);
extern const u32 Unk_1b12ec0[] __attribute__((visibility("hidden")));

// 0x71007cb720
u32 Unk_7cb720(void* a0, u8 a1) {
    Unk_7cb720_Self* self = static_cast<Unk_7cb720_Self*>(a0);
    u8 v0 = self->field_174;
    if (v0 == a1) {
        return 0;
    }
    u32 v1 = self->field_150;
    u32 v2 = a1;
    u8 r0 = Unk_7fa500(v1, v0);
    u32 v3 = Unk_1b12ec0[r0 == Unk_7fa500(v1, v2) ? 0 : v2 < 2 ? 3 : 1];
    return v3;
}

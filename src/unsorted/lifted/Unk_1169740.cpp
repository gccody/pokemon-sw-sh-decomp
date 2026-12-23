// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1169740_Self_90 {
    u64 field_0;
    u8 _8[0x8];
    float32x4_t field_10;
    u8 _20[0x20];
};
PKMN_OFFSET_ASSERT(Unk_1169740_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1169740_Self_90, field_10, 0x10);
struct Unk_1169740_Self {
    u64 _0[0x12];
    Unk_1169740_Self_90* field_90;
    Unk_1169740_Self_90* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1169740_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1169740_Self, field_98, 0x98);

// 0x7101169740
float32x4_t Unk_1169740(void* a0, u64 a1) {
    Unk_1169740_Self* self = static_cast<Unk_1169740_Self*>(a0);
    Unk_1169740_Self_90* p0 = self->field_90;
    Unk_1169740_Self_90* p1 = self->field_98;
    if (p0 != p1) {
        Unk_1169740_Self_90* p2 = p0;
        for (;;) {
            if (p2->field_0 == a1) {
                break;
            }
            if (p1 == p2 + 1) {
                return vdupq_n_f32(0.0f);
            }
            p2 = p2 + 1;
        }
        return p2->field_10;
    }
    return vdupq_n_f32(0.0f);
}

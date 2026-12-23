// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_1506100_Self {
    u64 _0[0x29];
    u32 field_148;
    u8 _14c[0x10];
    u32 field_15c;
    u8 _160[0x50];
    float32x4_t field_1b0;
    u8 _1c0[0x20];
    void* field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_1506100_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1506100_Self, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1506100_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1506100_Self, field_1e0, 0x1e0);
struct Unk_1506100_Local40 {
    u64 _0[0x3];
    f64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1506100_Local40, field_18, 0x18);
Unk_1506100_Local40 Unk_670830(void*);
void Unk_671ad0(void*, void*);

// 0x7101506100
void Unk_1506100(void* a0) {
    Unk_1506100_Self* self = static_cast<Unk_1506100_Self*>(a0);
    if (self->field_148 != 0x37a) {
        return;
    }
    if (self->field_15c != 2) {
        return;
    }
    void* p0 = self->field_1e0;
    if (p0 == nullptr) {
        return;
    }
    float32x4_t v0 = self->field_1b0;
    f32 v1 = vgetq_lane_f32(v0, 1);
    self->field_1b0 =
        vsetq_lane_f32(9e+01f < (0.0f > v1 ? 0.0f : v1) ? 9e+01f : (0.0f > v1 ? 0.0f : v1), v0, 1);
    Unk_1506100_Local40 l0 = Unk_670830(p0);
    vst1_f32(reinterpret_cast<f32*>(&l0.field_18), vget_low_f32(self->field_1b0));
    Unk_671ad0(self->field_1e0, &l0);
}

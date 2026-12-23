// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_670810;
struct Unk_15030f0_Self_1e8;
struct Unk_15030f0_Self {
    u64 _0[0x29];
    u32 field_148;
    u8 _14c[0x10];
    u32 field_15c;
    u8 _160[0x50];
    float32x4_t field_1b0;
    u8 _1c0[0x20];
    void* field_1e0;
    Unk_15030f0_Self_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_15030f0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_15030f0_Self, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_15030f0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_15030f0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_15030f0_Self, field_1e8, 0x1e8);
struct Unk_15030f0_Local40 {
    u64 _0[0x3];
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_15030f0_Local40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15030f0_Local40, field_1c, 0x1c);
struct Unk_15030f0_Self_1e8 {
    u64 _0[0x20];
    f32 field_100;
    f32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_15030f0_Self_1e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15030f0_Self_1e8, field_104, 0x104);
u32 Unk_670810_getField1f4(const Unk_670810*);
Unk_15030f0_Local40 Unk_670830(void*);
void Unk_671ad0(void*, void*);

// 0x71015030f0
void Unk_15030f0(void* a0, float32x4_t a1) {
    Unk_15030f0_Self* self = static_cast<Unk_15030f0_Self*>(a0);
    void* p0 = self->field_1e0;
    self->field_1b0 = a1;
    if (p0 == nullptr) {
        return;
    }
    f32 v0 = vgetq_lane_f32(a1, 0) < -1.8e+02f ? vgetq_lane_f32(a1, 0) + 3.6e+02f
                                               : vgetq_lane_f32(a1, 0);
    f32 v1 = v0 > 1.8e+02f ? v0 + -3.6e+02f : v0;
    if (self->field_15c != 0) {
        self->field_1b0 = vsetq_lane_f32(v1, a1, 0);
        if (self->field_148 == 0x37a) {
            return;
        }
        if (self->field_1e8 == nullptr) {
            return;
        }
        u32 r0 = Unk_670810_getField1f4(static_cast<const Unk_670810*>(p0));
        Unk_15030f0_Self_1e8* p1 = self->field_1e8;
        if (r0 != 0) {
            p1->field_104 = v1;
            return;
        }
        p1->field_100 = v1;
        return;
    }
    f32 v2 = vgetq_lane_f32(a1, 1);
    f32 v3 = 9e+01f < (0.0f > v2 ? 0.0f : v2) ? 9e+01f : (0.0f > v2 ? 0.0f : v2);
    self->field_1b0 = vsetq_lane_f32(v3, vsetq_lane_f32(v1, a1, 0), 1);
    Unk_15030f0_Local40 l0 = Unk_670830(p0);
    l0.field_18 = v1;
    l0.field_1c = v3;
    Unk_671ad0(self->field_1e0, &l0);
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_620d60;
struct Unk_620790_Self {
    f64 field_0;
    f32 field_8;
    u32 field_c;
    f64 field_10;
    f32 field_18;
    u8 _1c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_18, 0x18);
struct Unk_620ee0_Result {
    u64 _0[0x10];
    float32x4_t field_80;
    float32x4_t field_90;
    u8 _a0[0x8];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_620ee0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_620ee0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_620ee0_Result, field_a8, 0xa8);
u32 Unk_620d60_get(const Unk_620d60*);
Unk_620ee0_Result* Unk_620ee0(void*, u32);

// 0x7100620790
void Unk_620790(void* a0, void* a1) {
    Unk_620790_Self* self = static_cast<Unk_620790_Self*>(a0);
    if (Unk_620d60_get(static_cast<const Unk_620d60*>(a1)) == 0) {
        return;
    }
    Unk_620790_Self* p0 = self;
    u64 v0 = 0;
    do {
        Unk_620ee0_Result* r0 = Unk_620ee0(a1, static_cast<u32>(v0));
        if (r0 != nullptr) {
            float32x4_t v1 = r0->field_80;
            float32x4_t v2 = r0->field_90;
            vst1_f32(reinterpret_cast<f32*>(&p0->field_0), vget_low_f32(v1));
            p0->field_8 = vgetq_lane_f32(v1, 2);
            p0->field_c = r0->field_a8;
            vst1_f32(reinterpret_cast<f32*>(&p0->field_10), vget_low_f32(v2));
            p0->field_18 = vgetq_lane_f32(v2, 2);
        }
        u64 v3 = v0 + 1;
        p0 = p0 + 1;
        v0 = v3;
    } while (v0 < static_cast<u64>(Unk_620d60_get(static_cast<const Unk_620d60*>(a1))));
}

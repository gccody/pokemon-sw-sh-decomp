// Scope: common
// The box of a model, from its row of a data document. Placeholder names:
// rename once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_98d6a0_Tables {
    u8 _0[0x18f8];
    Unk_1106320_Node field_18f8;  // the document's root
};
PKMN_OFFSET_ASSERT(Unk_98d6a0_Tables, field_18f8, 0x18f8);

struct Unk_98d6a0_Self {
    u8 _0[0x390];
    float32x4_t field_390;  // the least corner
    float32x4_t field_3a0;  // the greatest corner
    Unk_98d6a0_Tables* field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_98d6a0_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_98d6a0_Self, field_3b0, 0x3b0);

static inline float32x4_t Unk_Vector(f32 x, f32 y, f32 z) {
    float32x4_t v;
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    v = vsetq_lane_f32(z, v, 2);
    return v;
}
template <size_t N>
static inline f32 Unk_Float(const Unk_1106320_Node& node, const char (&key)[N]) {
    return node.Unk_11063e0(key).Unk_11067c0(0.0f);
}

// 0x710098d6a0
void Unk_98d6a0(void* a0, u16 row) {
    Unk_98d6a0_Self* self = static_cast<Unk_98d6a0_Self*>(a0);
    Unk_1106320_Node entry = self->field_3b0->field_18f8.Unk_11063e0("g_table").Unk_1106320(row);
    const f32 minX = Unk_Float(entry, "minX");
    const f32 minY = Unk_Float(entry, "minY");
    const f32 minZ = Unk_Float(entry, "minZ");
    const float32x4_t least = Unk_Vector(minX, minY, minZ);
    const f32 maxX = Unk_Float(entry, "maxX");
    const f32 maxY = Unk_Float(entry, "maxY");
    const f32 maxZ = Unk_Float(entry, "maxZ");
    self->field_390 = least;
    self->field_3a0 = Unk_Vector(maxX, maxY, maxZ);
}

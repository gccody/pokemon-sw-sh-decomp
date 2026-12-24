// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_13bd600_Vector;
namespace field {
namespace content {
struct HaxeSymbolPokemonObject;
}
}  // namespace field
namespace field {
namespace content {
struct HaxeVector3;
}
}  // namespace field
struct Unk_ded2f0_Vector3 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_ded2f0_Self_0;
struct field::content::HaxeSymbolPokemonObject {
    Unk_ded2f0_Vector3 GetFrontVector() const;
    Unk_ded2f0_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(field::content::HaxeSymbolPokemonObject, field_0, 0x0);
struct field::content::HaxeVector3 {
    HaxeVector3(f32, f32, f32);
    HaxeVector3() {}
    f32 field_0;
    f32 field_4;
    f32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(field::content::HaxeVector3, field_0, 0x0);
PKMN_OFFSET_ASSERT(field::content::HaxeVector3, field_4, 0x4);
PKMN_OFFSET_ASSERT(field::content::HaxeVector3, field_8, 0x8);
struct Unk_ded2f0_Self_0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ded2f0_Self_0, field_a0, 0xa0);
float32x4_t Unk_972c70(f32, f32, f32);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector&);

// 0x7100ded2f0
Unk_ded2f0_Vector3 field::content::HaxeSymbolPokemonObject::GetFrontVector() const {
    float32x4_t v0 = Unk_Rotate(
        float32x4_t{0.0f, 0.0f, 1.0f, 0.0f},
        Unk_972c70(vgetq_lane_f32(
                       Unk_9733f0(*reinterpret_cast<Unk_13bd600_Vector*>(field_0->field_a0)), 1),
                   0.0f, 0.0f));
    field::content::HaxeVector3 l0(vgetq_lane_f32(v0, 0), vgetq_lane_f32(v0, 1),
                                   vgetq_lane_f32(v0, 2));
    return {l0.field_0, l0.field_4, l0.field_8};
}

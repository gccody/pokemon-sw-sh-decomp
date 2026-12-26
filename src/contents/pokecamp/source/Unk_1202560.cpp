// Scope: common
// Where the camp's sound is heard from: the camera's place, and how near it is by how narrow its
// angle is. Placeholder names: rename once the classes are known.
#include <algorithm>

#include <nn/util.h>
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_608660.h"
#include "gflib3/Unk_VectorMath.h"

// A camera.
class Unk_239d658 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
extern template bool Unk_61a530<Unk_239d658>(Unk_239a498* object);

struct Unk_1202560_Scene {
    u8 _0[0xa0];
    const Unk_239bfa0* field_a0;
};
struct Unk_1202560_Camera {
    u8 _0[0xa0];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its place
    u8 _c0[0xe8];
    const Unk_1202560_Scene* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1202560_Camera, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1202560_Camera, field_1a8, 0x1a8);

struct Unk_24ba4f0_World;
extern Unk_24ba4f0_World* Unk_24ba4f0;
void Unk_791d50(u64 world, void* place, u64 front, u64 up);
void Unk_791da0(u64 world, f32 value);
void Unk_112e3e0(void* self, bool value);
// Easing functions, by kind.
extern f32 (*const Unk_23c1e98[])(f32 t);

inline f32 Unk_1202560_Lerp(f32 from, f32 to, f32 rate) {
    return from + (to - from) * rate;
}
// 0x7101202560
void Unk_1202560(Unk_1139f10_Self* self) {
    Unk_239a498& object = *reinterpret_cast<Unk_239a418*>(Unk_1139900_Owner(self));
    if (!Unk_61a530<Unk_239d658>(&object)) {
        Unk_112e3e0(self, false);
        return;
    }
    const Unk_1202560_Camera* camera =
        reinterpret_cast<const Unk_1202560_Camera*>(static_cast<Unk_239a418*>(&object));
    float32x4_t place = camera->field_b0;
    const float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, camera->field_a0);
    const float32x4_t up = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, camera->field_a0);
    Unk_791d50(reinterpret_cast<u64>(Unk_24ba4f0), &place, reinterpret_cast<u64>(&front),
               reinterpret_cast<u64>(&up));
    const f32 angle = camera->field_1a8->field_a0->field_d0 *
                      (nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi);
    f32 rate = (angle - 12.0f) / (36.0f - 12.0f);
    rate = std::clamp(rate, 0.0f, 1.0f);
    const f32 near = Unk_1202560_Lerp(0.0f, 1.0f, Unk_23c1e98[0](rate));
    Unk_791da0(reinterpret_cast<u64>(Unk_24ba4f0), near);
}

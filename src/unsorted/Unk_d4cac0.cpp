// Scope: common
// The constructor of the controller of vtable 0x71023ea598, which starts from where the player is
// and where it looks. Placeholder names: rename once the class is known.
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_d4d590.h"

struct Unk_23ea598_Vec {
    float32x4_t v;
};

// The player's object, as far as it is used here.
struct Unk_d25bd0_Player {
    u8 _0[0xb0];
    Unk_23ea598_Vec field_b0;  // its place
    u8 _c0[0x5e0 - 0xc0];
    Unk_23ea598_Vec field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Player, field_5e0, 0x5e0);

void* Unk_d25bd0();

class Unk_23ea598 : public Unk_27da210 {
public:
    Unk_23ea598();
    void Unk_Place();

    static const Unk_239a418_Type* Unk_GetType();
    const Unk_239a418_Type* vf_type() override;
    void vf11() override;
    void vf12() override;

    u64 field_78[2] = {};
    Unk_23ea598_Vec field_90 = {{0.0f, 0.0f, 0.0f, 0.0f}};  // the player's place
    Unk_23ea598_Vec field_a0 = {{0.0f, 0.0f, 0.0f, 0.0f}};  // where it goes
    Unk_23ea598_Vec field_b0 = {{0.0f, 0.0f, 0.0f, 0.0f}};
    f32 field_c0;
    f32 field_c4 = 6000.0f;
    f32 field_c8 = 0.0f;
};
PKMN_SIZE_ASSERT(Unk_23ea598, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23ea598, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ea598, field_c0, 0xc0);

// 145 from the player toward where it looks, 70 lower.
inline void Unk_23ea598::Unk_Place() {
    float32x4_t way = vsubq_f32(field_a0.v, field_90.v);
    float32x4_t direction = Unk_Normalize(way);
    if (vgetq_lane_f32(Unk_LengthSq(way), 0) != 0.0f)
        field_b0 = Unk_23ea598_Vec{vaddq_f32(field_90.v, vmulq_n_f32(direction, 145.0f))};
    else
        field_b0 = field_a0;
    field_b0.v[1] = field_90.v[1] + -70.0f;
}

// 0x7100d4cac0
Unk_23ea598::Unk_23ea598() {
    Unk_SetState(0);
    const Unk_d25bd0_Player* player = static_cast<const Unk_d25bd0_Player*>(Unk_d25bd0());
    field_a0 = player->field_5e0;
    field_90 = player->field_b0;
    Unk_Place();
    field_c0 = -500.0f;
}

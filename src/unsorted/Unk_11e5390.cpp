// Scope: common
// Apply the sticks to the camp camera's direction, relative to the original view.
#include <math.h>
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "gflib3/Unk_5db1b0.h"
#include "gflib3/Unk_VectorMath.h"

namespace nn::util::detail {
extern const f32 FloatPi;
extern const f32 FloatDegree180;
}  // namespace nn::util::detail

extern const f32 Unk_2421b80;
extern const f32 Unk_2421b84;
extern const f32 Unk_2421b88;

struct Unk_24ba4e0_Data {
    u8 _0[0x1f0];
    Unk_239a418_Ref2<Unk_239a418> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1f0, 0x1f0);
PKMN_SIZE_ASSERT(Unk_24ba4e0_Data, 0x1f8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_13576a0;
struct Unk_13576d0;
bool Unk_13576a0_check(const Unk_13576a0*);
bool Unk_13576d0_check(const Unk_13576d0*);

struct Unk_ea3d10;
struct Unk_ea4800;
struct Unk_ea4810;
struct Unk_ce7e10_Stick {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ce7e10_Stick, field_4, 4);
PKMN_SIZE_ASSERT(Unk_ce7e10_Stick, 8);
extern Unk_ea3d10* Unk_24ba608;
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
const Unk_ce7e10_Stick* Unk_ea4800_getFieldb8Ptr(Unk_ea4800*);
const Unk_ce7e10_Stick* Unk_ea4810_getFieldb0Ptr(Unk_ea4810*);

struct Unk_Rotation {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_Rotation, 16);
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z);

struct Unk_11e5390_Position {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_11e5390_Position, 0x10);

struct Unk_11e5390_Owner : Unk_27771c8 {
    u8 _60[0x50];
    Unk_11e5390_Position field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e5390_Owner, field_b0, 0xb0);
PKMN_SIZE_ASSERT(Unk_11e5390_Owner, 0xc0);

// The same camera layout as Unk_11efc30.
struct Unk_11e5390_Place {
    u8 _0[0xc0];
    float32x4_t field_c0;           // direction
    float32x4_t field_d0;           // up
    Unk_11e5390_Position field_e0;  // target
    Unk_11e5390_Position field_f0;
};
PKMN_OFFSET_ASSERT(Unk_11e5390_Place, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11e5390_Place, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11e5390_Place, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11e5390_Place, field_f0, 0xf0);
PKMN_SIZE_ASSERT(Unk_11e5390_Place, 0x100);

struct Unk_11e5390_Camera {
    void SetPosition(const Unk_11e5390_Position& position) { field_1a8->field_f0 = position; }
    u8 _0[0x1a8];
    Unk_11e5390_Place* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_11e5390_Camera, field_1a8, 0x1a8);
PKMN_SIZE_ASSERT(Unk_11e5390_Camera, 0x1b0);

struct Unk_2421b90 : Unk_2399bf0 {
    ~Unk_2421b90() override;
    const Unk_239a418_Type* vf_type() override;
    void vf12(const Unk_23c1b18_Context&) override;

    Unk_11e5390_Owner* Owner() const {
        auto* handle = reinterpret_cast<Unk_239a418_Handle*>(field_68.Get());
        return handle ? Unk_DynamicCast<Unk_11e5390_Owner>(
                            reinterpret_cast<Unk_239a498*>(handle->field_60))
                      : nullptr;
    }

    Unk_11e5390_Camera* field_78;
    bool field_80;
    bool field_81;
    f32 field_84;
    f32 field_88;
    float32x4_t field_90;
    Unk_11e5390_Position field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2421b90, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2421b90, field_a0, 0xa0);
PKMN_SIZE_ASSERT(Unk_2421b90, 0xb0);

namespace {
f32 Radians(f32 degrees) {
    return degrees * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
}

const f32& Clamp(const f32& value, const f32& min, const f32& max) {
    return value < min ? min : max < value ? max : value;
}
}  // namespace

// 0x71011e5390 (Shield 0x71011e53c0)
// 0x71011e5b90 (Shield 0x71011e5bc0), thunk for +0x48
void Unk_2421b90::vf12(const Unk_23c1b18_Context&) {
    if (!field_80 || !field_78)
        return;

    auto settings = Unk_24ba4e0->field_1f0;
    f32 vertical =
        Unk_13576a0_check(reinterpret_cast<const Unk_13576a0*>(settings.m_ptr)) ? -1.0f : 1.0f;
    f32 horizontal =
        Unk_13576d0_check(reinterpret_cast<const Unk_13576d0*>(settings.m_ptr)) ? -1.0f : 1.0f;
    void* input = Unk_ea3d10_getField70Ptr(Unk_24ba608);
    auto left = static_cast<Unk_ea4810*>(input);
    auto right = static_cast<Unk_ea4800*>(input);
    f32 x = horizontal *
            (Unk_ea4810_getFieldb0Ptr(left)->field_0 + Unk_ea4800_getFieldb8Ptr(right)->field_0);
    f32 y = -(vertical *
              (Unk_ea4810_getFieldb0Ptr(left)->field_4 + Unk_ea4800_getFieldb8Ptr(right)->field_4));
    x = Clamp(x, -1.0f, 1.0f);
    y = Clamp(y, -1.0f, 1.0f);
    const f32 rate = Unk_2421b80;
    if (!field_81) {
        x = 0.0f;
        y = 0.0f;
    }
    field_84 += rate * (x - field_84);
    field_88 += rate * (y - field_88);

    auto tilt =
        Unk_972c70(-field_84 * Radians(Unk_2421b84), -field_88 * Radians(Unk_2421b88), 0.0f).v;

    // Apply the input in the frame of the original view, then turn back to world space.
    const auto& origin = Owner()->field_b0;
    auto way = Unk_Normalize(field_90 - origin.v);
    auto yaw = Unk_972c70(atan2f(-way[0], -way[2]), 0.0f, 0.0f).v;
    way = Unk_Rotate(way, Unk_11364d0_Inverse(yaw));
    way = Unk_Rotate(way, tilt);
    way = Unk_Rotate(way, yaw);
    field_a0.v = Owner()->field_b0.v + way;

    auto side = Unk_Cross(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, way);
    auto up = Unk_Cross(float32x4_t{} - side, way);
    field_78->field_1a8->field_e0 = field_a0;
    field_78->SetPosition(Owner()->field_b0);
    field_78->field_1a8->field_c0 = way;
    field_78->field_1a8->field_d0 = up;
}

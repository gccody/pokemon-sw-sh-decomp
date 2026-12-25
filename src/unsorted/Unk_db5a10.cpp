// Scope: common
// The controller of a riding cup (src/unsorted/Unk_23ef868.h).
#include "unsorted/Unk_23ef868.h"

#include <nn/util.h>
#include <cmath>

#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_SinCos.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_ea3d10;
struct Unk_ea47e0;
struct Unk_23a8158;
class Unk_23dcdd0;
struct Unk_ea8c70_List;

// Its members are in src/gflib3/Unk_5cbe20.h; the type getter is the out-of-line one here
// (0x71005cc540).
class Unk_2399268 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    void Unk_SetField60(bool value) { field_60 = value; }

    bool field_60;
};

void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
const f32* Unk_ea47e0_getFieldd0Ptr(Unk_ea47e0*);
void Unk_793fb0(Unk_23a8158*, u64, f32, u32);
void Unk_db6200(Unk_23ef868* self);
void Unk_db6860(Unk_23ef868* self);
void Unk_db6d00(Unk_23ef868* self);
void Unk_c6d380(void* self, void* name, void* offset);
void Unk_c6ccb0(Unk_23dcdd0* self, const u64& name, bool arg2, bool arg3, bool arg4);
void Unk_c83540(Unk_27771c8* object, const Unk_5cfaf0_Name& name, bool value);
s32 Unk_ea8c70(const Unk_ea8c70_List* self, const u64* key);
void Unk_ea7c40(Unk_ea8c70_List* self, s32 index, u32 kind);
extern Unk_ea3d10* Unk_24ba608;

// The model whose motion has parameters, among what the object keeps.
struct Unk_db6040_Model {
    u8 _0[0x78];
    Unk_23a8158* field_78;
};
struct Unk_23d19d8 {
    u8 _0[0xc0];
    Unk_db6040_Model* field_c0;
};
template <typename>
struct Unk_59bee0_Tag {
    u64 _0;
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

const Unk_23ef868_Vec Unk_Zero = {{0.0f, 0.0f, 0.0f, 0.0f}};
const f32 Unk_Frame = 1.0f / 30.0f;

// The object's place, and that it has moved.
struct Unk_db6040_Place {
    void Unk_Set(float32x4_t place) {
        field_c0 = 1;
        field_b0 = place;
    }
    void Unk_Move(const Unk_23ef868_Vec& velocity) {
        Unk_Set(vaddq_f32(field_b0, vmulq_n_f32(velocity.v, Unk_Frame)));
    }

    u8 _0[0xb0];
    float32x4_t field_b0;
    u8 field_c0;
};

// What the cup's object and the player's have, as far as it is used here.
struct Unk_db6d00_Request {
    u8 _0[0x80];
    Unk_239a418_Handle* field_80;
};
struct Unk_db6d00_Object {
    u8 _0[0xb0];
    float32x4_t field_b0;  // its place
    u8 _c0[0x2b8 - 0xc0];
    Unk_db6d00_Request* field_2b8;
    u8 _2c0[0x330 - 0x2c0];
    float32x4_t field_330;  // away from the wall it touches
};
PKMN_OFFSET_ASSERT(Unk_db6d00_Object, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_db6d00_Object, field_330, 0x330);
struct Unk_db6d00_Player {
    u8 _0[0x550];
    f32 field_550;
    u8 _554[0x584 - 0x554];
    s32 field_584;
};
PKMN_OFFSET_ASSERT(Unk_db6d00_Player, field_584, 0x584);

namespace {
inline f32 Unk_Clamp(f32 value, f32 min, f32 max) {
    return value < min ? min : (value > max ? max : value);
}

inline Unk_23d19d8* Unk_FindMotion(Unk_27771c8* object) {
    Unk_59bee0_Tag<Unk_23d19d8> tag;
    return Unk_59bee0(object, tag);
}

inline void Unk_SetParameter(Unk_23d19d8* found, const Unk_5cfaf0_Name& name, f32 value) {
    Unk_793fb0(found->field_c0->field_78, reinterpret_cast<u64>(&name), value, 0);
}

inline float32x4_t Unk_Vector(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}

inline Unk_db6d00_Object* Unk_ObjectOf(Unk_27effd0_Owner* object) {
    return reinterpret_cast<Unk_db6d00_Object*>(object);
}

inline f32 Unk_Radians(f32 degree) {
    return nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * degree;
}

inline float32x4_t Unk_DirectionOf(float32x4_t v, f32 length) {
    return length > 0.0f ? vmulq_n_f32(v, 1.0f / length) : v;
}

inline void Unk_PlaceEffect(void* player, u64 name, float32x4_t& offset) {
    Unk_c6d380(player, &name, &offset);
}

inline void Unk_PlayEffect(void* player, u64 name) {
    Unk_c6ccb0(static_cast<Unk_23dcdd0*>(player), name, false, false, false);
}
}  // namespace

// 0x7100db5a10
Unk_23ef868::Unk_23ef868()
    : field_180(Unk_RotationAbout(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, 3.14159274f)),
      field_190(
          Unk_RotationAbout(float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, -17.0f * 3.14159274f / 180.0f)) {
    Unk_SetState(0);
}

// Slot 14: the stick, and the state's time.
// 0x7100db5ec0
void Unk_23ef868::vf14() {
    Unk_ea47e0* pad = static_cast<Unk_ea47e0*>(Unk_ea3d10_getField70Ptr(Unk_24ba608));
    field_d0.field_10 = field_d0.field_0;
    field_d0.field_0.v = vdupq_n_f32(0.0f);
    field_d0.field_24 = field_d0.field_20;
    field_d0.field_20 = 0.0f;
    field_d0.field_0.v[0] = Unk_Clamp(Unk_ea47e0_getFieldd0Ptr(pad)[0], -1.0f, 1.0f);
    field_d0.field_0.v[2] = -Unk_Clamp(Unk_ea47e0_getFieldd0Ptr(pad)[1], -1.0f, 1.0f);
    field_d0.field_0.v[3] = 0.0f;
    field_d0.field_20 = Unk_Length(field_d0.field_0.v);
    switch (field_60) {
        case 0:
            Unk_SetState(1);
            break;
        case 1:
            if (field_134 > 0.0f)
                Unk_SetState(2);
            break;
        case 2:
            field_134 -= Unk_Frame;
            if (field_134 <= 0.0f) {
                field_134 = 0.0f;
                Unk_SetState(1);
            }
            break;
        case 3:
            field_164 += Unk_Frame;
            if (field_160 > 0.0f)
                field_160 -= Unk_Frame;
            else if (field_168)
                Unk_SetState(4);
            break;
    }
}

// Pushed along, slower and slower.
inline void Unk_23ef868::Unk_Push() {
    f32 left = field_134 / field_130;
    f32 speed = field_138 * left;
    field_120.v = vmulq_n_f32(field_140, speed);
    reinterpret_cast<Unk_db6040_Place*>(field_170)->Unk_Move(field_120);
}

// Slot 16: how fast it turns and goes, for its motion, then what its state does.
// 0x7100db6040
void Unk_23ef868::vf16() {
    if (Unk_23d19d8* found = Unk_FindMotion(field_170)) {
        Unk_5cfaf0_Name rotation("CupRotationSpeed");
        Unk_SetParameter(found, rotation, fmaxf(fminf(fabsf(field_104 * 100.0f), 100.0f), 0.0f));
        Unk_5cfaf0_Name movement("CupMovementSpeed");
        Unk_SetParameter(found, movement,
                         fmaxf(fminf(Unk_Length(field_120.v) * 100.0f / field_a0, 100.0f), 0.0f));
    }
    Unk_db6200(this);
    switch (field_60) {
        case 1:
            Unk_db6860(this);
            break;
        case 2:
            Unk_Push();
            break;
        case 3:
            Unk_db6d00(this);
            break;
    }
}

// Inlined into both steps in the original: too large for the compiler to do so by itself here.
// Off the wall it touches: thrown back, with an effect and a sound when it was fast and hit the
// wall squarely.
__attribute__((always_inline)) inline void Unk_23ef868::Unk_Bounce(float32x4_t velocity,
                                                                   float32x4_t direction,
                                                                   f32 speed) {
    float32x4_t wall = Unk_ObjectOf(field_170)->field_330;
    float32x4_t lengthSq = Unk_LengthSq(wall);
    float32x4_t normal = Unk_Normalize(wall);
    normal = vgetq_lane_f32(lengthSq, 0) != 0.0f ? normal : vdupq_n_f32(0.0f);
    if (vgetq_lane_f32(Unk_LengthSq(normal), 0) > 0.0001f) {
        f32 along = Unk_Sum(vmulq_f32(direction, normal));
        float32x4_t reflected = vsubq_f32(direction, vmulq_n_f32(normal, 2.0f * along));
        field_110.v = vaddq_f32(
            field_110.v, vmulq_n_f32(vmulq_n_f32(vmulq_n_f32(reflected, field_bc), speed), 30.0f));
        field_120.v = vmulq_n_f32(velocity, 0.0f);
        f32 limit = cosf(Unk_Radians(25.0f));
        if (speed > 160.0f && Unk_Sum(vmulq_f32(direction, reflected)) < limit) {
            Unk_db6d00_Player* player = reinterpret_cast<Unk_db6d00_Player*>(field_178);
            float32x4_t offset = vmulq_n_f32(normal, -player->field_550);
            offset[1] = 50.0f;
            if (player->field_584 != 0) {
                Unk_PlaceEffect(player, 0xd73352b88c8b98c4, offset);
                Unk_PlayEffect(field_178, 0xd73352b88c8b98c4);
            } else {
                Unk_PlaceEffect(player, 0xb9dd6bd97cfbeb28, offset);
                Unk_PlayEffect(field_178, 0xb9dd6bd97cfbeb28);
            }
            Unk_5cfaf0_Name sound("Play_Prop_Gimmick_a_t0501_g0102_Disk_Wall_hit");
            Unk_c83540(field_170, sound, true);
            const u64 key = 0xd7bb726457de8db7;
            Unk_ea8c70_List* list =
                reinterpret_cast<Unk_ea8c70_List*>(reinterpret_cast<u8*>(Unk_24ba608) + 0x390);
            Unk_ea7c40(list, Unk_ea8c70(list, &key), 0);
        }
    }
}

// A new velocity, slower near where it goes.
inline void Unk_23ef868::Unk_Steer(float32x4_t velocity, const f32& distance) {
    field_110.v = velocity;
    if (distance < field_c8) {
        f32 less = 0.0f + (1.0f - distance / field_c8) * 0.25f;
        field_110.v = vsubq_f32(field_110.v, vmulq_n_f32(field_110.v, less));
    }
}

// No longer than that.
inline void Unk_Limit(Unk_23ef868_Vec& v, const f32& max) {
    if (vgetq_lane_f32(Unk_LengthSq(v.v), 0) > max * max)
        v.v = vmulq_n_f32(Unk_Normalize(v.v), max);
}

// Under the stick: turned by it, pushed by its turning, slowed down.
// 0x7100db6860
// NON_MATCHING: the sum of the two forces has its operands swapped (Reassociate ranks the first one
// higher), and the bounce loads FloatPi's address earlier, which moves a spill.
void Unk_db6860(Unk_23ef868* self) {
    if (Unk_db6d00_Request* request = Unk_ObjectOf(self->field_170)->field_2b8) {
        if (request->field_80 != nullptr &&
            request->field_80->field_54.load(std::memory_order_acquire) != 0)
            Unk_LockIf<Unk_2399268>(request->field_80).m_ptr->Unk_SetField60(true);
    }
    float32x4_t velocity = self->field_120.v;
    f32 speed = Unk_Length(velocity);
    float32x4_t direction = Unk_DirectionOf(velocity, speed);
    f32 weight = self->field_ac * self->field_a8;
    u32 index =
        static_cast<s64>(self->field_b0 * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    f32 sin = sample.field_4 + sample.field_c * rest;
    f32 cos = sample.field_0 + sample.field_8 * rest;
    float32x4_t down = Unk_Vector(0.0f, 0.0f, -weight * sin);
    float32x4_t push = Unk_Vector(self->field_a4 * self->field_104, 0.0f, 0.0f);
    f32 friction = weight * cos;
    self->field_110.v = vaddq_f32(down, push);
    self->Unk_Bounce(velocity, direction, speed);
    float32x4_t slow = vmulq_n_f32(direction, friction * self->field_b4);
    float32x4_t drag = vmulq_n_f32(self->field_120.v, self->field_b8);
    float32x4_t force = vsubq_f32(vsubq_f32(self->field_110.v, drag), slow);
    self->field_120.v = vaddq_f32(self->field_120.v, vmulq_n_f32(force, Unk_Frame));
    Unk_Limit(self->field_120, self->field_a0);
    reinterpret_cast<Unk_db6040_Place*>(self->field_170)->Unk_Move(self->field_120);
}

// On its way back to where it belongs.
// 0x7100db6d00
void Unk_db6d00(Unk_23ef868* self) {
    if (self->field_168)
        return;
    f32 time = 1.0f;
    if (self->field_164 < 1.25f)
        time = self->field_164 / 1.25f;
    f32 left = 1.0f - time;
    float32x4_t velocity = self->field_120.v;
    f32 speed = Unk_Length(velocity);
    float32x4_t direction = Unk_DirectionOf(velocity, speed);
    float32x4_t to = vsubq_f32(self->field_150, Unk_ObjectOf(self->field_170)->field_b0);
    to[1] = 0.0f;
    f32 distance = Unk_Length(to);
    if (distance != 0.0f)
        to = vmulq_n_f32(to, 1.0f / distance);
    if (distance < 14.0f) {
        self->field_120 = Unk_Zero;
        self->field_168 = true;
        return;
    }
    to = vmulq_n_f32(to, speed > self->field_c0 ? speed : self->field_c0);
    self->Unk_Steer(vaddq_f32(vmulq_n_f32(velocity, left), vmulq_n_f32(to, time)), distance);
    self->Unk_Bounce(velocity, direction, speed);
    self->field_120 = self->field_110;
    Unk_Limit(self->field_120, self->field_a0);
    reinterpret_cast<Unk_db6040_Place*>(self->field_170)->Unk_Move(self->field_120);
}

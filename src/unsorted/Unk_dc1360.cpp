// Scope: common
#include <arm_neon.h>
#include <types.h>

// What 0x7100ca90d0 returns: where the camera is.
struct Unk_ca90d0_Return {
    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_30, 0x30);

// Where it goes (0x7100caba10).
struct Unk_dc1360_Move {
    explicit Unk_dc1360_Move(const Unk_ca90d0_Return& now)
        : field_10(vdupq_n_f32(0.0f)),
          field_20(0),
          field_24(0),
          field_28(0),
          field_2c(0),
          field_30(0),
          field_34(0),
          field_3c(0) {
        field_20 = now.field_20;
        field_24 = now.field_24;
        field_28 = now.field_28;
        field_2c = now.field_2c;
        field_30 = now.field_30;
    }

    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    u32 field_34;
    u32 field_38;
    f32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_dc1360_Move, field_38, 0x38);

struct Unk_ead0f0_Random;
struct Unk_24ba5a8_Object {
    u8 field_0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Object, field_98, 0x98);
extern Unk_24ba5a8_Object* Unk_24ba5a8;
extern void* Unk_27d6178;

f32 Unk_ead150(Unk_ead0f0_Random* random, f32 max);
Unk_ca90d0_Return Unk_ca90d0(void* camera);
void Unk_caba10(void* camera, void* move);

struct Unk_dc1360_View {
    float32x4_t field_0;
    float32x4_t field_10;
};

struct Unk_dc1360_Self {
    u8 field_0[0x4c0];
    s32 field_4c0;
    bool field_4c4;
    bool field_4c5;
    bool field_4c6;
    Unk_dc1360_View field_4d0;
    Unk_dc1360_View field_4f0;
};
PKMN_OFFSET_ASSERT(Unk_dc1360_Self, field_4c4, 0x4c4);
PKMN_OFFSET_ASSERT(Unk_dc1360_Self, field_4f0, 0x4f0);

namespace {

inline f32 Unk_RandomIn(f32 low, f32 high) {
    return Unk_ead150(Unk_24ba5a8->field_98, high - low) + low;
}

}  // namespace

// Moves the camera to one of two views, shaking a few times on the way.
// 0x7100dc1360
void Unk_dc1360(Unk_dc1360_Self* self, const float32x4_t& offset, u32 ease, f32 frames) {
    if (self->field_4c6)
        return;
    float32x4_t away;
    float32x4_t place;
    if (self->field_4c4) {
        away = self->field_4f0.field_0 - self->field_4f0.field_10;
        place = self->field_4f0.field_10 + offset;
    } else {
        away = self->field_4d0.field_0 - self->field_4d0.field_10;
        place = self->field_4d0.field_10 + offset;
    }
    float32x4_t shake = vdupq_n_f32(0.0f);
    if (self->field_4c5) {
        f32 size = (self->field_4c4 ? 80.0f : 50.0f) * frames;
        f32 side = self->field_4c0 % 2 == 0 ? 1.0f : -1.0f;
        f32 x = Unk_RandomIn(-1.0f, 1.0f) + 0.4f;
        f32 y = Unk_RandomIn(-0.8f, 0.8f) + 0.2f;
        f32 z = Unk_RandomIn(-0.5f, 0.5f) + 0.1f;
        shake = float32x4_t{x, y, z, 0.0f} * size * side;
        if (self->field_4c0++ > 10)
            self->field_4c5 = false;
    }
    void* camera = Unk_27d6178;
    Unk_dc1360_Move move(Unk_ca90d0(camera));
    move.field_38 = ease;
    move.field_3c = 1.0f / frames;
    move.field_0 = place + away + shake;
    move.field_10 = place + shake;
    Unk_caba10(camera, &move);
}

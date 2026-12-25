// Scope: common
// The controller of a riding cup (src/unsorted/Unk_23ef868.h).
#include "unsorted/Unk_23ef868.h"

#include <cmath>

#include "gflib3/Unk_SinCos.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_ea3d10;
struct Unk_ea47e0;
struct Unk_23a8158;

void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
const f32* Unk_ea47e0_getFieldd0Ptr(Unk_ea47e0*);
void Unk_793fb0(Unk_23a8158*, u64, f32, u32);
void Unk_db6200(Unk_23ef868* self);
void Unk_db6860(Unk_23ef868* self);
void Unk_db6d00(Unk_23ef868* self);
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

// The object's place, and that it has moved.
struct Unk_db6040_Place {
    void Unk_Set(float32x4_t place) {
        field_c0 = 1;
        field_b0 = place;
    }

    u8 _0[0xb0];
    float32x4_t field_b0;
    u8 field_c0;
};

namespace {
const f32 Unk_Frame = 1.0f / 30.0f;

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

inline void Unk_Move(Unk_27effd0_Owner* object, float32x4_t velocity) {
    Unk_db6040_Place* place = reinterpret_cast<Unk_db6040_Place*>(object);
    place->Unk_Set(vaddq_f32(place->field_b0, vmulq_n_f32(velocity, Unk_Frame)));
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
    field_120 = vmulq_n_f32(field_140, speed);
    Unk_Move(field_170, field_120);
}

// Slot 16: how fast it turns and goes, for its motion, then what its state does.
// 0x7100db6040
void Unk_23ef868::vf16() {
    if (Unk_23d19d8* found = Unk_FindMotion(field_170)) {
        Unk_5cfaf0_Name rotation("CupRotationSpeed");
        Unk_SetParameter(found, rotation, fmaxf(fminf(fabsf(field_104 * 100.0f), 100.0f), 0.0f));
        Unk_5cfaf0_Name movement("CupMovementSpeed");
        Unk_SetParameter(found, movement,
                         fmaxf(fminf(Unk_Length(field_120) * 100.0f / field_a0, 100.0f), 0.0f));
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

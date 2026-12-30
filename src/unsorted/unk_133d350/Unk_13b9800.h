#pragma once
// What the script commands that move the field's camera share: where the
// camera is and where it goes (Unk_13b9800.cpp, Unk_13bb410.cpp). Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

struct Unk_13b9800_Vector {
    float32x4_t v;
};
struct Unk_13b9800_Halves {
    u64 low;
    u64 high;
};
// Copies a vector by halves, the low one first (a struct copy starts with the
// high one).
inline void Unk_CopyHalves(Unk_13b9800_Vector& to, const Unk_13b9800_Vector& from) {
    reinterpret_cast<Unk_13b9800_Halves&>(to).low =
        reinterpret_cast<const Unk_13b9800_Halves&>(from).low;
    reinterpret_cast<Unk_13b9800_Halves&>(to).high =
        reinterpret_cast<const Unk_13b9800_Halves&>(from).high;
}

// Where the camera is (0x7100ca90d0).
struct Unk_ca90d0_Return {
    Unk_13b9800_Vector field_0;
    Unk_13b9800_Vector field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_30, 0x30);

// Where it goes (0x7100caba10): the position, what it looks at, how the speed
// changes and the part of the way for a frame.
struct Unk_13b9800_Move {
    // From where the camera is.
    explicit Unk_13b9800_Move(const Unk_ca90d0_Return& now)
        : field_20(0),
          field_24(0),
          field_28(0),
          field_2c(0),
          field_30(0),
          field_34(0),
          field_3c(0) {
        field_0 = now.field_0;
        Unk_CopyHalves(field_10, now.field_10);
        field_20 = now.field_20;
        field_24 = now.field_24;
        field_28 = now.field_28;
        field_2c = now.field_2c;
        field_30 = now.field_30;
    }

    Unk_13b9800_Vector field_0;
    Unk_13b9800_Vector field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    u32 field_34;
    u32 field_38;
    f32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_13b9800_Move, field_38, 0x38);
static_assert(sizeof(Unk_13b9800_Move) == 0x40, "Unk_13b9800_Move");

void Unk_cab130(void* camera);
Unk_ca90d0_Return Unk_ca90d0(void* camera);
void Unk_caba10(void* camera, void* move);
// A rotation, from three angles.
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
// Where the object is.
const Unk_13b9800_Vector& Unk_d1fe70(const s64& id);

extern void* Unk_27d6178;

inline f32 Unk_Radians(f32 degrees) {
    return degrees * 3.14159274f / 180.0f;
}

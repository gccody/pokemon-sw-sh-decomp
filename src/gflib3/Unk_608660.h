#pragma once
// gflib3's projection (vtable 0x710239bfb0) and the class it's made on (vtable 0x710239c060).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_608660_Matrix {
    float32x4_t field_0[4];
};
// As a union it's passed by value in general registers.
union Unk_608660_Vector {
    float32x4_t field_0;
    f32 field_0_lanes[4];
};

// What a projection is made on (vtable 0x710239c060).
class Unk_239c050 : public Unk_239a418 {
public:
    Unk_239c050()
        : field_60(Unk_ConstantAs<Unk_608660_Matrix>(Unk_1f07b50)),
          field_a0(Unk_ConstantAs<Unk_608660_Vector>(Unk_1f07bd0)),
          field_b0{},
          field_c0(false) {}
    ~Unk_239c050() override {}
    const Unk_239a418_Type* vf_type() override;

    // Its rotation and its place.
    void Unk_SetPlace(const Unk_608660_Vector& rotation, const Unk_608660_Vector& place) {
        field_a0 = rotation;
        field_b0 = place;
        field_c0 = true;
    }

    // The matrix of them, made again when they have changed.
    const Unk_608660_Matrix& Unk_GetMatrix() {
        if (field_c0) {
            field_c0 = false;
            const Unk_Rows rows = Unk_RowsOf(field_a0.field_0);
            field_60.field_0[2] = rows.z;
            field_60.field_0[3] = field_b0.field_0;
            field_60.field_0[0] = rows.x;
            field_60.field_0[1] = rows.y;
        }
        return field_60;
    }

    Unk_608660_Matrix field_60;
    Unk_608660_Vector field_a0;
    Unk_608660_Vector field_b0;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_239c050, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239c050, field_c0, 0xc0);

// The kind a projection is made of.
struct Unk_239bfa0_Kind {
    u32 field_0;
};
PKMN_SIZE_ASSERT(Unk_239bfa0_Kind, 0x4);

// The sides of an orthogonal one.
struct Unk_239bfa0_Sides {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_SIZE_ASSERT(Unk_239bfa0_Sides, 0x10);

// A projection: its kind, then what a perspective one needs (the near and far planes, the angle
// and the aspect), then the sides of an orthogonal one.
class Unk_239bfa0 : public Unk_239c050 {
public:
    explicit Unk_239bfa0(const Unk_239bfa0_Kind& kind);
    ~Unk_239bfa0() override;
    const Unk_239a418_Type* vf_type() override;

    void Unk_Setc8(f32 value) { field_c8 = value; }
    void Unk_Setcc(f32 value) { field_cc = value; }
    void Unk_Setd0(f32 value) { field_d0 = value; }
    void Unk_Setd4(f32 value) { field_d4 = value; }
    void Unk_Setdc(u32 value) { field_dc = value; }
    void Unk_Sete0(const Unk_239bfa0_Sides& value) { field_e0 = value; }
    void Unk_Setf0(const Unk_608660_Vector& value) { field_f0 = value; }

    // 0x7100608750: where a point of the world is in its picture, by the perspective.
    float32x4_t Unk_608750(const Unk_608660_Vector& point);

    u32 field_c4;
    f32 field_c8;
    f32 field_cc;
    f32 field_d0;
    f32 field_d4;
    bool field_d8;
    u32 field_dc;
    Unk_239bfa0_Sides field_e0;
    Unk_608660_Vector field_f0;
};
PKMN_SIZE_ASSERT(Unk_239bfa0, 0x100);
PKMN_OFFSET_ASSERT(Unk_239bfa0, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_239bfa0, field_f0, 0xf0);

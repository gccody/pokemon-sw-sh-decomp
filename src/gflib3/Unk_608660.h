#pragma once
// gflib3's projection (vtable 0x710239bfb0) and the class it's made on (vtable 0x710239c060).
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"

struct Unk_608660_Matrix {
    float32x4_t field_0[4];
};
struct Unk_608660_Vector {
    float32x4_t field_0;
};

// What a projection is made on (vtable 0x710239c060).
class Unk_239c050 : public Unk_239a418 {
public:
    Unk_239c050()
        : field_60(Unk_ConstantAs<Unk_608660_Matrix>(Unk_1f07b50)),
          field_a0(Unk_ConstantAs<Unk_608660_Vector>(Unk_1f07bd0)),
          field_b0(0),
          field_b8(0),
          field_c0(false) {}
    ~Unk_239c050() override {}
    const Unk_239a418_Type* vf_type() override;

    Unk_608660_Matrix field_60;
    Unk_608660_Vector field_a0;
    u64 field_b0;
    u64 field_b8;
    bool field_c0;
};
PKMN_OFFSET_ASSERT(Unk_239c050, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239c050, field_c0, 0xc0);

// The kind a projection is made of.
struct Unk_239bfa0_Kind {
    u32 field_0;
};

// A projection: its kind, then what a perspective one needs (the near and far planes, the angle
// and the aspect), then the sides of an orthogonal one.
class Unk_239bfa0 : public Unk_239c050 {
public:
    explicit Unk_239bfa0(const Unk_239bfa0_Kind& kind);
    ~Unk_239bfa0() override;
    const Unk_239a418_Type* vf_type() override;

    u32 field_c4;
    f32 field_c8;
    f32 field_cc;
    f32 field_d0;
    f32 field_d4;
    bool field_d8;
    u32 field_dc;
    f32 field_e0;
    f32 field_e4;
    f32 field_e8;
    f32 field_ec;
    float32x4_t field_f0;
};
PKMN_SIZE_ASSERT(Unk_239bfa0, 0x100);
PKMN_OFFSET_ASSERT(Unk_239bfa0, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_239bfa0, field_f0, 0xf0);

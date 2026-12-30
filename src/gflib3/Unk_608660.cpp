// Scope: common
// The constructor of gflib3's projection. Its virtual functions are in
// src/unsorted/virtual/Unk_603810.cpp. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_608660.h"

#include "gflib3/Unk_Projection4.h"

// 0x7100608660
Unk_239bfa0::Unk_239bfa0(const Unk_239bfa0_Kind& kind)
    : field_c4(kind.field_0),
      field_c8(32.0f),
      field_cc(6000.0f),
      field_d0(0.5235988f),
      field_d4(16.0f / 9.0f),
      field_d8(true),
      field_dc(0),
      field_e0{-640.0f, 640.0f, -360.0f, 360.0f},
      field_f0{{0.0f, 0.0f, 1.0f, 1.0f}} {}

// 0x7100608750
float32x4_t Unk_239bfa0::Unk_608750(const Unk_608660_Vector& point) {
    const Unk_608660_Matrix& matrix = Unk_GetMatrix();
    const Unk_Matrix4 view = Unk_InverseOf(
        Unk_Frame{{matrix.field_0[0], matrix.field_0[1], matrix.field_0[2]}, matrix.field_0[3]});
    const Unk_Matrix4 all =
        Unk_Multiply(view, Unk_PerspectiveOf(field_d0, field_d4, field_c8, field_cc));
    return Unk_Turn(all, Unk_PointOf(point.field_0));
}

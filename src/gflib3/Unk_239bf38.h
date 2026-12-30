#pragma once
// gflib3's camera (vtable 0x710239bf48): the matrices of its view and of its projection, and the
// projection (src/gflib3/Unk_608660.h) they're made from. Its destructor is in
// src/unsorted/virtual/Unk_5f9d30.cpp. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_608660.h"

// A rectangle, not set until it has a size.
struct Unk_239bf38_Rect {
    f32 field_0 = 0.0f;
    f32 field_4 = 0.0f;
    f32 field_8 = -1.0f;
    f32 field_c = -1.0f;
};
PKMN_SIZE_ASSERT(Unk_239bf38_Rect, 0x10);

class alignas(16) Unk_239bf38 : public Unk_239a4c0 {
public:
    Unk_239bf38();
    ~Unk_239bf38() override;

    Unk_608660_Matrix field_60 = {};  // the view
    Unk_608660_Matrix field_a0 = {};  // the projection
    Unk_608660_Matrix field_e0 = {};  // the projection after the view
    Unk_608660_Matrix field_120[4] = {};
    f32 field_220[4];
    Unk_608660_Matrix field_230 = {};  // the view's inverse
    Unk_239a418_Ref<Unk_239bfa0> field_270;
    Unk_239a418_Ref<Unk_239a418> field_278;
    Unk_239bf38_Rect field_280;
    Unk_239bf38_Rect field_290[15];
    Unk_608660_Matrix field_380 = {};
};
PKMN_OFFSET_ASSERT(Unk_239bf38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239bf38, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239bf38, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239bf38, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_239bf38, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_239bf38, field_380, 0x380);
PKMN_SIZE_ASSERT(Unk_239bf38, 0x3c0);

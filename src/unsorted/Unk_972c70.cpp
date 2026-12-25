// Scope: common
// A rotation from three angles.
#include "gflib3/Unk_SinCos.h"

struct Unk_Rotation {
    float32x4_t v;
};

// 0x7100972c70
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z) {
    Unk_SinCosValue ofY = Unk_SinCos(y * 0.5f);
    Unk_SinCosValue ofX = Unk_SinCos(x * 0.5f);
    Unk_SinCosValue ofZ = Unk_SinCos(z * 0.5f);
    Unk_Rotation r = {{ofY.cos * ofX.sin * ofZ.cos + ofY.sin * ofX.cos * ofZ.sin,
                       ofY.sin * ofX.cos * ofZ.cos - ofY.cos * ofX.sin * ofZ.sin,
                       ofY.cos * ofX.cos * ofZ.sin - ofY.sin * ofX.sin * ofZ.cos,
                       ofY.cos * ofX.cos * ofZ.cos + ofY.sin * ofX.sin * ofZ.sin}};
    return r;
}

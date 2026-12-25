// Scope: common
// The controller of a riding cup (src/unsorted/Unk_23ef868.h).
#include "unsorted/Unk_23ef868.h"

#include "gflib3/Unk_SinCos.h"

// 0x7100db5a10
Unk_23ef868::Unk_23ef868()
    : field_180(Unk_RotationAbout(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, 3.14159274f)),
      field_190(
          Unk_RotationAbout(float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}, -17.0f * 3.14159274f / 180.0f)) {
    Unk_SetState(0);
}

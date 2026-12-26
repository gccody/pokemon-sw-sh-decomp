// Scope: common
// A chain of three joints of a model. Placeholder names: rename once the class is known.
#include "gflib3/Unk_5c1cc0.h"

// 0x71005c2670
Unk_5c2670::Unk_5c2670(Unk_2398808_Node* model,
                       s32 last,
                       Unk_2398808_Joint* first,
                       Unk_2398808_Joint* second,
                       Unk_2398808_Joint* third,
                       bool flag)
    : field_0(model),
      field_8(last),
      field_10(first),
      field_18(second),
      field_20(third),
      field_28(-1.0f),
      field_2c(-1.0f),
      field_30(0),
      field_38(0),
      field_40{0.0f, 1.0f, 0.0f, 0.0f} {}

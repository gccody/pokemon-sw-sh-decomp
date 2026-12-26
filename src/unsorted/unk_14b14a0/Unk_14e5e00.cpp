// Scope: common
//
// The constructor of the grid of panes (src/unsorted/unk_14b14a0/Unk_2444ca0.h; the rest is in
// Unk_14e62c0.cpp). Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_14b14a0/Unk_2444ca0.h"

u64 Unk_14e7360(void* gate, void* allocator);

// 0x71014e5e00
Unk_2444ca0::Unk_2444ca0()
    : field_3c0(0, 0),
      field_3c8(0),
      field_3d8(0),
      field_3e0(nullptr),
      field_400(30),
      field_404(50),
      field_448("Play_UI_common_select") {
    Unk_239a418_Allocator* allocator = field_8;
    field_3d0 = Unk_NewRef<Unk_243a1a0>(allocator, allocator);
    field_408 = Unk_2771620_MakeUnique<Unk_24455a8>(field_8);
    field_428 = Unk_2771620_MakeUnique<Unk_2444ca0_428>(field_8);
    field_428->field_8 = this;
    field_3b0 = 0;
    field_408->field_14 = 0;
    field_408->field_18 = 0;
    field_3cc = false;
    Unk_14e7360(field_428.get(), field_8);
}

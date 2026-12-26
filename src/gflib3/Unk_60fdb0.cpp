// Scope: common
#include "gflib3/Unk_60fdb0.h"

struct Unk_239b2b0_Self;
Unk_178e150_Shader* Unk_5fb340(Unk_239b2b0_Self* self, s32 index);

// 0x710060fdb0
Unk_60fdb0_Item::Unk_60fdb0_Item(void* callbacks, u32 variation, u32 stages)
    : field_0(*static_cast<const Unk_236d2e8*>(callbacks)),
      field_118(variation),
      field_11c(stages) {
    field_110 = Unk_5fb340(reinterpret_cast<Unk_239b2b0_Self*>(field_0.field_8.m_ptr), variation);
}

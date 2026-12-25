// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

namespace nn {
struct Result {
    u32 field_0;
};
namespace fs {
Result Commit(const char*);
}
}  // namespace nn

struct Unk_5e66b0_Self {
    nn::Result field_0;
    u8 _4[0x1c];
    const char* field_20;
    u8 _28[8];
    Unk_239a418_Ref<Unk_239a418> field_30;
};
PKMN_OFFSET_ASSERT(Unk_5e66b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e66b0_Self, field_30, 0x30);

// 0x71005e66b0
nn::Result Unk_5e66b0(Unk_5e66b0_Self* self) {
    const char* name = self->field_20;
    Unk_239a418_Ref<Unk_239a418> hold(self->field_30.m_ptr);
    self->field_0 = nn::fs::Commit(name);
    return self->field_0;
}

// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ea2b60_Vector2 {
    f32 field_0;
    f32 field_4;
};
struct Unk_ea2b60_Self {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ea2b60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea2b60_Self, field_4, 0x4);
struct Unk_ea2b60_Arg2 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ea2b60_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea2b60_Arg2, field_4, 0x4);

// 0x7100ea2b60
Unk_ea2b60_Vector2 Unk_ea2b60(void* a0, u64 a1, void* a2) {
    Unk_ea2b60_Self* self = static_cast<Unk_ea2b60_Self*>(a0);
    Unk_ea2b60_Arg2* p2_ = static_cast<Unk_ea2b60_Arg2*>(a2);
    f32 v0 = self->field_0 + p2_->field_0;
    f32 v1 = v0 < -1.0f ? -1.0f : 1.0f < v0 ? 1.0f : v0;
    f32 v2 = self->field_4 + p2_->field_4;
    return {v1, v2 < -1.0f ? -1.0f : 1.0f < v2 ? 1.0f : v2};
}

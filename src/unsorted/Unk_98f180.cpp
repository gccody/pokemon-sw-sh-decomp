// Scope: common
// The constructors of three classes on Unk_23c44f8. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_23c2d20.h"
#include "unsorted/Unk_23c2dd8.h"

// 0x710098f180
Unk_23c2d20::Unk_23c2d20(Unk_239a418_Ref<Unk_239a418_Handle> handle, u32 frames)
    : field_80(handle.Get()), field_88(frames), field_8c(0) {}

// 0x710098f350
Unk_23c2dd8::Unk_23c2dd8(Unk_239a418_Ref<Unk_239a418_Handle> handle, u32 frames)
    : field_80(handle.Get()), field_88(frames), field_8c(0) {}

// 0x7100993550
Unk_23c3fd0::Unk_23c3fd0(Unk_239a418_Ref<Unk_239a418_Handle> handle)
    : field_80(0), field_88(handle.Get()), field_90(0), field_94(3) {}

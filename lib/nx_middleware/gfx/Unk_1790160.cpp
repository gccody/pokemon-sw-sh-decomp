// Scope: common
// NintendoWare gfx: a state of viewports and scissors: the first of each in the state itself, the
// others in its memory, as arrays one behind the other. Placeholder names.
#include "nx_middleware/gfx/Unk_1790160.h"

#include <types.h>

#include "nx_middleware/gfx/Unk_17b8310.h"

static inline void Unk_1790160_SetRect(f32* rects, int index, const Unk_17b8a10_Viewport& viewport) {
    rects[index * 4 + 0] = viewport.field_0;
    rects[index * 4 + 1] = viewport.field_4;
    rects[index * 4 + 2] = viewport.field_8;
    rects[index * 4 + 3] = viewport.field_c;
}

static inline void Unk_1790160_SetDepth(f32* depths, int index, const Unk_17b8a10_Viewport& viewport) {
    depths[index * 2 + 0] = viewport.field_10;
    depths[index * 2 + 1] = viewport.field_14;
}

static inline void Unk_1790160_SetScissor(s32* scissors, int index, const Unk_17b8a10_Scissor& scissor) {
    scissors[index * 4 + 0] = scissor.field_0;
    scissors[index * 4 + 1] = scissor.field_4;
    scissors[index * 4 + 2] = scissor.field_8;
    scissors[index * 4 + 3] = scissor.field_c;
}

static inline void Unk_1790160_ClearScissor(s32* scissors, int index) {
    scissors[index * 4 + 0] = 0;
    scissors[index * 4 + 1] = 0;
    scissors[index * 4 + 2] = 0x7fffffff;
    scissors[index * 4 + 3] = 0x7fffffff;
}

// 0x7101790160
void Unk_1790160(Unk_17b8310_ViewportScissorState* self, const Unk_1791080_Device*,
                 const Unk_17b8a10_ViewportScissorInfo& info) {
    self->field_41 = info.field_0;
    self->field_8 = info.field_2;
    const Unk_17b8a10_Viewport* viewports = info.field_8;
    const Unk_17b8a10_Scissor* scissors = info.field_10;

    Unk_1790160_SetRect(self->field_10, 0, viewports[0]);
    self->field_20 = viewports[0].field_10;
    self->field_28 = viewports[0].field_14;
    if (info.field_0 & 1)
        Unk_1790160_SetScissor(self->field_30, 0, scissors[0]);
    else
        Unk_1790160_ClearScissor(self->field_30, 0);

    const u64 others = static_cast<u64>(info.field_2) - 1;
    f32* rects = static_cast<f32*>(self->field_0);
    f32* depths = rects + others * 4;
    s32* cuts = reinterpret_cast<s32*>(depths + others * 2);
    for (int i = 1; i < self->field_8; ++i) {
        Unk_1790160_SetRect(rects, i - 1, viewports[i]);
        Unk_1790160_SetDepth(depths, i - 1, viewports[i]);
    }
    for (int i = 1; i < self->field_8; ++i) {
        if (info.field_0 & 1)
            Unk_1790160_SetScissor(cuts, i - 1, scissors[i]);
        else
            Unk_1790160_ClearScissor(cuts, i - 1);
    }
    self->field_40 = true;
}

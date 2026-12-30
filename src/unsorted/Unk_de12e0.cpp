// Scope: common
// Find the smallest quadtree cell containing the two corners of a rectangle.
#include <types.h>

struct alignas(16) Unk_de12e0_Self {
    u8 _0[0x1b8];
    u32 field_1b8[6];  // Number of cells at each depth, starting at the root.
    u8 _1d0[0xa0];
    f32 field_270, field_274;
    u8 _278[8];
    f32 field_280, field_284;
    u8 _288[0xc];
    u32 field_294;
};
PKMN_SIZE_ASSERT(Unk_de12e0_Self, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_de12e0_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_de12e0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_de12e0_Self, field_274, 0x274);
PKMN_OFFSET_ASSERT(Unk_de12e0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_de12e0_Self, field_284, 0x284);
PKMN_OFFSET_ASSERT(Unk_de12e0_Self, field_294, 0x294);

namespace {
u32 SpreadBits(u32 v) {
    v = (v | (v << 8)) & 0x00ff00ff;
    v = (v | (v << 4)) & 0x0f0f0f0f;
    v = (v | (v << 2)) & 0x33333333;
    return (v | (v << 1)) & 0x55555555;
}

u32 Morton(const Unk_de12e0_Self* self, f32 x, f32 y) {
    u32 ix = static_cast<s32>((x - self->field_270) / self->field_280);
    u32 iy = static_cast<s32>((y - self->field_274) / self->field_284);
    return SpreadBits(ix) | (SpreadBits(iy) << 1);
}
}  // namespace

// 0x7100de12e0 (Shield 0x7100de1310)
u32 Unk_de12e0(void* object, void* outLevel, void* outCode, f32 x0, f32 y0, f32 x1, f32 y1) {
    auto* self = static_cast<Unk_de12e0_Self*>(object);
    u32 first = Morton(self, x0, y0);
    u32 last = Morton(self, x1, y1);
    // Drop quadrant pairs through the highest pair where the two corners differ.
    u32 diff = first ^ last;
    u32 level = 0;
    for (u32 i = 0; i < self->field_294; ++i) {
        if (diff & (3u << (i * 2)))
            level = i + 1;
    }
    u32 code = last >> (2 * level);
    if (outLevel)
        *static_cast<u32*>(outLevel) = level;
    if (outCode)
        *static_cast<u32*>(outCode) = code;
    // All shallower levels precede this one in the linear cell array.
    return (self->field_1b8[self->field_294 - level] - 1) / 3 + code;
}

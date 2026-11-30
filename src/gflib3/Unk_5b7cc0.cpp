// Scope: common
// gflib3's motion object (src/gflib3/Unk_5b6340.h): its speed, its own
// multiplied by its active children's. In a TU of its own: the move's
// (src/gflib3/Unk_5b79e0.cpp) calls it, and clang would inline it there.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5b6340.h"

// 0x71005b7cc0
f32 Unk_5b7cc0(const Unk_5b57a0* motion) {
    if (motion->field_110 != nullptr)
        return motion->field_128 * Unk_5b7cc0(motion->field_110);
    return motion->field_128;
}

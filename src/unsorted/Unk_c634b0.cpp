// Scope: common
// What an object's slot 34 makes of itself: its field_1a0 (its name), its position, its scale and
// its rotation. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23dc940.h"

// 0x7100c634b0
Unk_239a418_Ref<Unk_2433620> Unk_23dc940::vf34(Unk_239a418_Allocator* allocator) {
    return Unk_NewRef<Unk_2433620>(allocator, u64(field_1a0), field_b0,
                                   *reinterpret_cast<const Unk_23c1a68_Vec*>(&field_d0), field_a0);
}

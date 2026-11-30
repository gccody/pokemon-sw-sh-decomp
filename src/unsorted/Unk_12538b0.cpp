// Scope: common
//
// Unk_2426e88 (src/unsorted/Unk_12538b0.h): its destructor is its key
// function, so its vtables and thunks are emitted here. Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_12538b0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1253b10.h"

// 0x71012538b0
u32 Unk_2426e88::vf7(Unk_23f4e40_Context* /*context*/) {
    return 1;
}

// 0x71012538c0
void Unk_2426e88::vf8(Unk_23f4e40_Context* /*context*/) {
    field_68 = 0;
}

// 0x7101253c20: runs the target's callable, if it has one.
void Unk_2426e88::vf10(Unk_23f4e40_Context* /*context*/) {
    Unk_2426e88_Target* target = field_90;
    if (target->field_80.field_0 != nullptr)
        target->field_80.field_0(target->field_a0);
}

// 0x7101253c40 (D2, its D1), 0x7101253ca0 (D0), thunks for +0x48
// (0x7101253d10 D1, 0x7101253d70 D0) and +0x50 (0x7101253df0 D1,
// 0x7101253e50 D0)
Unk_2426e88::~Unk_2426e88() {}

// 0x7101253d00
// 0x7101253dd0
// 0x7101253de0
const Unk_239a418_Type* Unk_2426e88::vf_type() {
    return Unk_GetType();
}

// The step Unk_1253b10 makes (vtable 0x71024ae620's, 0x720 bytes, made by
// 0x71012540c0).
class Unk_1253b10_Step : public Unk_672c10_Step {};

// 0x71012540c0, not written here: declared as a specialization so that it
// isn't instantiated here (the original calls it).
template <>
Unk_1253b10_Step* Unk_New::Create<Unk_1253b10_Step, Unk_239a418_Allocator*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg);

// 0x7101253b10: makes a step on the allocator and adds it to the manager
// (as Unk_8e1ef0, src/unsorted/Unk_8e1ef0.h).
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10(Unk_1253b10_Manager* self,
                                                Unk_239a418_Allocator* allocator,
                                                Unk_239a418_Allocator*& arg) {
    Unk_1253b10_Step* step = Unk_New().Create<Unk_1253b10_Step>(allocator, arg);
    return Unk_1253b10_Add(self, Unk_239a418_Ref<Unk_672c10_Step>(step));
}

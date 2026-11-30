// Scope: common
//
// A step of game/unk_133d350 made and added to its manager, as Unk_8e1ef0<T>
// (src/unsorted/Unk_8e1ef0.h) but handed on through 0x7100e9da70 in place of
// 0x7100e9db40. Its Unk_New::Create (0x71013ed070) is a file of its own.
// 0x71013ecf40, between the two, is the copy of Unk_23ed920's type getter
// that 0x71013eb1c0, 0x71013eb460 and 0x71013eb7a0 call (another file's: it
// comes out with them). Placeholder names: rename them once the classes are
// known.
#include <utility>

#include <types.h>

#include "field/content/Unk_13ece20_Step.h"
#include "unsorted/Unk_8e1ef0.h"

// 0x71013ed070 (src/field/content/Unk_13ed070.cpp): declared as a
// specialization so that it isn't instantiated here (the original calls it).
template <>
Unk_23ed6b0* Unk_New::Create<Unk_23ed6b0>(Unk_239a418_Allocator* allocator);

// 0x7100e9da70: as Unk_e9db40, the step handed to the manager.
void Unk_e9da70(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);

// Adds a step to the manager and hands back its handle (as Unk_8e1ef0_Add).
static Unk_239a418_Ref<Unk_239a418_Handle> Add(Unk_8e1ef0_Manager* self,
                                               Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_c38350_Pair pair(step.m_ptr->field_70, step.m_ptr->field_78);
    Unk_c38350(self, pair);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(step.m_ptr->m_handle);
    Unk_e9da70(self, std::move(step));
    // Moved, as Unk_8e1ef0_Add's.
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpessimizing-move"
    return std::move(handle);
#pragma clang diagnostic pop
}

// 0x71013ece20
Unk_239a418_Ref<Unk_239a418_Handle> Unk_13ece20(Unk_8e1ef0_Manager* self) {
    Unk_23ed6b0* step = Unk_New().Create<Unk_23ed6b0>(Unk_24ba560->field_68);
    return Add(self, Unk_239a418_Ref<Unk_23f4e40>(step));
}

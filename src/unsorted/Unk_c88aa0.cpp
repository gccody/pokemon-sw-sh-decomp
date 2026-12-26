// Scope: common
// The constructor of the field's cameras (src/unsorted/Unk_23de150.h).
// Placeholder names.
#include "unsorted/Unk_23de150.h"

// 0x7100c88c70: makes the view, of a kind, and gives it to the object.
void* Unk_c88c70(void* self, void* allocator, void* kind);

// 0x7100c88aa0
Unk_23de150::Unk_23de150(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table,
                         Unk_239bfa0_Kind kind)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)) {
    Unk_239a418_Ref2<Unk_ce7e10_View>(
        static_cast<Unk_ce7e10_View*>(Unk_c88c70(this, allocator, &kind)))
        .Swap(field_390);
    Unk_ce7e10_View* view = field_390.m_ptr;
    view->field_138_0 = 0;
    view->field_138_4 = 1;
    view->Unk_Update();
    field_398.Reset();
    // Every component on its own, not the vectors as a whole.
    f32* values = reinterpret_cast<f32*>(&field_3a0);
    for (int i = 0; i < 13; ++i)
        values[i] = 0.0f;
    field_390.m_ptr->field_a0->field_cc = 170000.0f;
    vf48(true);
    field_1e3 = 1;
}

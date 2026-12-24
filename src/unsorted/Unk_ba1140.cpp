// Scope: common
//
// An object made and added to its manager (src/unsorted/Unk_1253b10.h).
// Placeholder names: rename them once the classes are known.
#include "unsorted/Unk_1253b10.h"

// The object (vtable 0x71023d2d98): only its name matters here.
class Unk_23d2d88 : public Unk_672c10_Step {};

// 0x7100ba1ec0, not written here: declared as a specialization so
// that it isn't instantiated here (the original calls it).
template <>
Unk_23d2d88* Unk_New::Create<Unk_23d2d88, Unk_239a418_Allocator*&, Unk_239a418_Ref<Unk_239a418>>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg,
    Unk_239a418_Ref<Unk_239a418>&& arg1);

// 0x7100ba1140
template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_1253b10_Make<Unk_23d2d88, Unk_239a418_Allocator*&, Unk_239a418_Ref<Unk_239a418>>(
    Unk_1253b10_Manager* self,
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg,
    Unk_239a418_Ref<Unk_239a418>&& arg1);

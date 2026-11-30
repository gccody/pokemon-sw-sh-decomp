// Scope: common
//
// An object made and added to its manager (src/unsorted/Unk_1253b10.h).
// Written by tools/makergen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_1253b10.h"

// The object (vtable 0x71023dbfe0): only its name matters here.
class Unk_23dbfd0 : public Unk_672c10_Step {};

// 0x710104cc90, not written here: declared as a specialization so
// that it isn't instantiated here (the original calls it).
template <>
Unk_23dbfd0* Unk_New::Create<Unk_23dbfd0>(Unk_239a418_Allocator* allocator);

// 0x710104cb80
template Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make<Unk_23dbfd0>(
    Unk_1253b10_Manager* self,
    Unk_239a418_Allocator* allocator);

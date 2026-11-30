// Scope: common
//
// An object made and added to its manager (src/unsorted/Unk_1253b10.h).
// Written by tools/makergen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_1253b10.h"

// The object (vtable 0x7102403188): only its name matters here.
class Unk_2403178 : public Unk_672c10_Step {};

// 0x7100fc54a0, not written here: declared as a specialization so
// that it isn't instantiated here (the original calls it).
template <>
Unk_2403178* Unk_New::Create<Unk_2403178, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* allocator,
                                                                   Unk_239a418_Allocator*& arg);

// 0x7100fc3f30
template Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make<Unk_2403178, Unk_239a418_Allocator*&>(
    Unk_1253b10_Manager* self,
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg);

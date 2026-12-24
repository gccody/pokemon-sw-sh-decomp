// Scope: common
//
// An object made and added to its manager (src/unsorted/Unk_1253b10.h).
// Placeholder names: rename them once the classes are known.
#include "unsorted/Unk_1253b10.h"

// The object (vtable 0x71023fb298): only its name matters here.
class Unk_23fb288 : public Unk_672c10_Step {};

// 0x71007be520, not written here: declared as a specialization so
// that it isn't instantiated here (the original calls it).
template <>
Unk_23fb288* Unk_New::Create<Unk_23fb288, Unk_239a418_Allocator*&, void*&, void*&, void*&>(
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg,
    void*& arg1,
    void*& arg2,
    void*& arg3);

// 0x71007be410
template Unk_239a418_Ref<Unk_239a418_Handle>
Unk_1253b10_Make<Unk_23fb288, Unk_239a418_Allocator*&, void*&, void*&, void*&>(
    Unk_1253b10_Manager* self,
    Unk_239a418_Allocator* allocator,
    Unk_239a418_Allocator*& arg,
    void*& arg1,
    void*& arg2,
    void*& arg3);

// Scope: common
//
// A step made and added to its manager (src/unsorted/Unk_8e1ef0.h).
// Written by tools/spawngen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_8e1ef0.h"

// The step (vtable 0x710243c9d8): only its name matters here.
class Unk_243c9c8 : public Unk_23f4e40 {};

// 0x7101454a30, not written here: declared as a specialization so
// that it isn't instantiated here (the original calls it).
template <>
Unk_243c9c8* Unk_New::Create<Unk_243c9c8>(Unk_239a418_Allocator* allocator);

// 0x7101454080
template Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<Unk_243c9c8>(Unk_8e1ef0_Manager* self);

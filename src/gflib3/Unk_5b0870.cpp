// Scope: common
//
// The constructor of gflib3's Unk_2398ab8 (src/gflib3/Unk_5b2810.h).
#include "gflib3/Unk_5b2810.h"
#include "gflib3/Unk_New.h"

// What makes the objects' handles: its allocator, at +0x8.
struct Unk_27736e0_Object {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27736e0_Object, field_8, 0x8);

extern Unk_27736e0_Object* Unk_27736e0;

// Unk_239a418's constructor (0x71005e2350, src/gflib3/Unk_5e2700.cpp) with this
// class's vtables.
// 0x71005b0870
Unk_2398ab8::Unk_2398ab8() {
    m_handle = Unk_239a418_Ref<Unk_239a418_Handle>(Unk_New().Create<Unk_239a418_Handle>(
        Unk_27736e0->field_8, static_cast<Unk_239a498&>(*this)));
}

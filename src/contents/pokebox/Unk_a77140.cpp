// Scope: common
//
// The box app's first TU (common/box.dat; it sets up the app's states and
// views): the functions decompiled so far.
#include "contents/pokebox/Unk_box.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/unk_14b14a0/Unk_2442e48.h"

// 0x7100a77470
bool Unk_23c63c8::Unk_a77470(u32 flag) const {
    if (flag <= 8)
        return field_70->field_188[flag];
    return false;
}

// 0x7100a774a0
void Unk_23c63c8::Unk_a774a0(u32 flag) {
    if (flag > 8)
        return;
    field_70->field_188[flag] = false;
}

// The class on Unk_2442e48 and gflib3's other reference-counted object that
// the app makes (vtable 0x71023c6628; the others are in
// src/unsorted/unk_14b14a0/Unk_14b9710.cpp). Its constructor and destructor
// are inline: its vtable, D2, D0 and thunks are emitted with what makes it.
class Unk_23c6628 : public Unk_2442e48, public Unk_239a4c0 {
public:
    explicit Unk_23c6628(Unk_239a418_Allocator* allocator) : Unk_2442e48(allocator) {}

    // What Unk_New records the allocation in: the root's fields, not
    // Unk_2442e48's of the same names.
    using Unk_236d378::field_10;
    using Unk_236d378::field_8;
};
static_assert(sizeof(Unk_23c6628) == 0x3c0, "Unk_23c6628");

// 0x7100a7a830
template Unk_23c6628* Unk_New::Create<Unk_23c6628>(Unk_239a418_Allocator*, Unk_239a418_Allocator*&);

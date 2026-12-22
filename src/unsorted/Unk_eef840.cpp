// Scope: common
//
// A class on Unk_23f4318 (vtable 0x71023f8c30) with a 32-bit field it
// zeroes: its constructor, vf_type and the destructors it gets (its own D2
// is Unk_23f4318's), and the flag setter of the set in
// src/unsorted/Unk_eef950.h. vf_type is its key function: its vtables and
// thunks are emitted here. Placeholder names: rename once the class is known.
#include "unsorted/Unk_eef840.h"

#include "unsorted/Unk_eef950.h"

// 0x7100eef840
Unk_23f8c20::Unk_23f8c20(void* a1) : Unk_23f4318(a1), field_60(0) {}

// 0x7100eef890, thunks 0x7100eef8c0 (+0x48) and 0x7100eef8d0 (+0x50). Its
// implicit destructor's D0 is 0x7100eef880, its thunks 0x7100eef8a0/0x7100eef8b0
// (+0x48) and 0x7100eef8e0/0x7100eef8f0 (+0x50).
const Unk_239a418_Type* Unk_23f8c20::vf_type() {
    return Unk_GetType();
}

// 0x7100eef900
// Allows a value or not (as Unk_eef950 tests it).
void Unk_eef900(Unk_eef950_Set* self, s32 value, bool on) {
    self->field_8.set(static_cast<u8>(value), on);
}

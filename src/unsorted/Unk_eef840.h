#pragma once
// A class on Unk_23f4318 (vtable 0x71023f8c30) with a 32-bit field it
// zeroes. Its constructor, vf_type and destructors are in
// src/unsorted/Unk_eef840.cpp. Placeholder names: rename once the class is
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// Its base (vtable 0x71024a8668's group), as in src/unsorted/Unk_23f43c8.h,
// with its constructor.
class Unk_23f4318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_23f4318(void*);  // 0x7100e7c210
    ~Unk_23f4318() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};
static_assert(sizeof(Unk_23f4318) == 0x60, "Unk_23f4318");

// claims Unk_23f8c20
class Unk_23f8c20 : public Unk_23f4318 {
public:
    // Its type, whose parent is Unk_23f4318's. Too big to be inlined: vf_type
    // and its thunks tail-call it (0x7100eee3a0, emitted first by the TU of
    // 0x7100eee960).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4318::Unk_GetType());
        return &type;
    }

    Unk_23f8c20(void* a1);
    const Unk_239a418_Type* vf_type() override;

    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23f8c20, field_60, 0x60);

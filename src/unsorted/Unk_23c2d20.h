#pragma once
// A class on Unk_23c44f8 (src/unsorted/Unk_23c44f8.h), vtable 0x71023c2d20: a reference to an
// object's handle and two counts. Its destructor and thunks are in
// src/unsorted/virtual/Unk_987ec0.cpp. Placeholder names: rename once the class is known.
#include "unsorted/Unk_23c44f8.h"

class Unk_23c2d20 : public Unk_23c44f8 {
public:
    // 0x710098f180. The handle is taken by value: its callers move it into a second temporary.
    Unk_23c2d20(Unk_239a418_Ref<Unk_239a418_Handle> handle, u32 frames);
    ~Unk_23c2d20() override;
    void vf7(s32 arg) override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
    u32 field_88;
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c2d20, field_8c, 0x8c);
PKMN_SIZE_ASSERT(Unk_23c2d20, 0x90);

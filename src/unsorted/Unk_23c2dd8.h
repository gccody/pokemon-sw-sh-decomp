#pragma once
// Two classes on Unk_23c44f8 (src/unsorted/Unk_23c44f8.h) that keep a reference to an object's
// handle: vtables 0x71023c2de0 and 0x71023c3fd8. Their destructors and thunks are in
// src/unsorted/virtual/Unk_987ec0.cpp. Placeholder names: rename once the classes are known.
#include "unsorted/Unk_23c44f8.h"

class Unk_23c2dd8 : public Unk_23c44f8 {
public:
    // 0x710098f350. The handle is taken by value: its callers move it into a second temporary.
    Unk_23c2dd8(Unk_239a418_Ref<Unk_239a418_Handle> handle, u32 frames);
    ~Unk_23c2dd8() override;
    void vf7(s32 arg) override;

    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
    u32 field_88;
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_23c2dd8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c2dd8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c2dd8, field_8c, 0x8c);
PKMN_SIZE_ASSERT(Unk_23c2dd8, 0x90);

class Unk_23c3fd0 : public Unk_23c44f8 {
public:
    // 0x7100993550
    explicit Unk_23c3fd0(Unk_239a418_Ref<Unk_239a418_Handle> handle);
    ~Unk_23c3fd0() override;
    void vf7(s32 arg) override;

    u32 field_80;
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_23c3fd0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c3fd0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c3fd0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c3fd0, field_94, 0x94);
PKMN_SIZE_ASSERT(Unk_23c3fd0, 0x98);

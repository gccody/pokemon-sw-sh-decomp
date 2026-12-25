#pragma once
// The array of an object's parts, with room for two, whose resizing is out of line at
// 0x71003e6ea0. Placeholder names.
#include "Unk_HybridArray.h"

struct Unk_3e6ea0_Slot {
    void* field_0;

    Unk_3e6ea0_Slot() : field_0(nullptr) {}
};

struct Unk_3e6ea0_Array : Unk_AllocArray<Unk_3e6ea0_Slot, Unk_HybridAlloc<Unk_3e6ea0_Slot, 2>> {
    bool Unk_Resize(u32 size);
};

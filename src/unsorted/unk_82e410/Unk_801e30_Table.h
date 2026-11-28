#pragma once
// Scope: common
// The owner of the table of src/unsorted/unk_82e410/Unk_801e30.h, seen with
// its vtable: Unk_8022b0_Table is the same object, its slots' entries the
// unique_ptrs' pointers. Placeholder names (vtables.py's): rename once the
// classes are known.
#include <memory>

#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_82e410/Unk_801e30.h"

// An entry (Unk_8022b0_Entry): its destructors are defined in
// src/unsorted/virtual/Unk_801750.cpp, 0x7100802310 constructs it.
class Unk_23ac9d8 {
public:
    explicit Unk_23ac9d8(u32 kind);
    virtual ~Unk_23ac9d8();

    Unk_8022b0_Entry::Data field_8;
};
PKMN_OFFSET_ASSERT(Unk_23ac9d8, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_23ac9d8, sizeof(Unk_8022b0_Entry));

class Unk_23ac9b8 {
public:
    explicit Unk_23ac9b8(Unk_239a418_Allocator* allocator);
    virtual ~Unk_23ac9b8();

    std::unique_ptr<Unk_23ac9d8, Unk_23f4660_Deleter> field_8[2][0x16];
};
PKMN_OFFSET_ASSERT(Unk_23ac9b8, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_23ac9b8, 0x588);

void Unk_801980(Unk_23ac9b8* self, Unk_239a418_Allocator* allocator);
void Unk_801ce0(Unk_23ac9b8* self, const Unk_23ac9b8* other);

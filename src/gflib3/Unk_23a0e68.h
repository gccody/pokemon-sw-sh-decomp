#pragma once
// A text of at most field_78 - 1 characters, in an array of its own, that objects share.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_76e0f0_Array.h"

// vtable 0x71023a0e68
// claims Unk_23a0e68
class Unk_23a0e68 : public Unk_239a4c0 {
public:
    explicit Unk_23a0e68(u32 capacity);
    explicit Unk_23a0e68(const u16* text);
    ~Unk_23a0e68() override;

    std::unique_ptr<u16[], Unk_23c9470_ArrayDeleter> field_58;
    u16 field_78;  // its room
    u16 field_7a;  // its length
    bool field_7c;
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_78, 0x78);

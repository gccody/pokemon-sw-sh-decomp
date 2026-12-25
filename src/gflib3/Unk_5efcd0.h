#pragma once
// Objects kept by weak references (their handles), sorted by a number of theirs and drawn: what
// src/gflib3/Unk_5efcd0.cpp and src/gflib3/Unk_604830.cpp share. Placeholder names: rename once
// the classes are known.
#include <algorithm>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23ed440.h"
#include "unsorted/Unk_2771620.h"

struct Unk_1787d90_CommandBuffer;
void Unk_17892f0(Unk_1787d90_CommandBuffer*, const Unk_1787d90_CommandBuffer*);

extern s32 Unk_2777120;  // the frame's index

struct Unk_5efcd0_Commands {
    Unk_1787d90_CommandBuffer* Unk_Get() {
        return reinterpret_cast<Unk_1787d90_CommandBuffer*>(this);
    }

    u8 _0[0x168];
    u32 field_168;
    u32 field_16c;
};
PKMN_SIZE_ASSERT(Unk_5efcd0_Commands, 0x170);

// Command buffers, one for each frame in flight.
struct Unk_5efcd0_CommandList {
    Unk_5efcd0_Commands* Unk_Current() {
        s32 frame = Unk_2777120;
        return &field_58[frame];
    }

    u8 _0[0x58];
    Unk_5efcd0_Commands* field_58;
    u8 _60[0xa8];
    bool field_108;
    bool field_109;
};
PKMN_OFFSET_ASSERT(Unk_5efcd0_CommandList, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5efcd0_CommandList, field_108, 0x108);

using Unk_5efcd0_Weak = Unk_239a418_Ref<Unk_239a418_Handle>;
using Unk_5efcd0_Weaks = std::vector<Unk_5efcd0_Weak, Unk_2771620_Allocator<Unk_5efcd0_Weak>>;

// Whether a reference's object is gone.
struct Unk_5efcd0_IsExpired {
    bool operator()(const Unk_5efcd0_Weak& weak) const {
        return weak.m_ptr == nullptr || weak.m_ptr->field_54 == 0;
    }
};

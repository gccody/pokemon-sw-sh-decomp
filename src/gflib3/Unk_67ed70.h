#pragma once
// A player of a file's names over time (vtable 0x71023a1018): the player's
// state, and the node that steps it each frame. Placeholder names: rename once
// the classes are known.
#include <memory>
#include <vector>

#include <types.h>

#include "gflib3/Unk_2399928.h"
#include "gflib3/Unk_239d4d8.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5faec0.h"

// What it steps (0x710067eff0, 0x710067f970, 0x71006801e0).
void Unk_67eff0(void* self);
void Unk_67f970(void* self);
struct Unk_67eff0_Tracks {
    Unk_67eff0_Tracks() { Unk_67eff0(this); }
    ~Unk_67eff0_Tracks() { Unk_67f970(this); }

    alignas(8) u8 _0[0xa0];
};
PKMN_SIZE_ASSERT(Unk_67eff0_Tracks, 0xa0);

// Two callables and a reference (vtable 0x71024340b8).
class Unk_24340b8 : public Unk_236d3d8 {};

class alignas(16) Unk_23a1008 : public Unk_239a418 {
public:
    Unk_23a1008();
    ~Unk_23a1008() override;
    const Unk_239a418_Type* vf_type() override;

    void Unk_Step(Unk_2399590_Arg* arg);

    Unk_239a418_Ref<Unk_2399928> field_60;  // the node
    s32 field_68 = 1;                       // how many frames a second, as an index
    u32 field_6c = 0;                       // the last frame
    std::vector<Unk_62b1d0_Item, Unk_2771620_Allocator<Unk_62b1d0_Item>> field_70;
    f32 field_a0 = 0.0f;  // the frame
    f32 field_a4 = 0.0f;
    u32 field_a8 = 0;  // the state: 1 plays, 2 waits, 4 is done
    u64 field_b0 = 0;
    Unk_24340b8 field_c0;
    Unk_67eff0_Tracks field_1d0;
    std::unique_ptr<void, Unk_5faec0_Deleter> field_270;
};
PKMN_OFFSET_ASSERT(Unk_23a1008, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a1008, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a1008, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a1008, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a1008, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a1008, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23a1008, field_270, 0x270);
PKMN_SIZE_ASSERT(Unk_23a1008, 0x290);

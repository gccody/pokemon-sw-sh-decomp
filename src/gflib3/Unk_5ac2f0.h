#pragma once
// A node of a gflib3 tree (0x71005abfd0..0x71005ac3e0): a polymorphic object
// with its parent at +0x8, its children (on gflib3's container allocator) at
// +0x10 and a weight at +0x40 (0x71005ac2f0/0x71005ac300 set and get it).
// The visitors call a slot on a node, then visit its children. The class is
// abstract: its vtable (0x7102398cb8) has __cxa_pure_virtual in slots 2-9,
// and its D0 (0x71005b9e90) is a trap. A node is made weighing 1.0
// (0x71005b9980). Placeholder names, after the element type of the
// children's vector (src/gflib3/families/Unk_5ac520.cpp): rename once the
// class is known.
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

struct Unk_5ac520 {
    virtual ~Unk_5ac520();
    virtual void vf2(f32 arg0, u64 arg1, u64 arg2, u64 arg3, f32 arg4, f32 arg5) = 0;
    virtual void vf3(u64 arg) = 0;
    virtual void vf4(f32 arg) = 0;
    virtual void vf5(f32 arg) = 0;
    virtual void vf6() = 0;
    virtual void* vf7() = 0;
    virtual void vf8(f32 arg0, f32 arg1) = 0;
    virtual void vf9(f32 weight, void* arg) = 0;

    Unk_5ac520* field_8 = nullptr;
    std::vector<Unk_5ac520*, Unk_2771620_Allocator<Unk_5ac520*>> field_10;
    f32 field_40 = 1.0f;
};
PKMN_OFFSET_ASSERT(Unk_5ac520, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5ac520, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5ac520, field_40, 0x40);

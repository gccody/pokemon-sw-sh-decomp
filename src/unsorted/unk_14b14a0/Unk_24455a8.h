#pragma once
// An object the UI tree nodes own (vtable 0x71024455a8): a callback and an
// array, each owned and freed through an allocator. Placeholder names: rename
// once the class is known.
#include <memory>

#include "unsorted/Unk_131fb20_Array.h"
#include "unsorted/Unk_14f5fb0.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

struct Unk_24455a8_Callback {
    u64 field_0;
    u64 field_8;
    std::function<void()> field_10;
};
static_assert(sizeof(Unk_24455a8_Callback) == 0x40, "Unk_24455a8_Callback");

struct Unk_24455a8_Element {
    u64 field_0;
    u64 field_8;
};

// Its destructor is implicit; its vtable is another TU's (its D0
// is 0x71014f4d30), and the copy of its D2 that the nodes call is
// 0x71014e5880. Final: the deleter calls it directly.
class Unk_24455a8 final {
public:
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual ~Unk_24455a8() = default;

    // The cell at a place, and a cell's place.
    s32 Index(const Unk_14f5fb0_Pair& place) const {
        if (field_1c != 0)
            return place.field_0 * field_10 + place.field_4;
        return place.field_0 + place.field_4 * field_c;
    }
    // The same, line by line.
    s32 Index(s32 x, s32 y) const {
        return (field_1c == 0 ? y : x) * (field_1c == 0 ? field_c : field_10) +
               (field_1c == 0 ? x : y);
    }
    Unk_14f5fb0_Pair Place(s32 index) const {
        if (field_1c != 0)
            return Unk_14f5fb0_Pair(index / field_10, index % field_10);
        return Unk_14f5fb0_Pair(index % field_c, index / field_c);
    }

    s32 field_8 = 0;   // the cell that's chosen
    s32 field_c = 0;   // columns
    s32 field_10 = 0;  // rows
    u32 field_14 = 0;
    u32 field_18 = 0;
    u32 field_1c = 0;  // whether it's filled by columns
    std::unique_ptr<Unk_24455a8_Callback, Unk_23f4660_Deleter> field_20;
    std::unique_ptr<Unk_131fb20_Array<Unk_24455a8_Element>, Unk_23f4660_Deleter> field_40;
};
static_assert(sizeof(Unk_24455a8) == 0x60, "Unk_24455a8");

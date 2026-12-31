#pragma once
// Eight slots, each with a buffer and a holder (Unk_236d3d8), that fonts are loaded into
// (0x7100e7e400). Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_59c7d0.h"

// Vtables 0x7102399f88 and 0x7102399f68 (Unk_236d3d8's shape).
class Unk_2399f88 {
public:
    virtual void vf0();
    virtual void vf1();

    ~Unk_2399f88() { Unk_Cancel(); }

    // Lets go of the file without waiting for it.
    void Unk_Cancel() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        field_8.Reset();
    }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_59c7d0_Callable<0x60> field_10;
    Unk_59c7d0_Callable<0x60> field_90;
};
PKMN_SIZE_ASSERT(Unk_2399f88, 0x110);

class Unk_2399f68 : public Unk_2399f88 {};

struct Unk_9128b0_Slot {
    alignas(16) u8 field_0[0x80];
    Unk_2399f68 field_80;
};
PKMN_SIZE_ASSERT(Unk_9128b0_Slot, 0x190);

class Unk_23f44d8;
// 0x7100e7e5e0: empties the slots, if everything in them is loaded.
bool Unk_e7e5e0(Unk_23f44d8* self);

// vtable 0x71023f44d8.
class Unk_23f44d8 final {
public:
    explicit Unk_23f44d8(Unk_239a418_Allocator* allocator = nullptr) : field_8(allocator) {}
    ~Unk_23f44d8() { Unk_e7e5e0(this); }

    virtual void vf0();

    Unk_239a418_Allocator* field_8;
    Unk_9128b0_Slot field_10[8];
    u32 field_c90 = 0;
};
PKMN_SIZE_ASSERT(Unk_23f44d8, 0xca0);

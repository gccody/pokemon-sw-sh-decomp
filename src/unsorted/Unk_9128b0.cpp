// Scope: common
//
// Makes a view with eight slots, each with a buffer and a holder (Unk_236d3d8), and a list
// of sixteen pairs of references.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_23f4660.h"

class Unk_790260_Owner;  // src/gflib3/Unk_790260.h

// vtable 0x7102399f68.
class Unk_2399f68 : public Unk_236d3d8 {};

struct Unk_9128b0_Slot {
    alignas(16) u8 field_0[0x80];
    Unk_2399f68 field_80;
};
PKMN_SIZE_ASSERT(Unk_9128b0_Slot, 0x190);

// vtable 0x71023f44d8.
class Unk_23f44d8 {
public:
    virtual void vf0();

    void* field_8 = nullptr;
    Unk_9128b0_Slot field_10[8];
    u32 field_c90 = 0;
};
PKMN_SIZE_ASSERT(Unk_23f44d8, 0xca0);

struct Unk_9128b0_Entry {
    void* field_0 = nullptr;
    void* field_8 = nullptr;
    u32 field_10 = 10;
};
PKMN_SIZE_ASSERT(Unk_9128b0_Entry, 0x18);

// vtable 0x71023a7fc0.
class Unk_23a7fc0 {
public:
    virtual void vf0();

    void* field_8 = nullptr;
    Unk_9128b0_Entry field_10[16];
};
PKMN_SIZE_ASSERT(Unk_23a7fc0, 0x190);

// vtable 0x71023f6c80.
class Unk_23f6c80 : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;
    ~Unk_23f6c80() override;

    Unk_23f44d8 field_5d0;
    Unk_23a7fc0 field_1270;
    u32 field_1400 = 0;
    u64 field_1408[6] = {};
    s32 field_1438 = -1;
    s32 field_143c = -1;
    s32 field_1440 = -1;
    void* field_1448 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_23f6c80, 0x1450);

// 0x71009128b0
template Unk_23f6c80* Unk_New::Create<Unk_23f6c80>(Unk_239a418_Allocator*,
                                                   Unk_790260_Owner*&&,
                                                   const char*&,
                                                   u64&&);

// Scope: common
//
// A picture's constructor: two images that take turns, each with what loads it, and the name of
// the one that's asked for. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_d0c0.h"

// What an image is asked for with: its number, or none.
class Unk_24430f0 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual void vf1();

    u64 field_8 = ~0ull;
    u32 field_10 = 0;
};

struct Unk_14ba590_Image {
    u64 field_0 = 0;
    u64 field_8 = 0;
    Unk_236d308 field_10;
    u32 field_120 = 0;
    u64 field_128 = 0;  // an object, its allocator, its size and its alignment
    u64 field_130 = 0;
    u64 field_138 = 0;
    u64 field_140 = 0;
    Unk_24430f0 field_148;
};
PKMN_SIZE_ASSERT(Unk_14ba590_Image, 0x160);

// What's asked for: an object and a name.
struct Unk_2443000_Request {
    u64 field_0 = 0;
    Unk_5cfaf0_Name field_8;
    u32 field_28 = 0;
};

class Unk_2443000 {
public:
    Unk_2443000();
    virtual ~Unk_2443000();
    virtual void vf2();
    virtual void vf3();

    u32 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u32 field_20 = 0;
    alignas(16) Unk_14ba590_Image field_30[2];
    bool field_2f0 = false;
    bool field_2f1 = true;
    Unk_2443000_Request field_2f8;
    u32 field_328 = 0;
    bool field_32c = false;
    u64 field_330 = 0;
    u32 field_338 = 2;
    Unk_add740_Callable field_340{nullptr};
    bool field_3c0 = false;
    bool field_3c1 = false;
};
PKMN_SIZE_ASSERT(Unk_2443000, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2443000, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_2443000, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_2443000, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_2443000, field_3c1, 0x3c1);

// 0x71014ba3b0
// NON_MATCHING: the number of no image and the vtable beside it are in each other's registers.
Unk_2443000::Unk_2443000() {}

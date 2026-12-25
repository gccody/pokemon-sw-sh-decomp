// Scope: common
//
// The holders a class of this area keeps on the heap, and how they are
// destroyed.
#include <types.h>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_611bd0.h"

void Unk_b7a790(void*);

// The last four holders: their destructor is a function of its own.
struct Unk_b7a5b0_Rest {
    ~Unk_b7a5b0_Rest() { Unk_b7a790(this); }

    alignas(16) u8 field_0[0x440];
};

// Seven holders: what a class of this area keeps on the heap.
class Unk_b7a5b0 {
public:
    ~Unk_b7a5b0();

    Unk_236d3d8 field_0;
    Unk_23c1460 field_110;
    Unk_236d3d8 field_220;
    Unk_b7a5b0_Rest field_330;
};
PKMN_SIZE_ASSERT(Unk_b7a5b0, 0x770);

// 0x7100b7a5b0
Unk_b7a5b0::~Unk_b7a5b0() {}

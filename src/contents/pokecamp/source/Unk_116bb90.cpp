// Scope: common
// The constructor of a member of the camp's object (vtable 0x710241c000; its destructor is in
// src/unsorted/lifted/Unk_116bc20.cpp).
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

struct Unk_241bff0_Quad {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};

class Unk_241bff0 {
public:
    Unk_241bff0();
    virtual ~Unk_241bff0();

    // Nothing measured yet.
    void Clear() { field_18 = Unk_241bff0_Quad(); }

    u32 field_8;
    bool field_c;
    bool field_d;
    bool field_e;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_241bff0_Quad field_18 = {};
    bool field_38;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_40;
};
PKMN_OFFSET_ASSERT(Unk_241bff0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241bff0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_241bff0, field_40, 0x40);
PKMN_SIZE_ASSERT(Unk_241bff0, 0x70);

// 0x710116bb90 (Shield 0x710116bbc0)
Unk_241bff0::Unk_241bff0()
    : field_8(0), field_c(false), field_d(false), field_e(false), field_38(false) {
    Clear();
}

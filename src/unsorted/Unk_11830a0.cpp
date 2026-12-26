// Scope: common
//
// The constructor of Unk_241cd88 (vtable 0x710241cd88), on gflib3's second reference-counted
// object: whom it belongs to, and an object of its own with a list that starts out empty.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_2771620.h"

class Unk_241cdf0_Base {
public:
    virtual void vf0();
    virtual void vf1();

    alignas(16) u8 field_10[0x100];
};
static_assert(sizeof(Unk_241cdf0_Base) == 0x110, "Unk_241cdf0_Base");

class Unk_241cdf0 : public Unk_241cdf0_Base {
public:
    Unk_241cdf0()
        : Unk_241cdf0_Base(),
          field_110(0),
          field_118(0),
          field_120(0),
          field_128(0),
          field_130(0) {}
    void vf0() override;

    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_241cdf0, field_110, 0x110);

class Unk_241cd88 : public Unk_239a4c0 {
public:
    explicit Unk_241cd88(void* owner);
    ~Unk_241cd88() override;

    void* field_58;
    Unk_241cdf0 field_60;
};
PKMN_OFFSET_ASSERT(Unk_241cd88, field_60, 0x60);

// NON_MATCHING: the same stores; the zeros at +0x170 and +0x180 are in the other order.
// 0x71011830a0
Unk_241cd88::Unk_241cd88(void* owner) : field_58(owner) {}

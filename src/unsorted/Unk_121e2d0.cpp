// Scope: common
// One of the camp's states (vtable 0x7102423fe0): a queue of 90 entries. Its
// type getter is in types/Unk_121e2e0.cpp. Placeholder names.
#include <types.h>
#include <deque>
#include <vector>

#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_2771620.h"

struct Unk_12181e0 {
    u64 _0[12];
};
class Unk_24240b8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
class Unk_2423fd0 : public Unk_23f43c8, public Unk_24240b8 {
public:
    Unk_2423fd0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1);
    ~Unk_2423fd0() override;
    virtual void vf11();
    virtual void vf12(u64);
    virtual void vf13();

    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    bool field_a0;
    u64 field_a8;
    u64 field_b0;
    std::deque<Unk_12181e0, Unk_2771620_Allocator<Unk_12181e0>> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2423fd0, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_2423fd0, 0x118);

// 0x7101217600
Unk_2423fd0::Unk_2423fd0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(a0, a1),
      field_80(0),
      field_88(0),
      field_90(0),
      field_98(0),
      field_a0(false),
      field_a8(0),
      field_b0(0),
      field_b8(90, Unk_2771620_Allocator<Unk_12181e0>(field_8)) {}

// 0x710121e100
// 0x710121e2d0
// 0x710121e2f0
// 0x710121e300
// 0x710121e330
// 0x710121e340
Unk_2423fd0::~Unk_2423fd0() {}

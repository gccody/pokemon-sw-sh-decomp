// Scope: common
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
    ~Unk_2423fd0() override;
    virtual void vf11();
    virtual void vf12(u64);
    virtual void vf13();
    u64 field_80[7];
    std::deque<Unk_12181e0, Unk_2771620_Allocator<Unk_12181e0>> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_2423fd0, field_b8, 0xb8);
// 0x710121e100
// 0x710121e2d0
// 0x710121e2f0
// 0x710121e300
// 0x710121e330
// 0x710121e340
Unk_2423fd0::~Unk_2423fd0() {}

// Scope: common
//
// A class of the nest hole's net requests with four listeners (vtable 0x71024186e8): its
// constructor (0x7101028430). Its destructor is src/unsorted/lifted/Unk_1104240.cpp's.
// Placeholder names: rename once the class is known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

// A function held by value: four functions, and the storage of what they need.
struct alignas(16) Unk_1028430_Callable {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u8 storage[0x60];
};
static_assert(sizeof(Unk_1028430_Callable) == 0x80, "Unk_1028430_Callable");

// The listeners: each has a function and a weak reference to what it listens to.
class Unk_239a820 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_1028430_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
static_assert(sizeof(Unk_239a820) == 0xa0, "Unk_239a820");
class Unk_24186a8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_1028430_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
static_assert(sizeof(Unk_24186a8) == 0xa0, "Unk_24186a8");

class Unk_24186e8 {
public:
    explicit Unk_24186e8(Unk_239a418_Allocator* allocator);
    virtual ~Unk_24186e8();

    Unk_239a418_Allocator* field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    Unk_239a418_Ref<Unk_239a418> field_28;
    u64 field_30 = 0;
    std::unique_ptr<Unk_239a418, Unk_23f4660_Deleter> field_38;
    Unk_239a820 field_60{};
    Unk_239a820 field_100{};
    std::unique_ptr<Unk_239a418, Unk_23f4660_Deleter> field_1a0;
    Unk_24186a8 field_1c0{};
    Unk_239a820 field_260{};
    Unk_239a418_Ref<Unk_239a418> field_300;
    Unk_239a418_Ref<Unk_239a418> field_308;
    bool field_310 = false;
    Unk_239a418_Ref<Unk_239a418> field_318;
};
PKMN_OFFSET_ASSERT(Unk_24186e8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24186e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24186e8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_24186e8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24186e8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_24186e8, field_318, 0x318);

// 0x7101028430
Unk_24186e8::Unk_24186e8(Unk_239a418_Allocator* allocator) : field_8(allocator) {}

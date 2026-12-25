// Scope: common
//
// The constructor of the task that 0x71011030b0 makes (its vtable is 0x71024185a0; the task as
// the steps see it is in src/gflib3/families/Unk_1085320.cpp). Placeholder names (classes after
// their vtables): rename them once the classes are known.
#include <types.h>

#include <memory>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"

class Unk_6a1f80_Task {
public:
    virtual ~Unk_6a1f80_Task();
};

class Unk_2418680 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// The base's members, up to what it calls when its target is gone.
class Unk_2418610 : public Unk_6a1f80_Task {
public:
    ~Unk_2418610() override;

    u64 field_8 = 0;
    u8 field_10 = 0;
    u32 field_14 = 0;
    // A weak reference: the handle and its object.
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    void* field_20 = nullptr;
    Unk_239a418_Ref<Unk_239a418> field_28;
    Unk_2418680 field_30;
};
PKMN_OFFSET_ASSERT(Unk_2418610, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2418610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418610, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2418610, field_30, 0x30);

// A function held by value: four functions, and the storage of what they need.
struct alignas(16) Unk_1103590_Callable {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u8 storage[0x60];
};
static_assert(sizeof(Unk_1103590_Callable) == 0x80, "Unk_1103590_Callable");

// The task's two listeners: each has a function and a weak reference to what it listens to.
class Unk_24186a8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_1103590_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24186a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24186a8, field_90, 0x90);
class Unk_24186c8 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_1103590_Callable field_10;
    Unk_239a418_Ref<Unk_239a418_Handle> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24186c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24186c8, field_90, 0x90);

class Unk_24185a0 : public Unk_2418610 {
public:
    Unk_24185a0();
    ~Unk_24185a0() override;

    std::unique_ptr<Unk_239a418, Unk_23f4660_Deleter> field_38;
    Unk_24186a8 field_60{};
    Unk_24186c8 field_100{};
    u8 field_1a0 = 0;
};
PKMN_OFFSET_ASSERT(Unk_24185a0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24185a0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24185a0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24185a0, field_1a0, 0x1a0);
static_assert(sizeof(Unk_24185a0) == 0x1b0, "Unk_24185a0");

// 0x7101103590
Unk_24185a0::Unk_24185a0() {}

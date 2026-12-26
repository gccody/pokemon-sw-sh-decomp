#pragma once
// A player of one motion: where it comes from, a clock and the five tracks of the motion's data
// (src/gflib3/Unk_59e480.cpp, Unk_59ed20.cpp), and what a pool of them is made of
// (src/gflib3/Unk_5bc2e0.cpp). Placeholder names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_5e2bc0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_c6e010_Callable.h"

// As in src/unsorted/Unk_236d3d8.h, with what copies and moves its callables.
class Unk_236d3d8 {
public:
    Unk_236d3d8() = default;
    Unk_236d3d8(Unk_236d3d8&& other) = default;
    virtual void vf0();
    virtual void vf1();

    ~Unk_236d3d8() {
        if (field_8.m_ptr)
            Unk_5e2bc0(field_8.m_ptr, this);
        Unk_239a418* object = field_8.m_ptr;
        field_8.m_ptr = nullptr;
        if (object)
            static_cast<Unk_239a458*>(object)->vf5();
    }

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_c6e010_Callable field_10;
    Unk_c6e010_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_236d3d8, 0x110);
class Unk_23c2620 : public Unk_236d3d8 {};

// A motion's resource, and which of its motions.
struct Unk_59e480_Source {
    Unk_23c2620 field_0;
    u64 field_110 = 0;
};
PKMN_SIZE_ASSERT(Unk_59e480_Source, 0x120);

// The clock (0x71005a0610 makes one: src/unsorted/Unk_5c5de0.h).
struct Unk_5a0610_Object;
void Unk_5a0610(Unk_5a0610_Object* self);
struct Unk_59e480_Clock {
    Unk_59e480_Clock() { Unk_5a0610(Get()); }
    Unk_5a0610_Object* Get() { return reinterpret_cast<Unk_5a0610_Object*>(this); }

    u32 field_0;
    u32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    bool field_18;
    bool field_19;
};
PKMN_SIZE_ASSERT(Unk_59e480_Clock, 0x1c);

// A kind of the motion's tracks: joints, materials, ...
class Unk_59e480_Track {
public:
    virtual ~Unk_59e480_Track() {}
    virtual void vf2(void* model, u64 motion, u64 arg2, u64 arg3);
    virtual void vf3(Unk_5a0610_Object* clock, u64 motion);
    virtual void vf4();
    virtual void vf5(Unk_5a0610_Object* clock, u64 motion, f32 time);

    bool field_8;
};
using Unk_59e480_TrackPtr = std::unique_ptr<Unk_59e480_Track, Unk_23f4660_Deleter>;

struct Unk_59c570 {
    Unk_59c570() = default;
    Unk_59c570(Unk_59c570&& other) = default;
    // 0x710059c570
    ~Unk_59c570();

    Unk_59e480_TrackPtr field_0;
    Unk_59e480_TrackPtr field_20;
    Unk_59e480_TrackPtr field_40;
    Unk_59e480_TrackPtr field_60;
    Unk_59e480_TrackPtr field_80;
    f32 field_a0 = 0.0f;
};
PKMN_SIZE_ASSERT(Unk_59c570, 0xa8);

class Unk_59e480 {
public:
    Unk_59e480(Unk_239a418_Allocator* allocator, void* model);

    void* field_0;  // the model
    Unk_59e480_Source field_10;
    Unk_59e480_Clock field_130;
    Unk_59c570 field_150;
};
PKMN_SIZE_ASSERT(Unk_59e480, 0x200);
PKMN_OFFSET_ASSERT(Unk_59e480, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_59e480, field_150, 0x150);

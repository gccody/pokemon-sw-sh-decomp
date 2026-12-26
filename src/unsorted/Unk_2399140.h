#pragma once
#include <arm_neon.h>

#include <types.h>

// A vector, copied as a structure (in words: the code doesn't use the vector
// registers for a copy).
struct Unk_2399140_Vec {
    float32x4_t field_0;
};
PKMN_SIZE_ASSERT(Unk_2399140_Vec, 0x10);

// What vf4 gives vf3: the origin, the point and a value (field_10 isn't read,
// field_30 is kept with the nearest point).
struct Unk_2399140_Arg {
    Unk_2399140_Vec field_0;
    Unk_2399140_Vec field_10;
    Unk_2399140_Vec field_20;
    Unk_2399140_Vec field_30;
    u64 field_40;
};
// 0x50 with its alignment; the callers show nothing past field_40.
PKMN_SIZE_ASSERT(Unk_2399140_Arg, 0x50);
PKMN_OFFSET_ASSERT(Unk_2399140_Arg, field_40, 0x40);

// What the object keeps: the nearest point, what came with it, its value. Not a plain structure:
// a copy of the class with one as its last member stops at its value (0x7100c62c30).
struct Unk_2399140_Result {
    Unk_2399140_Result() : field_20(0) {}

    Unk_2399140_Vec field_0;
    Unk_2399140_Vec field_10;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_2399140_Result, 0x30);

// The point nearest an origin of those it's given (vtable 0x7102399140):
// whether it has one, and what it keeps of it. A member of Unk_23dc940
// (src/unsorted/Unk_23dc940.h), and a local of other classes' functions, which
// inline its constructor; src/unsorted/Unk_5c6490.cpp has the out-of-line one
// and its functions (its destructor, 0x71005c6850, is empty).
// claims Unk_2399140
class Unk_2399140 {
public:
    Unk_2399140();
    virtual ~Unk_2399140();
    virtual void vf2();
    virtual void vf3(const Unk_2399140_Vec& origin,
                     const Unk_2399140_Vec& arg2,
                     const Unk_2399140_Vec& point,
                     u64 value);
    virtual void vf4(const Unk_2399140_Arg& arg);

    Unk_2399140_Result Unk_5c68f0() const;

    bool field_8;
    Unk_2399140_Result field_10;
};
PKMN_SIZE_ASSERT(Unk_2399140, 0x40);
PKMN_OFFSET_ASSERT(Unk_2399140, field_10, 0x10);

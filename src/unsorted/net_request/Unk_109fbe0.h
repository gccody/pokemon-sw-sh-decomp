#pragma once
// What a request step calls when its work is done: the steps of
// src/unsorted/net_request/Unk_109fbe0.cpp, Unk_10a30a0.cpp and
// Unk_10a5af0.cpp, and those tools/stepgen.py writes (src/unsorted/steps).
// The steps of Unk_10a9a10.cpp and Unk_109da90.cpp tell theirs another type.
// Placeholder types: rename and move once the classes are known.
#include <types.h>

// What the step's target is told when it fails: a kind and a code.
struct Unk_109fbe0_Error {
    u32 field_0;
    u32 field_4;
};

// What the steps call: slot 0 when it's done, slot 1 when it failed. A step
// keeps one (its base's field_20, set by its owner) and falls back to its
// own member.
class Unk_109fbe0_Callable {
public:
    virtual void vf0();
    virtual void vf1(Unk_109fbe0_Error error);
};

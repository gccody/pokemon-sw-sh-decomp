#pragma once
// A listener (vtable 0x71023dd4b8): a reference to an object and two callables,
// which its two functions call. A member of the field objects on Unk_23dc940
// (src/unsorted/Unk_23dc940.h). Placeholder names.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"

// What it is built on: its vptr is stored after the members are cleared.
class Unk_23dd4b8_Base {
public:
    virtual void vf0() = 0;
    virtual void vf1() = 0;

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
class Unk_23dd4b8 : public Unk_23dd4b8_Base {
public:
    void vf0() override;
    void vf1() override;
};
static_assert(sizeof(Unk_23dd4b8) == 0x110, "Unk_23dd4b8");

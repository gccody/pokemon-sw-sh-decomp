#pragma once
// The abstract node on Unk_2399590 that 74 functions store the vtable of
// (vtable 0x7102399718): a reference to a handle (+0x290), a count (+0x298,
// 1 to start with) and a flag its constructor takes. Its destructor is
// inline (its out-of-line copy is 0x71005ec610), its slot 8 pure. vf7 is the
// key function: its vtable, its D0 (a trap, the class being abstract) and
// their thunks are src/gflib3/Unk_5d7670.cpp's. Its constructors are in
// Unk_5d5470.cpp. A class on it whose destructor is implicit gets its D0
// and destructor thunks (copies of this destructor) with its vtable, in the
// TU of its own key function. Placeholder names: rename once the classes
// are known.
#include "gflib3/Unk_2399590.h"

// What Unk_2399708's constructor takes its reference from (its slot 4; see
// src/gflib3/Unk_5d5470.cpp).
class Unk_2399708_Arg {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf4();
};

class Unk_2399708 : public Unk_2399590 {
public:
    // 0x71005d5470 (Unk_5d5470.cpp).
    explicit Unk_2399708(void* registry);
    // 0x71005d5560.
    Unk_2399708(void* registry, Unk_2399708_Arg* arg, bool flag);
    // 0x71005d54c0 (Unk_5d5470.cpp).
    Unk_2399708(Unk_2399708_Arg* arg, bool flag);

    // Out of line: 0x71005eca40.
    static const Unk_239a418_Type* Unk_GetType();

    void vf7(Unk_2399590_Arg* arg) override;
    // 0x71005d5870 (a type-getter TU's copy).
    const Unk_239a418_Type* vf_type() override;
    virtual void vf8(Unk_2399590_Arg* arg) = 0;

    void Unk_5d55f0(Unk_2399590_Arg* arg);

    Unk_239a418_Ref<Unk_239a418_Handle> field_290;
    u32 field_298 = 1;
    bool field_29c;
};
static_assert(sizeof(Unk_2399708) == 0x2a0, "Unk_2399708");
static_assert(__builtin_offsetof(Unk_2399708, field_290) == 0x290, "Unk_2399708::field_290");
static_assert(__builtin_offsetof(Unk_2399708, field_298) == 0x298, "Unk_2399708::field_298");
static_assert(__builtin_offsetof(Unk_2399708, field_29c) == 0x29c, "Unk_2399708::field_29c");

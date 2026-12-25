#pragma once
// What the screen fades' classes (Unk_23db5a0.h, and the one of 0x71023db958) derive from: 23 slots
// on Unk_239a4c0 and an interface with a type getter. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The interface at +0x58 (vtable 0x71023db698).
class Unk_23db698 {
public:
    virtual const Unk_239a418_Type* vf_type();
    virtual ~Unk_23db698() {}
};

// What the classes derive from: no constructor of its own, so theirs zero it first.
class Unk_23db5a0_Base : public Unk_239a4c0, public Unk_23db698 {
public:
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
};
static_assert(sizeof(Unk_23db5a0_Base) == 0x60, "Unk_23db5a0_Base");

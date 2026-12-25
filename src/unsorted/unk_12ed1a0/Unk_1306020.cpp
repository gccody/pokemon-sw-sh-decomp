// Scope: common
//
// A class with one instance (vtable 0x710242f448) and ten holders (Unk_236d3d8). Its
// destructor is its key function: its vtable is emitted here. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"

// Set once the instance is being made.
extern bool Unk_27ef2a0;

// What the classes with one instance are built on: the root of the reference-counted
// objects, whose constructor is inlined, and the flag.
class Unk_1305e00_Primary : public Unk_236d378 {
public:
    Unk_1305e00_Primary() { Unk_27ef2a0 = true; }
    virtual void vf2();
    virtual void vf3();
};

class Unk_1305e00_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// vtable 0x710242f448.
class Unk_242f448 : public Unk_1305e00_Primary, public Unk_1305e00_Interface {
public:
    Unk_242f448();
    ~Unk_242f448() override;
    void vf2() override;
    void vf3() override;

    Unk_236d618 field_50[10];
    void* field_af0 = nullptr;
    u32 field_af8 = 0;
};

// 0x7101305e00
Unk_242f448::Unk_242f448() {}

// 0x7101306020, its D0
Unk_242f448::~Unk_242f448() {}

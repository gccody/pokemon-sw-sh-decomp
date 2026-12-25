// Scope: common
//
// The one instance of Unk_23f5cb0 (made in src/gflib3/new/Unk_74e0.cpp): four
// callables with what they are for, and sixteen words.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

// Set once the instance is being made.
extern bool Unk_27e0a30;

// What the classes with one instance are built on: the root of the reference-counted
// objects, whose constructor is inlined, and the flag.
class Unk_eac550_Primary : public Unk_236d378 {
public:
    Unk_eac550_Primary() { Unk_27e0a30 = true; }
    virtual void vf2();
    virtual void vf3();
};

class Unk_eac550_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// vtable 0x710239a820.
class Unk_239a820 {
public:
    virtual void vf0();
    virtual void vf1();

    void* field_8;
    Unk_23d4470_Callable field_10;
    void* field_90 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_239a820, 0xa0);

// vtable 0x71023f5cb0.
class Unk_23f5cb0 : public Unk_eac550_Primary, public Unk_eac550_Interface {
public:
    Unk_23f5cb0();
    ~Unk_23f5cb0() override;
    void vf2() override;
    void vf3() override;

    Unk_239a820 field_50[4] = {};
    u64 field_2d0[16] = {};
    u32 field_350 = 0;
};
PKMN_SIZE_ASSERT(Unk_23f5cb0, 0x360);

// 0x7100eac550
Unk_23f5cb0::Unk_23f5cb0() {}

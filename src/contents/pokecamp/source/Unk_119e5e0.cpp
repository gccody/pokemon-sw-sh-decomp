// Scope: common
// Unk_241e360 (vtable 0x710241e370), a class on the camp's Unk_27d8f98
// (src/unsorted/Unk_1163f80_Bases.h) through Unk_2419968 and Unk_2419800
// (the type 0x71027eb320's parents): its vf15, the setter of its +0x490
// fields, and its destructors. vf15 is its key function: its vtables, its D0
// and its destructor thunks are this TU's. Its D2 (0x710119df90) is the TU
// before this one's, which emits it first for the class on it (vtable
// 0x710241e208). Its type getter is declared here and written in
// src/contents/pokecamp/source/Unk_119e6c0.cpp. Placeholder names: rename
// once the classes are known.
#include <nn/os.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1163f80_Bases.h"

// The class of the type 0x71027e9fe0 (vtable 0x7102419978): the slots after
// Unk_27d8f98's. Which of them it declares, and which its other classes
// do, isn't known.
class Unk_2419968 : public Unk_27d8f98 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual u32 vf22();
    virtual void vf23();
};

// The class of the type 0x71027ea0e0 (vtable 0x7102419810), 0x490 bytes.
class Unk_2419800 : public Unk_2419968 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    // 0x710112ee50
    ~Unk_2419800() override;
    // 0x71011304a0
    const Unk_239a418_Type* vf_type() override;
    // 0x7101130b50
    void vf15(const Unk_23c1b18_Context& context) override;
    // 0x71011300b0
    void vf21() override;

    u8 _80[0x460 - 0x80];
    // Scalars, not bytes: the destructor thunks of the classes on it address
    // their members from the adjusted `this` (src/gflib3/Unk_239a418.h,
    // Unk_236d378).
    u64 field_460;
    u64 field_468;
    // Its destructor finalizes it.
    nn::os::MutexType field_470;
};
PKMN_SIZE_ASSERT(Unk_2419800, 0x490);
PKMN_OFFSET_ASSERT(Unk_2419800, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_2419800, field_470, 0x470);

// Three words and a reference, set together.
struct Unk_241e360_Field490 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_241e360_Field490, 0x20);

// claims Unk_241e360
class Unk_241e360 : public Unk_2419800 {
public:
    // The key function (declared first: vf_type isn't this TU's).
    void vf15(const Unk_23c1b18_Context& context) override;
    // src/contents/pokecamp/source/Unk_119e6c0.cpp.
    const Unk_239a418_Type* vf_type() override;

    void Unk_119e5f0(const Unk_241e360_Field490& value);

    Unk_241e360_Field490 field_490;
};
PKMN_SIZE_ASSERT(Unk_241e360, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_241e360, field_490, 0x490);

// NON_MATCHING: the base's vf15 (0x7101130b50) is named without the context
// it's given (_ZN11Unk_24198004vf15Ev): the call is to the same address.
// 0x710119e5e0
void Unk_241e360::vf15(const Unk_23c1b18_Context& context) {
    Unk_2419800::vf15(context);
}

// 0x710119e5f0
void Unk_241e360::Unk_119e5f0(const Unk_241e360_Field490& value) {
    field_490.field_0 = value.field_0;
    field_490.field_8 = value.field_8;
    field_490.field_10 = value.field_10;
    field_490.field_18 = value.field_18;
}

// The destructor (implicit): its D2 is 0x710119df90; its D0 is 0x710119e660,
// its thunks 0x710119e730/0x710119e790 (+0x48) and 0x710119e9d0/0x710119ea30
// (+0x50).

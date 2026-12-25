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

#include "contents/pokecamp/source/Unk_2419800.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1163f80_Bases.h"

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

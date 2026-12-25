// Scope: common
// Unk_23f1c98 (vtable 0x71023f1c98), on gflib3's root: eleven holders of an object
// and two callables, then 0x81 zero bytes. Its destructor (0x7100e42ab0) is still
// a lifted one. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"

// Unk_23c14a0's base (src/demo/Unk_bc27d0.cpp has it too): no vtable of its own in
// the executable, named after its vf0.
class Unk_967200 {
public:
    virtual void vf0();
    virtual void vf1();

    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_23d4470_Callable field_10;
    Unk_23d4470_Callable field_90;
};
PKMN_SIZE_ASSERT(Unk_967200, 0x110);

class Unk_23c14a0 : public Unk_967200 {};

class Unk_23f1c98 : public Unk_236d378 {
public:
    Unk_23f1c98();
    ~Unk_23f1c98() override;

    Unk_23c14a0 field_50[11];
    u8 field_c00[0x81];
};
PKMN_OFFSET_ASSERT(Unk_23f1c98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f1c98, field_c00, 0xc00);

// 0x7100e42850
Unk_23f1c98::Unk_23f1c98() : field_c00() {}

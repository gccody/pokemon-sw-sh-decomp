// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23a1008 : public Unk_236d378 {
public:
    Unk_23a1008();

    u8 _44[0x24c];
};
PKMN_SIZE_ASSERT(Unk_23a1008, 0x290);

// 0x71013a7bd0
template Unk_23a1008* Unk_New::Create<Unk_23a1008>(Unk_239a418_Allocator*);

class Unk_24340d8 : public Unk_236d378 {
public:
    Unk_24340d8();

    u8 _44[0xbc];
};
PKMN_SIZE_ASSERT(Unk_24340d8, 0x100);

// 0x71013a7cb0
template Unk_24340d8* Unk_New::Create<Unk_24340d8>(Unk_239a418_Allocator*);

class Unk_23eeaf0 : public Unk_236d378 {
public:
    Unk_23eeaf0();

    u8 _44[0x44];
};
PKMN_SIZE_ASSERT(Unk_23eeaf0, 0x88);

// 0x71013b1ac0
template Unk_23eeaf0* Unk_New::Create<Unk_23eeaf0>(Unk_239a418_Allocator*);

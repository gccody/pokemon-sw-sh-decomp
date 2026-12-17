// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_24307f8 : public Unk_236d378 {
public:
    Unk_24307f8();

    u8 _44[0x334c];
};
PKMN_SIZE_ASSERT(Unk_24307f8, 0x3390);

// 0x7101325f40
template Unk_24307f8* Unk_New::Create<Unk_24307f8>(Unk_239a418_Allocator*);

class Unk_2430c78 : public Unk_236d378 {
public:
    Unk_2430c78();

    u8 _44[0x44];
};
PKMN_SIZE_ASSERT(Unk_2430c78, 0x88);

// 0x7101326020
template Unk_2430c78* Unk_New::Create<Unk_2430c78>(Unk_239a418_Allocator*);

class Unk_2430578 : public Unk_236d378 {
public:
    Unk_2430578();

    u8 _44[0x74];
};
PKMN_SIZE_ASSERT(Unk_2430578, 0xb8);

// 0x7101327c50
template Unk_2430578* Unk_New::Create<Unk_2430578>(Unk_239a418_Allocator*);

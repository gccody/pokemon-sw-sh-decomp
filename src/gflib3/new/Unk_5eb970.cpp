// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_239b1a8 : public Unk_236d378 {
public:
    Unk_239b1a8();

    u8 _44[0x17c];
};
PKMN_SIZE_ASSERT(Unk_239b1a8, 0x1c0);

// 0x71005eb970
template Unk_239b1a8* Unk_New::Create<Unk_239b1a8>(Unk_239a418_Allocator*);

class Unk_2399590 : public Unk_236d378 {
public:
    Unk_2399590();

    u8 _44[0x24c];
};
PKMN_SIZE_ASSERT(Unk_2399590, 0x290);

// 0x71005ecb70
template Unk_2399590* Unk_New::Create<Unk_2399590>(Unk_239a418_Allocator*);

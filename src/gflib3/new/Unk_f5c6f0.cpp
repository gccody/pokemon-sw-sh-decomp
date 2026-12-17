// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23ff530 : public Unk_236d378 {
public:
    Unk_23ff530();

    u8 _44[0x3dc];
};
PKMN_SIZE_ASSERT(Unk_23ff530, 0x420);

// 0x7100f5c6f0
template Unk_23ff530* Unk_New::Create<Unk_23ff530>(Unk_239a418_Allocator*);

class Unk_23fec78 : public Unk_236d378 {
public:
    Unk_23fec78();

    u8 _44[0x54];
};
PKMN_SIZE_ASSERT(Unk_23fec78, 0x98);

// 0x7100f5c7d0
template Unk_23fec78* Unk_New::Create<Unk_23fec78>(Unk_239a418_Allocator*);

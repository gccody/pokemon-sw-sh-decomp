// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23a1be8 : public Unk_236d378 {
public:
    Unk_23a1be8();

    u8 _44[0x64];
};
PKMN_SIZE_ASSERT(Unk_23a1be8, 0xa8);

// 0x7100969e30
template Unk_23a1be8* Unk_New::Create<Unk_23a1be8>(Unk_239a418_Allocator*);

class alignas(16) Unk_23c1a68 : public Unk_236d378 {
public:
    Unk_23c1a68();

    u8 _44[0x14c];
};
PKMN_SIZE_ASSERT(Unk_23c1a68, 0x190);

// 0x7100986200
template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

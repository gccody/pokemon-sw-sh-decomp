// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23f0ea0 : public Unk_236d378 {
public:
    Unk_23f0ea0();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f0ea0, 0x180);

// 0x7100de5bb0
template Unk_23f0ea0* Unk_New::Create<Unk_23f0ea0>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f0e30 : public Unk_236d378 {
public:
    Unk_23f0e30();

    u8 _44[0x13c];
};
PKMN_SIZE_ASSERT(Unk_23f0e30, 0x180);

// 0x7100de5c90
template Unk_23f0e30* Unk_New::Create<Unk_23f0e30>(Unk_239a418_Allocator*);

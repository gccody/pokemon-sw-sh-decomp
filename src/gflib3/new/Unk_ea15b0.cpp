// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23f54f8 : public Unk_236d378 {
public:
    Unk_23f54f8();

    u8 _44[0x25c];
};
PKMN_SIZE_ASSERT(Unk_23f54f8, 0x2a0);

// 0x7100ea15b0
template Unk_23f54f8* Unk_New::Create<Unk_23f54f8>(Unk_239a418_Allocator*);

class Unk_23f55b0 : public Unk_236d378 {
public:
    Unk_23f55b0();

    u8 _44[0x24c];
};
PKMN_SIZE_ASSERT(Unk_23f55b0, 0x290);

// 0x7100ea1c20
template Unk_23f55b0* Unk_New::Create<Unk_23f55b0>(Unk_239a418_Allocator*);

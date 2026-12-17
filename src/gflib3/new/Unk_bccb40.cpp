// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23d9bd0 : public Unk_236d378 {
public:
    Unk_23d9bd0();

    u8 _44[0x14c];
};
PKMN_SIZE_ASSERT(Unk_23d9bd0, 0x190);

// 0x7100bccb40
template Unk_23d9bd0* Unk_New::Create<Unk_23d9bd0>(Unk_239a418_Allocator*);

class alignas(16) Unk_23d9ab8 : public Unk_236d378 {
public:
    Unk_23d9ab8();

    u8 _44[0x14c];
};
PKMN_SIZE_ASSERT(Unk_23d9ab8, 0x190);

// 0x7100bf28f0
template Unk_23d9ab8* Unk_New::Create<Unk_23d9ab8>(Unk_239a418_Allocator*);

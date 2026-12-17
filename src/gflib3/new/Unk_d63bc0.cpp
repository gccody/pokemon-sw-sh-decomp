// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23f0f80 : public Unk_236d378 {
public:
    Unk_23f0f80();

    u8 _44[0x94];
};
PKMN_SIZE_ASSERT(Unk_23f0f80, 0xd8);

// 0x7100d63bc0
template Unk_23f0f80* Unk_New::Create<Unk_23f0f80>(Unk_239a418_Allocator*);

class alignas(16) Unk_23ecab8 : public Unk_236d378 {
public:
    Unk_23ecab8();

    u8 _44[0x7c];
};
PKMN_SIZE_ASSERT(Unk_23ecab8, 0xc0);

// 0x7100d643c0
template Unk_23ecab8* Unk_New::Create<Unk_23ecab8>(Unk_239a418_Allocator*);

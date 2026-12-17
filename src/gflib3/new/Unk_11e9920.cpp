// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_24221a8 : public Unk_236d378 {
public:
    Unk_24221a8();

    u8 _44[0x2bc];
};
PKMN_SIZE_ASSERT(Unk_24221a8, 0x300);

// 0x71011e9920
template Unk_24221a8* Unk_New::Create<Unk_24221a8>(Unk_239a418_Allocator*);

class alignas(16) Unk_2422068 : public Unk_236d378 {
public:
    Unk_2422068();

    u8 _44[0x16c];
};
PKMN_SIZE_ASSERT(Unk_2422068, 0x1b0);

// 0x71011e9b00
template Unk_2422068* Unk_New::Create<Unk_2422068>(Unk_239a418_Allocator*);

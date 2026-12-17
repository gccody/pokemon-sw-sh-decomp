// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23ee5c8 : public Unk_236d378 {
public:
    Unk_23ee5c8();

    u8 _44[0x14];
};
PKMN_SIZE_ASSERT(Unk_23ee5c8, 0x58);

// 0x7100d91ce0
template Unk_23ee5c8* Unk_New::Create<Unk_23ee5c8>(Unk_239a418_Allocator*);

class Unk_23eefd8 : public Unk_236d378 {
public:
    Unk_23eefd8();

    u8 _44[0x8c];
};
PKMN_SIZE_ASSERT(Unk_23eefd8, 0xd0);

// 0x7100d92660
template Unk_23eefd8* Unk_New::Create<Unk_23eefd8>(Unk_239a418_Allocator*);

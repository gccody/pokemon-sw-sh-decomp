// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23dc888 : public Unk_236d378 {
public:
    Unk_23dc888();

    u8 _44[0x16c];
};
PKMN_SIZE_ASSERT(Unk_23dc888, 0x1b0);

// 0x71014072d0
template Unk_23dc888* Unk_New::Create<Unk_23dc888>(Unk_239a418_Allocator*);

class Unk_23f0ca8 : public Unk_236d378 {
public:
    Unk_23f0ca8();

    u8 _44[0x9c];
};
PKMN_SIZE_ASSERT(Unk_23f0ca8, 0xe0);

// 0x7101409360
template Unk_23f0ca8* Unk_New::Create<Unk_23f0ca8>(Unk_239a418_Allocator*);

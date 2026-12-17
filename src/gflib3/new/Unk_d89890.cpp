// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23f18e8 : public Unk_236d378 {
public:
    Unk_23f18e8();

    u8 _44[0xec];
};
PKMN_SIZE_ASSERT(Unk_23f18e8, 0x130);

// 0x7100d89890
template Unk_23f18e8* Unk_New::Create<Unk_23f18e8>(Unk_239a418_Allocator*);

class Unk_23ee630 : public Unk_236d378 {
public:
    Unk_23ee630();

    u8 _44[0x2c];
};
PKMN_SIZE_ASSERT(Unk_23ee630, 0x70);

// 0x7100d89cf0
template Unk_23ee630* Unk_New::Create<Unk_23ee630>(Unk_239a418_Allocator*);

class alignas(16) Unk_23ee108 : public Unk_236d378 {
public:
    Unk_23ee108();

    u8 _44[0xfc];
};
PKMN_SIZE_ASSERT(Unk_23ee108, 0x140);

// 0x7100d89dd0
template Unk_23ee108* Unk_New::Create<Unk_23ee108>(Unk_239a418_Allocator*);

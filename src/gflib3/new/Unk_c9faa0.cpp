// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23e0cb0 : public Unk_236d378 {
public:
    Unk_23e0cb0();

    u8 _44[0xdc];
};
PKMN_SIZE_ASSERT(Unk_23e0cb0, 0x120);

// 0x7100c9faa0
template Unk_23e0cb0* Unk_New::Create<Unk_23e0cb0>(Unk_239a418_Allocator*);

class Unk_23f0d80 : public Unk_236d378 {
public:
    Unk_23f0d80();

    u8 _44[0x4c];
};
PKMN_SIZE_ASSERT(Unk_23f0d80, 0x90);

// 0x7100ca4f00
template Unk_23f0d80* Unk_New::Create<Unk_23f0d80>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f70b8 : public Unk_236d378 {
public:
    Unk_23f70b8();

    u8 _44[0x18c];
};
PKMN_SIZE_ASSERT(Unk_23f70b8, 0x1d0);

// 0x7100ca4fe0
template Unk_23f70b8* Unk_New::Create<Unk_23f70b8>(Unk_239a418_Allocator*);

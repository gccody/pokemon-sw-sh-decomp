// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23a2590 : public Unk_236d378 {
public:
    Unk_23a2590();

    u8 _44[0xcac];
};
PKMN_SIZE_ASSERT(Unk_23a2590, 0xcf0);

// 0x71006a11a0
template Unk_23a2590* Unk_New::Create<Unk_23a2590>(Unk_239a418_Allocator*);

class Unk_23a25e0 : public Unk_236d378 {
public:
    Unk_23a25e0();

    u8 _44[0x144];
};
PKMN_SIZE_ASSERT(Unk_23a25e0, 0x188);

// 0x71006a1280
template Unk_23a25e0* Unk_New::Create<Unk_23a25e0>(Unk_239a418_Allocator*);

class alignas(16) Unk_23a2540 : public Unk_236d378 {
public:
    Unk_23a2540();

    u8 _44[0xcc];
};
PKMN_SIZE_ASSERT(Unk_23a2540, 0x110);

// 0x71006a1800
template Unk_23a2540* Unk_New::Create<Unk_23a2540>(Unk_239a418_Allocator*);

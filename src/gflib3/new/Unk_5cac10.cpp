// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23991b0 : public Unk_236d378 {
public:
    Unk_23991b0();

    u8 _44[0x17c];
};
PKMN_SIZE_ASSERT(Unk_23991b0, 0x1c0);

// 0x71005cac10
template Unk_23991b0* Unk_New::Create<Unk_23991b0>(Unk_239a418_Allocator*);

class alignas(16) Unk_2399268 : public Unk_236d378 {
public:
    Unk_2399268();

    u8 _44[0x1dc];
};
PKMN_SIZE_ASSERT(Unk_2399268, 0x220);

// 0x71005cb020
template Unk_2399268* Unk_New::Create<Unk_2399268>(Unk_239a418_Allocator*);

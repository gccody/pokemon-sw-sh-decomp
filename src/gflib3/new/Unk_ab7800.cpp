// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23c8730 : public Unk_236d378 {
public:
    Unk_23c8730();

    u8 _44[0x140c];
};
PKMN_SIZE_ASSERT(Unk_23c8730, 0x1450);

// 0x7100ab7800
template Unk_23c8730* Unk_New::Create<Unk_23c8730>(Unk_239a418_Allocator*);

class Unk_23c8c88 : public Unk_236d378 {
public:
    Unk_23c8c88();

    u8 _44[0x84];
};
PKMN_SIZE_ASSERT(Unk_23c8c88, 0xc8);

// 0x7100ab85d0
template Unk_23c8c88* Unk_New::Create<Unk_23c8c88>(Unk_239a418_Allocator*);

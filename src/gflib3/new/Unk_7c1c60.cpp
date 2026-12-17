// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23aa448 : public Unk_236d378 {
public:
    Unk_23aa448();

    u8 _44[0x14];
};
PKMN_SIZE_ASSERT(Unk_23aa448, 0x58);

// 0x71007c1c60
template Unk_23aa448* Unk_New::Create<Unk_23aa448>(Unk_239a418_Allocator*);

class alignas(16) Unk_23a7ca0 : public Unk_236d378 {
public:
    Unk_23a7ca0();

    u8 _44[0x12c];
};
PKMN_SIZE_ASSERT(Unk_23a7ca0, 0x170);

// 0x71007c2110
template Unk_23a7ca0* Unk_New::Create<Unk_23a7ca0>(Unk_239a418_Allocator*);

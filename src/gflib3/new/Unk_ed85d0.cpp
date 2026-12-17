// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23a1898 : public Unk_236d378 {
public:
    Unk_23a1898();

    u8 _44[0x29c];
};
PKMN_SIZE_ASSERT(Unk_23a1898, 0x2e0);

// 0x7100ed85d0
template Unk_23a1898* Unk_New::Create<Unk_23a1898>(Unk_239a418_Allocator*);

class Unk_23a1fc0 : public Unk_236d378 {
public:
    Unk_23a1fc0();

    u8 _44[0x23c];
};
PKMN_SIZE_ASSERT(Unk_23a1fc0, 0x280);

// 0x7100ed87e0
template Unk_23a1fc0* Unk_New::Create<Unk_23a1fc0>(Unk_239a418_Allocator*);

class Unk_23f7f60 : public Unk_236d378 {
public:
    Unk_23f7f60();

    u8 _44[0x234];
};
PKMN_SIZE_ASSERT(Unk_23f7f60, 0x278);

// 0x7100ed9170
template Unk_23f7f60* Unk_New::Create<Unk_23f7f60>(Unk_239a418_Allocator*);

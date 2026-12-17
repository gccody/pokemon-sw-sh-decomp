// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23f1a48 : public Unk_236d378 {
public:
    Unk_23f1a48();

    u8 _44[0x24];
};
PKMN_SIZE_ASSERT(Unk_23f1a48, 0x68);

// 0x7100e40670
template Unk_23f1a48* Unk_New::Create<Unk_23f1a48>(Unk_239a418_Allocator*);

class Unk_23f1b08 : public Unk_236d378 {
public:
    Unk_23f1b08();

    u8 _44[0x44];
};
PKMN_SIZE_ASSERT(Unk_23f1b08, 0x88);

// 0x7100e40750
template Unk_23f1b08* Unk_New::Create<Unk_23f1b08>(Unk_239a418_Allocator*);

class alignas(16) Unk_23f1820 : public Unk_236d378 {
public:
    Unk_23f1820();

    u8 _44[0x19c];
};
PKMN_SIZE_ASSERT(Unk_23f1820, 0x1e0);

// 0x7100e40ea0
template Unk_23f1820* Unk_New::Create<Unk_23f1820>(Unk_239a418_Allocator*);

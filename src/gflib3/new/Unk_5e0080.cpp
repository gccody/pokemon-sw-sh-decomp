// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_2399a38 : public Unk_236d378 {
public:
    Unk_2399a38();

    u8 _44[0x14];
};
PKMN_SIZE_ASSERT(Unk_2399a38, 0x58);

// 0x71005e0080
template Unk_2399a38* Unk_New::Create<Unk_2399a38>(Unk_239a418_Allocator*);

class Unk_23999e8 : public Unk_236d378 {
public:
    Unk_23999e8();

    u8 _44[0x34];
};
PKMN_SIZE_ASSERT(Unk_23999e8, 0x78);

// 0x71005e0160
template Unk_23999e8* Unk_New::Create<Unk_23999e8>(Unk_239a418_Allocator*);

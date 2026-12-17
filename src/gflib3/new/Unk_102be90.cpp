// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_240aa50 : public Unk_236d378 {
public:
    Unk_240aa50();

    u8 _44[0x2c];
};
PKMN_SIZE_ASSERT(Unk_240aa50, 0x70);

// 0x710102be90
template Unk_240aa50* Unk_New::Create<Unk_240aa50>(Unk_239a418_Allocator*);

// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_242f6a8 : public Unk_236d378 {
public:
    Unk_242f6a8();

    u8 _44[0x34];
};
PKMN_SIZE_ASSERT(Unk_242f6a8, 0x78);

// 0x710130bf50
template Unk_242f6a8* Unk_New::Create<Unk_242f6a8>(Unk_239a418_Allocator*);

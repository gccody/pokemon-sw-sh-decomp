// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23a2430 : public Unk_236d378 {
public:
    Unk_23a2430();

    u8 _44[0x33c];
};
PKMN_SIZE_ASSERT(Unk_23a2430, 0x380);

// 0x710069f3d0
template Unk_23a2430* Unk_New::Create<Unk_23a2430>(Unk_239a418_Allocator*);

// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23ee950 : public Unk_236d378 {
public:
    Unk_23ee950();

    u8 _44[0xb4];
};
PKMN_SIZE_ASSERT(Unk_23ee950, 0xf8);

// 0x7100d7e100
template Unk_23ee950* Unk_New::Create<Unk_23ee950>(Unk_239a418_Allocator*);

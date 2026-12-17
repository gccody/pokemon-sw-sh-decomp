// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_241a2a8 : public Unk_236d378 {
public:
    Unk_241a2a8();

    u8 _44[0x3c];
};
PKMN_SIZE_ASSERT(Unk_241a2a8, 0x80);

// 0x7101146360
template Unk_241a2a8* Unk_New::Create<Unk_241a2a8>(Unk_239a418_Allocator*);

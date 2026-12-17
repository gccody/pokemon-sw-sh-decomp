// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_239efa8 : public Unk_236d378 {
public:
    Unk_239efa8();

    u8 _44[0x2ec];
};
PKMN_SIZE_ASSERT(Unk_239efa8, 0x330);

// 0x710064dd30
template Unk_239efa8* Unk_New::Create<Unk_239efa8>(Unk_239a418_Allocator*);

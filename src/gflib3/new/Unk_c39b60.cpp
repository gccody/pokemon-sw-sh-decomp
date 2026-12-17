// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_243ba30 : public Unk_236d378 {
public:
    Unk_243ba30();

    u8 _44[0x4dc];
};
PKMN_SIZE_ASSERT(Unk_243ba30, 0x520);

// 0x7100c39b60
template Unk_243ba30* Unk_New::Create<Unk_243ba30>(Unk_239a418_Allocator*);

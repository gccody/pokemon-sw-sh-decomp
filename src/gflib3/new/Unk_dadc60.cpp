// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23ef5a8 : public Unk_236d378 {
public:
    Unk_23ef5a8();

    u8 _44[0xbc];
};
PKMN_SIZE_ASSERT(Unk_23ef5a8, 0x100);

// 0x7100dadc60
template Unk_23ef5a8* Unk_New::Create<Unk_23ef5a8>(Unk_239a418_Allocator*);

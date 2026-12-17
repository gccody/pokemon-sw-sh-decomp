// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23e85b0 : public Unk_236d378 {
public:
    Unk_23e85b0();

    u8 _44[0xdc];
};
PKMN_SIZE_ASSERT(Unk_23e85b0, 0x120);

// 0x7100d138e0
template Unk_23e85b0* Unk_New::Create<Unk_23e85b0>(Unk_239a418_Allocator*);

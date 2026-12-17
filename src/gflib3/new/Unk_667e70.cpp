// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_239fb00 : public Unk_236d378 {
public:
    Unk_239fb00();

    u8 _44[0x19c];
};
PKMN_SIZE_ASSERT(Unk_239fb00, 0x1e0);

// 0x7100667e70
template Unk_239fb00* Unk_New::Create<Unk_239fb00>(Unk_239a418_Allocator*);

// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_2432540 : public Unk_236d378 {
public:
    Unk_2432540();

    u8 _44[0x12c];
};
PKMN_SIZE_ASSERT(Unk_2432540, 0x170);

// 0x71007cd960
template Unk_2432540* Unk_New::Create<Unk_2432540>(Unk_239a418_Allocator*);

// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

struct Unk_23baa08_Base {
    virtual void vf0();
    u64 _8[1];
};
class Unk_23baa08 : public Unk_23baa08_Base, public Unk_236d378 {
public:
    Unk_23baa08();

    u8 _54[0x1c];
};
PKMN_SIZE_ASSERT(Unk_23baa08, 0x70);

// 0x71008b2890
template Unk_23baa08* Unk_New::Create<Unk_23baa08>(Unk_239a418_Allocator*);

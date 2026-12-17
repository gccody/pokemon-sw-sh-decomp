// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

struct Unk_24087b8_Base {
    virtual void vf0();
    u64 _8[1];
};
class Unk_24087b8 : public Unk_24087b8_Base, public Unk_236d378 {
public:
    Unk_24087b8();

    u8 _54[0x1c];
};
PKMN_SIZE_ASSERT(Unk_24087b8, 0x70);

// 0x71010200d0
template Unk_24087b8* Unk_New::Create<Unk_24087b8>(Unk_239a418_Allocator*);

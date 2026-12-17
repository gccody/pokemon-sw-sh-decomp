// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

struct Unk_2406090_Base {
    virtual void vf0();
    u64 _8[1];
};
class Unk_2406090 : public Unk_2406090_Base, public Unk_236d378 {
public:
    Unk_2406090();

    u8 _54[0x24];
};
PKMN_SIZE_ASSERT(Unk_2406090, 0x78);

// 0x7100fef460
template Unk_2406090* Unk_New::Create<Unk_2406090>(Unk_239a418_Allocator*);

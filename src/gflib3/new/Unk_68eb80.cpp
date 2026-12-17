// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23a1c98 : public Unk_236d378 {
public:
    Unk_23a1c98();

    u8 _44[0xac];
};
PKMN_SIZE_ASSERT(Unk_23a1c98, 0xf0);

// 0x710068eb80
template Unk_23a1c98* Unk_New::Create<Unk_23a1c98>(Unk_239a418_Allocator*);

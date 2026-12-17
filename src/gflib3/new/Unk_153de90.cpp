// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_2447950 : public Unk_236d378 {
public:
    Unk_2447950();

    u8 _44[0x17ec];
};
PKMN_SIZE_ASSERT(Unk_2447950, 0x1830);

// 0x710153de90
template Unk_2447950* Unk_New::Create<Unk_2447950>(Unk_239a418_Allocator*);

// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_2421b90 : public Unk_236d378 {
public:
    Unk_2421b90();

    u8 _44[0x6c];
};
PKMN_SIZE_ASSERT(Unk_2421b90, 0xb0);

// 0x71011e14b0
template Unk_2421b90* Unk_New::Create<Unk_2421b90>(Unk_239a418_Allocator*);

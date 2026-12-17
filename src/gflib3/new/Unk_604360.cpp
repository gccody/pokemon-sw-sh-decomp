// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_239bf38 : public Unk_236d378 {
public:
    Unk_239bf38();

    u8 _44[0x37c];
};
PKMN_SIZE_ASSERT(Unk_239bf38, 0x3c0);

// 0x7100604360
template Unk_239bf38* Unk_New::Create<Unk_239bf38>(Unk_239a418_Allocator*);

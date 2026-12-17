// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_241b570 : public Unk_236d378 {
public:
    explicit Unk_241b570(u8 arg = 0);

    u8 _44[0x64];
};
PKMN_SIZE_ASSERT(Unk_241b570, 0xa8);

// 0x7101161bc0
template Unk_241b570* Unk_New::Create<Unk_241b570>(Unk_239a418_Allocator*);

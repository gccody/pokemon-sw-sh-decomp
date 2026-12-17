// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23e54c0 : public Unk_236d378 {
public:
    Unk_23e54c0();

    u8 _44[0x34];
};
PKMN_SIZE_ASSERT(Unk_23e54c0, 0x78);

// 0x7100cf37c0
template Unk_23e54c0* Unk_New::Create<Unk_23e54c0>(Unk_239a418_Allocator*);

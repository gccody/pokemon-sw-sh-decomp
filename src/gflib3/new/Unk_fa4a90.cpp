// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_24024e0 : public Unk_236d378 {
public:
    Unk_24024e0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1);

    u8 _44[0x5c];
};
PKMN_SIZE_ASSERT(Unk_24024e0, 0xa0);

// 0x7100fa4a90
template Unk_24024e0* Unk_New::Create<Unk_24024e0>(Unk_239a418_Allocator*,
                                                   Unk_239a418_Ref<Unk_239a418>&&,
                                                   Unk_239a418_Ref<Unk_239a418>&&);

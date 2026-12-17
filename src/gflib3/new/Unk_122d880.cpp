// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_2423640 : public Unk_236d378 {
public:
    Unk_2423640();

    u8 _44[0x1ec];
};
PKMN_SIZE_ASSERT(Unk_2423640, 0x230);

// 0x710122d880
template Unk_2423640* Unk_New::Create<Unk_2423640>(Unk_239a418_Allocator*);

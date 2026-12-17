// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_23c84c8 : public Unk_236d378 {
public:
    Unk_23c84c8();

    u8 _44[0x3074];
};
PKMN_SIZE_ASSERT(Unk_23c84c8, 0x30b8);

// 0x7100aabb00
template Unk_23c84c8* Unk_New::Create<Unk_23c84c8>(Unk_239a418_Allocator*);

class Unk_23c8460 : public Unk_236d378 {
public:
    Unk_23c8460();

    u8 _44[0x664];
};
PKMN_SIZE_ASSERT(Unk_23c8460, 0x6a8);

// 0x7100aabbe0
template Unk_23c8460* Unk_New::Create<Unk_23c8460>(Unk_239a418_Allocator*);

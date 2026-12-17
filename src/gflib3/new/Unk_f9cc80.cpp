// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_2402d18 : public Unk_236d378 {
public:
    Unk_2402d18();

    u8 _44[0x1f4];
};
PKMN_SIZE_ASSERT(Unk_2402d18, 0x238);

// 0x7100f9cc80
template Unk_2402d18* Unk_New::Create<Unk_2402d18>(Unk_239a418_Allocator*);

class Unk_2401f18 : public Unk_236d378 {
public:
    Unk_2401f18();

    u8 _44[0x34];
};
PKMN_SIZE_ASSERT(Unk_2401f18, 0x78);

// 0x7100f9cd60
template Unk_2401f18* Unk_New::Create<Unk_2401f18>(Unk_239a418_Allocator*);

// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23e0778 : public Unk_236d378 {
public:
    Unk_23e0778();

    u8 _44[0x1ac];
};
PKMN_SIZE_ASSERT(Unk_23e0778, 0x1f0);

// 0x7100d49bb0
template Unk_23e0778* Unk_New::Create<Unk_23e0778>(Unk_239a418_Allocator*);

class Unk_23ea698 : public Unk_236d378 {
public:
    Unk_23ea698();

    u8 _44[0x34];
};
PKMN_SIZE_ASSERT(Unk_23ea698, 0x78);

// 0x7100d4a260
template Unk_23ea698* Unk_New::Create<Unk_23ea698>(Unk_239a418_Allocator*);

class alignas(16) Unk_23ea598 : public Unk_236d378 {
public:
    Unk_23ea598();

    u8 _44[0x8c];
};
PKMN_SIZE_ASSERT(Unk_23ea598, 0xd0);

// 0x7100d4a380
template Unk_23ea598* Unk_New::Create<Unk_23ea598>(Unk_239a418_Allocator*);

class Unk_23ea798 : public Unk_236d378 {
public:
    Unk_23ea798();

    u8 _44[0x3c];
};
PKMN_SIZE_ASSERT(Unk_23ea798, 0x80);

// 0x7100d4a640
template Unk_23ea798* Unk_New::Create<Unk_23ea798>(Unk_239a418_Allocator*);

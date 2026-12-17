// Scope: common
// Unk_New::Create of classes whose constructor another TU defines
// (tools/newgen.py, generated: rewrite, don't edit). Each class is
// declared with what its factory needs: its size, alignment, where
// its Unk_236d378 is, its constructor. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_23edc60 : public Unk_236d378 {
public:
    Unk_23edc60();

    u8 _44[0x18c];
};
PKMN_SIZE_ASSERT(Unk_23edc60, 0x1d0);

// 0x7100d82350
template Unk_23edc60* Unk_New::Create<Unk_23edc60>(Unk_239a418_Allocator*);

class Unk_23edf00 : public Unk_236d378 {
public:
    Unk_23edf00();

    u8 _44[0x4c];
};
PKMN_SIZE_ASSERT(Unk_23edf00, 0x90);

// 0x7100d82430
template Unk_23edf00* Unk_New::Create<Unk_23edf00>(Unk_239a418_Allocator*);

class alignas(16) Unk_23edd30 : public Unk_236d378 {
public:
    Unk_23edd30();

    u8 _44[0xac];
};
PKMN_SIZE_ASSERT(Unk_23edd30, 0xf0);

// 0x7100d82760
template Unk_23edd30* Unk_New::Create<Unk_23edd30>(Unk_239a418_Allocator*);

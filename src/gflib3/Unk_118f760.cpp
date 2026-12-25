// Scope: common
// Unk_New::Create of two of the camp's parts, whose constructors another TU defines
// (as src/gflib3/new). Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"

class alignas(16) Unk_241d190 : public Unk_236d378 {
public:
    explicit Unk_241d190(u32 arg = 0);

    u8 _44[0xdc];
};
PKMN_SIZE_ASSERT(Unk_241d190, 0x120);

// 0x710118f760
template Unk_241d190* Unk_New::Create<Unk_241d190>(Unk_239a418_Allocator*);

class alignas(16) Unk_241ea20 : public Unk_236d378 {
public:
    explicit Unk_241ea20(u32 arg = 0);

    u8 _44[0x8c];
};
PKMN_SIZE_ASSERT(Unk_241ea20, 0xd0);

// 0x710118fee0
template Unk_241ea20* Unk_New::Create<Unk_241ea20>(Unk_239a418_Allocator*);

// Scope: common
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_241e938 : public Unk_236d378 {
public:
    explicit Unk_241e938(u32 arg = 0);

    u8 _44[0x6c];
};
PKMN_SIZE_ASSERT(Unk_241e938, 0xb0);

// 0x710118fc10
template Unk_241e938* Unk_New::Create<Unk_241e938>(Unk_239a418_Allocator*);

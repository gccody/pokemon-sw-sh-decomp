// Scope: common
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_241f530 : public Unk_236d378 {
public:
    explicit Unk_241f530(u32 arg = 0);

    u8 _44[0x64];
};
PKMN_SIZE_ASSERT(Unk_241f530, 0xa8);

// 0x71011900c0
template Unk_241f530* Unk_New::Create<Unk_241f530>(Unk_239a418_Allocator*);

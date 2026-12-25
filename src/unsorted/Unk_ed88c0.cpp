// Scope: common
#include <types.h>

#include "gflib3/Unk_New.h"

class Unk_6218f0 : public Unk_236d378 {
public:
    Unk_6218f0();

    u8 _44[0x22c];
};
PKMN_SIZE_ASSERT(Unk_6218f0, 0x270);

// 0x7100ed88c0
template Unk_6218f0* Unk_New::Create<Unk_6218f0>(Unk_239a418_Allocator*);

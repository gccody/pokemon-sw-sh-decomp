// Scope: common
// The factory of a reference-counted object with three blocks that
// 0x71008ac5d0 clears, and the class's destructors. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"

struct Unk_8ac5d0;
void Unk_8ac5d0_set(Unk_8ac5d0* self);

struct Unk_23ac1a8_Block {
    Unk_23ac1a8_Block() { Unk_8ac5d0_set(reinterpret_cast<Unk_8ac5d0*>(this)); }

    u64 field_0[5];
};
PKMN_SIZE_ASSERT(Unk_23ac1a8_Block, 0x28);

// vtable 0x71023ac1b8, its interface's 0x71023ac1f0.
class Unk_23ac1a8 : public Unk_239a4c0 {
public:
    Unk_23ac1a8_Block field_58;
    Unk_23ac1a8_Block field_80;
    Unk_23ac1a8_Block field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23ac1a8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23ac1a8, field_a8, 0xa8);
PKMN_SIZE_ASSERT(Unk_23ac1a8, 0xd0);

// 0x71007e34b0
template Unk_23ac1a8* Unk_New::Create<Unk_23ac1a8>(Unk_239a418_Allocator*);

// 0x71007e36e0 (_ZN11Unk_23ac1a8D0Ev), 0x71007e36f0 (_ZThn72_N11Unk_23ac1a8D1Ev),
// 0x71007e3700 (_ZThn72_N11Unk_23ac1a8D0Ev): emitted with the vtable.

// Scope: common
// Keeps two callables. Placeholder names: rename and move once the owning
// class is known.
#include "unsorted/Unk_1266a80.h"

struct Unk_11f0110_Callables {
    Unk_1266a80_Callable field_0;
    Unk_1266a80_Callable field_80;
};
PKMN_OFFSET_ASSERT(Unk_11f0110_Callables, field_80, 0x80);

struct Unk_11f0110_Self {
    u8 _0[0x9e0];
    Unk_11f0110_Callables field_9e0;
};
PKMN_OFFSET_ASSERT(Unk_11f0110_Self, field_9e0, 0x9e0);

// 0x71011f0110
void Unk_11f0110(void* a0, const Unk_11f0110_Callables& callables) {
    static_cast<Unk_11f0110_Self*>(a0)->field_9e0 = callables;
}

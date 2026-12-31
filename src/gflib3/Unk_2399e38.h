#pragma once
// gflib3's class Unk_2399e38 (vtable 0x7102399e38), on Unk_2399d08: what follows an object, or one
// of its joints, and hangs another (or one of its joints) from it. Placeholder names: rename once
// the classes are known.
#include <types.h>

#include "gflib3/Unk_2399d08.h"

class Unk_2399e38 : public Unk_2399d08 {
public:
    Unk_239a418_Ref<Unk_239a418_Handle> field_f8;   // what's followed, when it isn't an object,
    Unk_239a418_Ref<Unk_239a418_Handle> field_100;  // and what's hung from it, likewise
    Unk_239a418_Ref<Unk_239a418_Handle> field_108;  // the object that's followed
    Unk_239a418_Ref<Unk_239a418_Handle> field_110;  // the object that's hung from it
    s32 field_118;                                  // the first one's joint, or -1
    s32 field_11c;                                  // the second one's
};
PKMN_OFFSET_ASSERT(Unk_2399e38, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2399e38, field_11c, 0x11c);

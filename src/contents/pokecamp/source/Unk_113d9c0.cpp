// Scope: common
// The owner's first Unk_241c218 (src/contents/pokecamp/source/Unk_113d1e0.h)
// and what two callables of this TU call: their operations that dispose of
// and copy the storage are src/unsorted/leaf/Unk_1129340.cpp's
// (0x710113dd40 to 0x710113ddc0). Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113d1e0.h"
#include "gflib3/Unk_239a418.h"

// Its getter is inline (src/unsorted/types/Unk_116fb50.cpp): the check
// whether an object is one isn't inlined (0x710113dc40).
class Unk_241c218 : public Unk_239a418 {};

// 0x710113daf0
template Unk_241c218* Unk_113d860<Unk_241c218>(Unk_27771c8* self,
                                               const Unk_59bee0_Tag<Unk_241c218>&);

u32 Unk_113b060(u64 arg1, u64 arg2);

struct Unk_1164130;
u64 Unk_1164130_getField140(const Unk_1164130* self);
void Unk_113ba20(u64 arg1, Unk_1164130* object);

// What the first callable keeps in its storage: a word it passes on.
struct Unk_113dd30_Bound {
    u32 operator()(u64 arg) const { return Unk_113b060(field_0, arg); }

    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_113dd30_Bound, 0x8);

// 0x710113dd30
u32 Unk_113dd30(Unk_113dd30_Bound* bound, u64* arg) {
    return (*bound)(*arg);
}

// 0x710113dd70: hands the object on if its +0x140 is that hash.
u32 Unk_113dd70(Unk_113dd30_Bound* bound, Unk_1164130** object) {
    Unk_1164130* target = *object;
    u64 owner = bound->field_0;
    if (Unk_1164130_getField140(target) == 0xdfd58313830a3328)
        Unk_113ba20(owner, target);
    return 0;
}

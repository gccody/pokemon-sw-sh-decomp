// Scope: common
//
// Unk_23fb580 (vtable 0x71023fb590), a state on Unk_23f43c8
// (unsorted/Unk_23f43c8.h) with a handle of its own (+0x78, zeroed by its
// constructor: src/gflib3/families/Unk_8d4190.cpp has its Create<T>). It has
// no type of its own and nothing to destroy, so its D2 is Unk_23f43c8's and
// its D0 and destructor thunks tail-call it (the family's operator delete is
// empty). vf8 is the key function here: its vtable, its D0 and the
// destructor thunks are this TU's. vf7 (0x7100f13840) and vf9 (0x7100f139c0)
// aren't decompiled yet. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_23f43c8.h"

// 0x7100f105b0: 1 if the object of the handle is ready, else 0 (vf8 returns
// it as it is: a tail call).
u32 Unk_f105b0(u64 handle);

// claims Unk_23fb580
class Unk_23fb580 : public Unk_23f43c8 {
public:
    u32 vf8() override;
    void vf7() override;
    void vf9() override;

    u64 field_78;
};
static_assert(sizeof(Unk_23fb580) == 0x80, "Unk_23fb580");
PKMN_OFFSET_ASSERT(Unk_23fb580, field_78, 0x78);

// 0x7100f139b0; with the vtable, the D0 0x7100f13b00 and the destructor
// thunks 0x7100f13b10, 0x7100f13b20 (+0x48), 0x7100f13b30 and 0x7100f13b40
// (+0x50).
u32 Unk_23fb580::vf8() {
    return Unk_f105b0(field_78);
}

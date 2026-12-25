// Scope: common
// The constructor of the object with two filters that Unk_2384190.h describes.
// Placeholder names.
#include <types.h>
#include "wwise/src/Unk_3cd230_Filter.h"
#include "wwise/src/Unk_PlacementNew.h"

struct Unk_3cd230_State {
    u8 _0[0x10];
};

struct Unk_2384190 {
    virtual void vf0();
    Unk_3cd230_Filter field_10;
    Unk_3cd230_Filter field_c0;
    Unk_3cd230_State field_170;
    Unk_3cd230_State field_180;
    u32 field_190;

    Unk_2384190() : field_190(0) {}
};
PKMN_OFFSET_ASSERT(Unk_2384190, field_190, 0x190);

// 0x71003cd230
void Unk_3cd230(void* self) {
    ::new (self) Unk_2384190;
}

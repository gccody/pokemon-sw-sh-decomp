// Scope: common
#include <types.h>

#include "unsorted/Unk_1106320.h"

// The title's settings (a data document).
struct Unk_1427100_Self {
    u8 _0[0x110];
    Unk_1106320_Node field_110;
};
PKMN_OFFSET_ASSERT(Unk_1427100_Self, field_110, 0x110);

// 0x7101427100 (Shield 0x7101427170): how long one of the logos is shown.
f32 Unk_1427100(void* a0, u32 logo) {
    Unk_1427100_Self* self = static_cast<Unk_1427100_Self*>(a0);
    switch (logo) {
        case 0:
            return self->field_110.Unk_11063e0("anime_dsd").Unk_11063e0("value").Unk_11067c0(0.0f);
        case 1:
            return self->field_110.Unk_11063e0("anime_company")
                .Unk_11063e0("value")
                .Unk_11067c0(0.0f);
        case 2:
            return self->field_110.Unk_11063e0("anime_logo").Unk_11063e0("value").Unk_11067c0(0.0f);
    }
    return 0.0f;
}

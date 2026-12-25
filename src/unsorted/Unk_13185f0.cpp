// Scope: common
//
// Requests the 18 pairs of files that the paths name (0x71013185f0). Placeholder names: rename once
// the classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

class Unk_239a660;
void Unk_5e5560(void* self, const void* other);

struct Unk_13185f0_Pair {
    u64 _0;
    // The first file's name.
    Unk_23f4660_Name field_8;
    u64 _38;
    Unk_5dd790_Holder field_40;
    Unk_5dd790_Holder field_150;
};
struct Unk_13185f0_Paths {
    Unk_23f4660_Name field_0;
    Unk_23f4660_Name field_30;
};
struct Unk_13185f0_Self {
    u8 _0[0x78];
    u32 field_78;
    u8 _7c[0x4];
    Unk_13185f0_Pair field_80[18];
    void* field_2b40;
    Unk_13185f0_Paths field_2b48[18];
};
PKMN_OFFSET_ASSERT(Unk_13185f0_Self, field_2b40, 0x2b40);

// 0x71013185f0
// NON_MATCHING: the first name's address and the pair's are made in the other order.
void Unk_13185f0(Unk_13185f0_Self* self) {
    for (u32 i = 0; i != 18; ++i) {
        const Unk_23f4660_Name& second = self->field_2b48[i].field_30;
        const Unk_23f4660_Name& first = self->field_2b48[i].field_0;
        Unk_13185f0_Pair& pair = self->field_80[i];
        Unk_5e5560(&pair.field_8, &first);
        Unk_5dd790_Request(pair.field_40, first, self->field_2b40);
        Unk_5dd790_Request<Unk_239a660>(pair.field_150, second, self->field_2b40);
    }
    self->field_78 = 1;
}

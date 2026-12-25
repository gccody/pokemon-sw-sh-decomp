// Scope: common
#include <types.h>

#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_5dd790.h"

class Unk_23a1db8;
Unk_23f4660_Name Unk_1306f20(const Unk_5cfad0_Literal& path);
// The files' names.
extern const Unk_5cfad0_Literal Unk_23f1cb8[11] __attribute__((visibility("hidden")));

struct Unk_e42d30_Self {
    u8 _0[0x50];
    Unk_236d3d8 field_50[11];
};
PKMN_OFFSET_ASSERT(Unk_e42d30_Self, field_50, 0x50);

// 0x7100e42d30
void Unk_e42d30(void* a0, u64 heap, bool later) {
    Unk_e42d30_Self* self = static_cast<Unk_e42d30_Self*>(a0);
    for (s32 i = 0; i < 11; ++i) {
        if (later)
            Unk_5dd790_Request<Unk_23a1db8>(self->field_50[i], Unk_1306f20(Unk_23f1cb8[i]),
                                            reinterpret_cast<void*>(heap));
        else
            Unk_5dd790_Load<Unk_23a1db8>(self->field_50[i], Unk_1306f20(Unk_23f1cb8[i]),
                                         reinterpret_cast<void*>(heap));
    }
}

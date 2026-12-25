// Scope: common
// Whether a skill's target, as its row of a data document names it, is there.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_9ab7c0_Self {
    u8 _0[0x120];
    Unk_1106320_Node field_120;  // the document's root
};
PKMN_OFFSET_ASSERT(Unk_9ab7c0_Self, field_120, 0x120);

// What is there, a bit per place: 0x2a those of one side, 0x55 the other's.
u32 Unk_9abbe0(void* self);
u32 Unk_9abed0(void* self);
u32 Unk_9ac350(void* self);

static inline Unk_1106320_Node Unk_Table(Unk_9ab7c0_Self* self) {
    return self->field_120.Unk_11063e0("g_table");
}
static inline Unk_1106320_Node Unk_Row(Unk_9ab7c0_Self* self, u32 row) {
    return Unk_Table(self).Unk_1106320(static_cast<u16>(row));
}

// 0x71009ab7c0
bool Unk_9ab7c0(void* a0, u32 row) {
    Unk_9ab7c0_Self* self = static_cast<Unk_9ab7c0_Self*>(a0);
    const s32 target = Unk_Row(self, row).Unk_11063e0("startTarget").Unk_11065b0(0);
    const u8 a = Unk_9abbe0(self);
    const u8 b = Unk_9abed0(self);
    const u8 c = Unk_9ac350(self);
    switch (target) {
        case 1:
            if (a)
                break;
            return false;
        case 2:
            if (c)
                break;
            return false;
        case 3:
            if (a & 0x2a)
                break;
            return false;
        case 4:
            if (c & 0x2a)
                break;
            return false;
        case 5:
            if (a & 0x55)
                break;
            return false;
        case 6:
            if (c & 0x55)
                break;
            return false;
        case 9:
            if (b & 0x2a)
                break;
            return false;
        case 10:
            if (b & 0x55)
                break;
            return false;
        case 8:
            if (b)
                break;
            return false;
    }
    return true;
}

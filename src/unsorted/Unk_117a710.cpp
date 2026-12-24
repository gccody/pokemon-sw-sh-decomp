// Scope: common
#include <types.h>
struct Unk_117a710_Item {
    u64 field_0;
    u64 field_8;
};
struct Unk_117a710_Self {
    Unk_117a710_Item field_0[4];
    Unk_117a710_Item field_40[4];
    u64 At(u32 index) const {
        const u64 id = field_0[index].field_0;
        for (u32 i = 0; i < 4; ++i) {
            if (field_40[i].field_0 == id) {
                return 0;
            }
        }
        return id;
    }
};
PKMN_OFFSET_ASSERT(Unk_117a710_Self, field_40, 0x40);
// 0x710117a710
u32 Unk_117a710(void* a0) {
    Unk_117a710_Self* self = static_cast<Unk_117a710_Self*>(a0);
    const u64 ids[4] = {self->At(0), self->At(1), self->At(2), self->At(3)};
    u32 count = 0;
    for (u32 i = 0; i < 4; ++i) {
        if (ids[i] != 0) {
            ++count;
        }
    }
    return count;
}

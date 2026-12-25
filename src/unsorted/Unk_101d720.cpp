// Scope: common
// How many of an object's entries (+0x448) are of kind 1. Placeholder names:
// rename once the classes are known.
#include <vector>

#include <types.h>

struct Unk_101d720_Entry {
    void* field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_101d720_Entry, 0x10);
struct Unk_101d720_Self {
    u8 _0[0x448];
    std::vector<Unk_101d720_Entry>* field_448;
};
PKMN_OFFSET_ASSERT(Unk_101d720_Self, field_448, 0x448);

// 0x710101d720
u32 Unk_101d720(void* a0) {
    Unk_101d720_Self* self = static_cast<Unk_101d720_Self*>(a0);
    if (self->field_448 == nullptr)
        return 0;
    u32 count = 0;
    for (const Unk_101d720_Entry& entry : *self->field_448) {
        if (entry.field_8 == 1)
            ++count;
    }
    return count;
}

// Scope: common
// Two views' items, made and set up. Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_8fb170.h"

struct Unk_8f9bd0_Self {
    void* field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0xf0];
    u8 field_100[8];
};
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8f9bd0_Self, field_100, 0x100);

// 0x71008f9bd0
std::unique_ptr<Unk_23bd820[], Unk_23c9470_ArrayDeleter> Unk_8f9bd0(void* a0) {
    Unk_8f9bd0_Self* self = static_cast<Unk_8f9bd0_Self*>(a0);
    auto items = Unk_8fb170_MakeArray<Unk_23bd820>(self->field_8, 12, static_cast<void*>(self),
                                                   static_cast<void*>(self->field_100));
    for (size_t i = 0; i < 12; ++i)
        items[i].vf2();
    return items;
}

// 0x71009292f0
std::unique_ptr<Unk_23bd490[], Unk_23c9470_ArrayDeleter> Unk_9292f0(void* a0) {
    Unk_8f9bd0_Self* self = static_cast<Unk_8f9bd0_Self*>(a0);
    auto items = Unk_8fb170_MakeArray<Unk_23bd490>(self->field_8, 36, static_cast<void*>(self),
                                                   static_cast<void*>(self->field_100));
    for (size_t i = 0; i < 36; ++i)
        items[i].vf2();
    return items;
}

// Scope: common
#include <types.h>

struct Unk_c546a0_Item {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c546a0_Item, field_170, 0x170);
struct Unk_c546a0_Self {
    u8 _0[0xa008];
    Unk_c546a0_Item* field_a008;
    u8 _a010[0x108];
    Unk_c546a0_Item* field_a118;
};
PKMN_OFFSET_ASSERT(Unk_c546a0_Self, field_a008, 0xa008);
PKMN_OFFSET_ASSERT(Unk_c546a0_Self, field_a118, 0xa118);
inline u8 Unk_c546a0_Get(const Unk_c546a0_Item* p) {
    return p != nullptr ? p->field_170 : 0;
}

// 0x7100c546a0
u8 Unk_c546a0(void* a0) {
    Unk_c546a0_Self* self = static_cast<Unk_c546a0_Self*>(a0);
    if (Unk_c546a0_Get(self->field_a008) && Unk_c546a0_Get(self->field_a118)) {
        return Unk_c546a0_Get(self->field_a118);
    }
    return 0;
}

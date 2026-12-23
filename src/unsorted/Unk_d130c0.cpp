// Scope: common
#include <types.h>

struct Unk_d130c0_Item {
    u8 _0[0x170];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_d130c0_Item, field_170, 0x170);
struct Unk_d130c0_Self {
    u8 _0[0x998];
    Unk_d130c0_Item* field_998;
};
PKMN_OFFSET_ASSERT(Unk_d130c0_Self, field_998, 0x998);
inline u8 Unk_d130c0_Get(const Unk_d130c0_Item* p) {
    return p != nullptr ? p->field_170 : 0;
}
bool Unk_d4eca0(void*);

// 0x7100d130c0
u8 Unk_d130c0(void* a0) {
    Unk_d130c0_Self* self = static_cast<Unk_d130c0_Self*>(a0);
    if (Unk_d4eca0(self) && Unk_d130c0_Get(self->field_998)) {
        return Unk_d130c0_Get(self->field_998);
    }
    return 0;
}

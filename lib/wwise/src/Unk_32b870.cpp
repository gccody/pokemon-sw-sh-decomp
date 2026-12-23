// Scope: common
#include <types.h>
struct Unk_32b870_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_32b870_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32b870_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_32b870_Self, field_10, 0x10);

// 0x710032b870
u32 Unk_32b870(void* a0, s16 a1, void* a2) {
    Unk_32b870_Self* self = static_cast<Unk_32b870_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    if (p2_ == nullptr) {
        return 0x1f;
    }
    switch (a1) {
    case 0:
        self->field_8 = *p2_;
        break;
    case 1:
        self->field_c = *p2_;
        break;
    case 2:
        self->field_10 = *p2_;
        break;
    default:
        return 0x1f;
    }
    return 1;
}
